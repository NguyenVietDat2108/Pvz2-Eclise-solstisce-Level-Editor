/**
 * PerkHandlerModule extends LevelModule
 * Hierarchy: PerkHandlerModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class PerkHandlerModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PerkHandlerModule._cachedRtClass) {
            PerkHandlerModule._cachedRtClass = RtClass.create("PerkHandlerModule", LevelModule.getStaticClass());
            PerkHandlerModule.registerReflection();
        }
        return PerkHandlerModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0;
        this.classDescriptor = PerkHandlerModule.ClassDescriptor;
        if (Memory.readInt64(PerkHandlerModule.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(56);
            PerkHandlerModule.processPerkHandlerModuleStepFourth(allocatedBuffer);
            entityWeakRef = allocatedBuffer;
        }
        PerkHandlerModule.processPerkHandlerModuleStepSixth(localDataAlt);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (workItemNext != workItemExtra) {
                shouldJumpThird = false;
                do {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, workItemNext);
                    entityWeakRef = Memory.readInt64(PerkHandlerModule.staticDescriptorPrimary);
                    if (entityWeakRef == 0) {
                        allocatedBufferNext = Memory.allocate(56);
                        PerkHandlerModule.processPerkHandlerModuleStepFourth(allocatedBufferNext);
                        entityWeakRef = Memory.readInt64(PerkHandlerModule.staticDescriptorPrimary);
                    }
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    localDataNext = 0;
                    localData = 0;
                    workItem = workItemAlt + 40;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        localDataNext = Memory.readInt64(workItem, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItem));
                    } else {
                        resolvedEntity = workItemAlt.prevPositionX;
                        if (resolvedEntity >= -16) break stepGuard;
                        workItemAlt = workItemAlt.velocityX;
                        shouldJumpFirst = false;
                        if (resolvedEntity < 23) {
                            localData = resolvedEntity << 1;
                            if (resolvedEntity != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferAlt = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                            localData = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                            workItemAux = allocatedBufferAlt;
                            Memory.copy(workItemAux, workItemAlt, resolvedEntity);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAux + resolvedEntity, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    PerkHandlerModule.processPerkHandlerModuleStepSeventh(entityWeakRef, localData);
                    WeakRef.clear(entityWeakRefNext);
                    workItemNext = workItemNext + 16;
                } while (workItemNext != workItemExtra);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                if (workItemNext != 0) {
                    if (entityWeakRef != workItemNext) {
                        do {
                            WeakRef.clear(entityWeakRef - 16);
                            entityWeakRef = entityWeakRef - 16;
                        } while (workItemNext != entityWeakRef);
                        result = localDataAlt;
                        Memory.release(result);
                        this.classDescriptor = LevelModule.ClassDescriptor;
                        WeakRef.clear(this.propertySheetPtr);
                        queryResult = super.destroy();
                        return queryResult;
                    }
                    result = workItemNext;
                    Memory.release(result);
                }
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                queryResult = super.destroy();
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, computedMetric = 0;
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PerkHandlerModule.staticDescriptorPrimary));
        localDataAlt = PerkHandlerModule.staticDescriptorSecondary;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot151, computedMetric);
        computedMetric = Sexy_Delegate1_PennyPerk.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PerkHandlerModule.staticDescriptorTertiary));
        localDataAlt = PerkHandlerModule.staticDescriptorFourth;
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot152, computedMetric);
        return queryResult;
    }

    static processPerkHandlerModuleStep(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0;
        Engine.executeHelperVariant212();
        let queryResult = Engine.executeHelperVariant546();
        result = queryResult;
        workItem = queryResult;
        if (result != 0) {
            queryResultNext = Engine.executeHelperVariant635();
            queryResultAlt = Engine.executeHelperVariant636(queryResultNext, workItem);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = Engine.executeHelperVariant634(result + 16);
                result = queryResultAux;
                if (result != 0) {
                    return Engine.executeHelperVariant75(outResult, (result + 40));
                }
            }
        }
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        return result;
    }

    static processPerkHandlerModuleStepSecondary(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 4;
                if ((workItem >> 60) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItem << 4)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt32(entityWeakRef, 8, (Memory.readInt32(workItem, 8)));
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 16));
                        result = queryResult;
                        workItem = workItem + 16;
                        entityWeakRef = Memory.readInt64(zombie, 8) + 16;
                    } while (workItem != workItemNext);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processPerkHandlerModuleStepTertiary(zombie, context) {
        let queryResultAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0;
        let computedMetricNext = zombie.destroyAndFree();
        localDataNext = 0;
        localData = 0;
        result = computedMetricNext;
        workItemAux = computedMetricNext;
        workItemFifth = context;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                localDataNext = Memory.readInt64(context, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(context));
            } else {
                workItemExtra = Memory.readInt64(context, 8);
                if (workItemExtra >= -16) break stepGuard;
                workItemFifth = Memory.readInt64(context, 16);
                shouldJumpFirst = false;
                if (workItemExtra < 23) {
                    localData = workItemExtra << 1;
                    workItemSixth = computedMetric | 1;
                    if (workItemExtra != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                    localData = ((workItemExtra + 16) & 18446744073709551600) | 1;
                    workItemSixth = allocatedBuffer;
                    queryResultAux = Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                    result = queryResultAux;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemSixth + workItemExtra, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeInt32(zombie, 80, ((Memory.readInt32(zombie, 80)) + 1));
                workItem = Memory.readInt64(workItemAux) == Memory.readInt64(workItemAux, 8);
                workItemAlt = (Memory.readInt32(zombie, 80)) + 1;
                workItemNext = workItemAux;
                workItemAux = Memory.readInt64(workItemAux, 8);
                workItemExtra = Memory.readInt64(workItemNext);
                if (!workItem) {
                    do {
                        queryResult = workItemExtra.registerOrSerializeFields(computedMetric);
                        result = queryResult;
                        workItemExtra = workItemExtra + 48;
                    } while (workItemAux != workItemExtra);
                    workItemAlt = Memory.readInt32(zombie, 80);
                }
                Memory.writeInt32(zombie, 80, ((workItemAlt) - 1));
                if (((workItemAlt) - 1) == 0) {
                    queryResultNext = MessageRouter.flushDeferred(zombie);
                    result = queryResultNext;
                }
                if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processPerkHandlerModuleStepFourth(zombie) {
        let localData = 0, localDataNext = 0;
        Memory.writeInt64(PerkHandlerModule.staticDescriptorPrimary, zombie);
        Memory.writeInt64(zombie, PennyPerkMgr.ClassDescriptor);
        Memory.writeInt64((zombie + 8), 0);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeInt64(zombie, 32, 0);
        Memory.writeInt64(zombie, 16, 0);
        PerkHandlerModule.processPerkHandlerModuleStepFifth(zombie);
        localDataNext = Sexy_Delegate1_int.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PerkHandlerModule.staticDescriptorSecondary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot153, localDataNext);
        return queryResult;
    }

    static processPerkHandlerModuleStepFifth(zombie) {
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        workItemNext = zombie;
        entityWeakRef = Memory.readInt64(zombie, 16);
        workItemAlt = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemNext, 16) != Memory.readInt64(workItemNext, 8)) {
            do {
                WeakRef.clear(entityWeakRef - 16);
                entityWeakRef = entityWeakRef - 16;
            } while (workItemAlt != entityWeakRef);
        }
        Memory.writeInt64(zombie, 16, workItemAlt);
        PerkHandlerModule.processPerkHandlerModuleStep(localDataFifth);
        let queryResultAlt = Engine.executeHelperVariant212();
        result = queryResultAlt;
        entityWeakRef = queryResultAlt;
        workItemSeventh = localDataSixth;
        shouldJumpStep9 = false;
        shouldJumpStep15 = false;
        stepGuardSecond: {
            shouldJumpEighth = false;
            shouldJumpStep14 = false;
            stepGuard: {
                shouldJumpFirst = false;
                shouldJumpSeventh = false;
                shouldJumpStep13 = false;
                if (workItemSeventh != localDataFifth) {
                    workItemFifth = workItemSeventh;
                    workItemSixth = localDataAlt | 1;
                    shouldJumpSixth = false;
                    shouldJumpStep12 = false;
                    do {
                        localDataAux = 0;
                        localDataAlt = 0;
                        workItemSeventh = workItemSeventh - 32;
                        shouldJumpStep11 = false;
                        if (((Memory.readUint8(workItemSeventh)) & 1) == 0) {
                            localDataAux = Memory.readInt64(workItemSeventh, 16);
                            Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItemSeventh));
                        } else {
                            workItemAlt = Memory.readInt64(workItemFifth - 24);
                            if (workItemAlt >= -16) break stepGuard;
                            workItemAux = Memory.readInt64(workItemFifth - 16);
                            shouldJumpStep10 = false;
                            if (workItemAlt < 23) {
                                localDataAlt = workItemAlt << 1;
                                workItemExtra = workItemSixth;
                                if (workItemAlt != 0) {
                                    shouldJumpStep10 = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                localDataAlt = ((workItemAlt + 16) & 18446744073709551600) | 1;
                                workItemExtra = allocatedBuffer;
                                Memory.copy(workItemExtra, workItemAux, workItemAlt);
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                            if (!shouldJumpStep11) {
                                Memory.writeUint8(workItemExtra + workItemAlt, 0);
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                            break;
                        }
                        queryResult = PerkHandlerModule.processPerkHandlerModuleStepVariant9(entityWeakRef);
                        workItemAlt = Memory.readInt64(workItemFifth - 8);
                        shouldJumpFifth = false;
                        if (queryResult >= (workItemAlt >> 32)) {
                            localData = 0;
                            localDataNext = 0;
                            shouldJumpFourth = false;
                            if ((localDataAlt & 1) == 0) {
                                localDataNext = localDataAux;
                                Memory.writeBlock128(localData, Memory.readBlock128(localDataAlt));
                            } else {
                                if (workItemAlt >= -16) break stepGuardSecond;
                                shouldJumpThird = false;
                                if (workItemAlt < 23) {
                                    localData = workItemAlt << 1;
                                    if (workItemAlt != 0) {
                                        shouldJumpThird = true;
                                    }
                                } else {
                                    allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                                    workItemExtra = allocatedBufferNext;
                                    Memory.copy(workItemExtra, workItemAux, workItemAlt);
                                }
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                                }
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                PerkHandlerModule.processPerkHandlerModuleStepEighth(zombie, localData, localDataExtra);
                            }
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                            break;
                        }
                        workItemFifth = workItemSeventh;
                    } while (workItemFifth != localDataFifth);
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                    if (!shouldJumpStep13) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            shouldJumpFirst = true;
                        }
                    }
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                }
                if (!shouldJumpStep14) {
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        enterBranchSecond = Boolean(shouldJumpFirst);
                        if (enterBranchSecond || (workItemSeventh != 0)) {
                            workItem = localDataSixth;
                            if (workItem != workItemSeventh) {
                                workItemNext = workItem;
                                do {
                                    workItemNext = workItemNext - 32;
                                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 16));
                                    }
                                    workItem = workItemNext;
                                } while (workItemSeventh != workItem);
                                result = localDataFifth;
                                queryResultNext = Memory.release(result);
                                return queryResultNext;
                            }
                            result = workItemSeventh;
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                        return result;
                    }
                }
            }
            if (shouldJumpStep14) {
                shouldJumpStep15 = true;
            }
            if (!shouldJumpStep15) {
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    RuntimeError.throwLengthError(localDataAlt);
                }
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processPerkHandlerModuleStepSixth(zombie, outResult) {
        return PerkHandlerModule.processPerkHandlerModuleStepSecondary(outResult, (zombie + 32));
    }

    static processPerkHandlerModuleStepSeventh(zombie, target) {
        let queryResultAux = 0, queryResultAlt = 0, computedMetricAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let workItem = 0, workItemNext = 0, queryResult = 0, workItemAlt = 0, workItemAux = 0, queryResultNext = 0, allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, resolvedEntity = 0, entityWeakRef = 0, computedMetric = 0, computedMetricNext = 0, workItemSlot12 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = zombie;
        workItemTenth = target;
        workItemSlot11 = zombie;
        computedMetric = zombie.positionZ;
        stepGuard: {
            if (result.gridCol != result.positionZ) {
                entityWeakRef = target + 1;
                workItemSlot12 = 0;
                do {
                    resolvedEntity = WeakRef.resolve(computedMetric + (workItemSlot12 << 4));
                    workItem = (((resolvedEntity.gridCol) & 1) == 0) ? ((resolvedEntity.gridCol) >> 1) : Memory.readInt64((resolvedEntity + 40) + 8);
                    workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    result = queryResultAlt;
                    workItemFifth = workItem;
                    workItemSixth = resolvedEntity + 40;
                    workItemSeventh = resolvedEntity.gridCol;
                    workItemEighth = (resolvedEntity.gridCol) >> 1;
                    workItemNinth = Memory.readUint8(target);
                    stepGuardSecond: {
                        if (workItemFifth == workItemNext) {
                            result = (((workItemSeventh) & 1) != 0) ? resolvedEntity.velocityX : (workItemSixth + 1);
                            workItemExtra = (((workItemNinth) & 1) == 0) ? entityWeakRef : Memory.readInt64(target, 16);
                            if (((workItemSeventh) & 1) == 0) {
                                if (workItemFifth == 0) break stepGuard;
                                workItemSixth = workItemSixth + 1;
                                workItemSeventh = -workItemEighth;
                                do {
                                    if ((Memory.readUint8(workItemSixth)) != (Memory.readUint8(workItemExtra))) break stepGuardSecond;
                                    workItemExtra = workItemExtra + 1;
                                    workItemSixth = workItemSixth + 1;
                                    workItemSeventh = workItemSeventh + 1;
                                } while (workItemSeventh != 0);
                                break stepGuard;
                            }
                            if (workItemFifth == 0) break stepGuard;
                            queryResult = Memory.compare();
                            result = queryResult;
                            if (result == 0) break stepGuard;
                        }
                    }
                    computedMetric = zombie.positionZ;
                    workItemSlot12 = workItemSlot12 + 1;
                } while (((zombie.gridCol - computedMetric) >> 4) > workItemSlot12);
            }
            return result;
        }
        resolvedEntity = WeakRef.resolve(zombie.positionZ + (workItemSlot12 << 4));
        localDataAux = 0;
        localDataAlt = 0;
        workItemSixth = entityWeakRef + 64;
        shouldJumpThird = false;
        stepGuardFourth: {
            enterBranchSixth = false;
            while (true) {
                enterBranchStep10 = false;
                while (true) {
                    if (enterBranchStep10 || (enterBranchSixth || (((Memory.readUint8(workItemSixth)) & 1) == 0))) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            skipSectionSeventh = Boolean(enterBranchSixth);
                            if (!skipSectionSeventh) {
                                localDataAux = Memory.readInt64(workItemSixth, 16);
                            }
                            if (!skipSectionSeventh) {
                                Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItemSixth));
                            }
                        }
                        if (enterBranchStep11 || (!skipSectionSeventh)) {
                            enterBranchStep12 = Boolean(enterBranchStep11);
                            if (enterBranchStep12 || ((localDataAlt & 1) != 0)) {
                                enterBranchStep10 = false;
                                Memory.release(localDataAux);
                            }
                        }
                        skipSectionSeventh = false;
                        enterBranchSixth = false;
                        resolvedEntity = zombie.positionZ + (workItemSlot12 << 4);
                        entityWeakRef = (zombie.positionZ + (workItemSlot12 << 4)) + 16;
                        computedMetricNext = zombie.gridCol;
                        stepGuardThird: {
                            if ((resolvedEntity + 16) != computedMetricNext) {
                                do {
                                    WeakRef.assign(resolvedEntity, (resolvedEntity + 16));
                                    Memory.writeInt32(resolvedEntity, 8, (resolvedEntity.positionX));
                                    workItemAlt = (resolvedEntity + 32) != computedMetricNext;
                                    workItemAux = resolvedEntity;
                                    resolvedEntity = resolvedEntity + 16;
                                    computedMetric = workItemAux + 16;
                                } while (workItemAlt);
                                resolvedEntity = computedMetric;
                                entityWeakRef = zombie.gridCol;
                                if (entityWeakRef == resolvedEntity) break stepGuardThird;
                            }
                            do {
                                WeakRef.clear(entityWeakRef - 16);
                                entityWeakRef = entityWeakRef - 16;
                            } while (resolvedEntity != entityWeakRef);
                        }
                        Memory.writeInt64(zombie, 40, resolvedEntity);
                        localDataNext = 0;
                        localData = 0;
                        workItemSlot11 = engine.messageRouter;
                        if (((Memory.readUint8(target)) & 1) != 0) break stepGuardFourth;
                        localDataNext = Memory.readInt64(target, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(target));
                        queryResultAux = PerkHandlerModule.processPerkHandlerModuleStepTertiary(workItemSlot11, PerkHandlerModule.staticDescriptorPrimary, computedMetricAlt);
                        result = queryResultAux;
                        if ((localData & 1) != 0) {
                            queryResultNext = Memory.release(localDataNext);
                            result = queryResultNext;
                        }
                        return result;
                    }
                    resolvedEntity = entityWeakRef.maxBaseHealth;
                    shouldJumpSecond = false;
                    shouldJumpFifth = false;
                    shouldJumpStep9 = false;
                    if (resolvedEntity < -16) {
                        entityWeakRef = Memory.readInt64(entityWeakRef, 80);
                        shouldJumpFirst = false;
                        if (resolvedEntity < 23) {
                            localDataAlt = resolvedEntity << 1;
                            computedMetric = localDataAlt | 1;
                            if (resolvedEntity != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                            localDataAlt = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                            computedMetric = allocatedBuffer;
                            Memory.copy(computedMetric, entityWeakRef, resolvedEntity);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpFourth = false;
                        shouldJumpEighth = false;
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(computedMetric + resolvedEntity, 0);
                            if ((localDataAlt & 1) != 0) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                shouldJumpFourth = true;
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
                    if (shouldJumpStep9) {
                        enterBranchStep10 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                RuntimeError.throwLengthError(localDataAlt);
            }
        }
        resolvedEntity = Memory.readInt64(target, 8);
        if (resolvedEntity < -16) {
            workItemTenth = Memory.readInt64(target, 16);
            if (resolvedEntity < 23) {
                localData = resolvedEntity << 1;
                entityWeakRef = computedMetricAlt | 1;
                if (resolvedEntity != 0) {
                    Memory.copy(entityWeakRef, workItemTenth, resolvedEntity);
                    Memory.writeUint8(entityWeakRef + resolvedEntity, 0);
                    queryResultAux = PerkHandlerModule.processPerkHandlerModuleStepTertiary(workItemSlot11, PerkHandlerModule.staticDescriptorPrimary, computedMetricAlt);
                    result = queryResultAux;
                    if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                    }
                    return result;
                }
                Memory.writeUint8(entityWeakRef + resolvedEntity, 0);
                queryResultAux = PerkHandlerModule.processPerkHandlerModuleStepTertiary(workItemSlot11, PerkHandlerModule.staticDescriptorPrimary, computedMetricAlt);
                result = queryResultAux;
                if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                }
                return result;
            }
            allocatedBufferNext = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
            localData = ((resolvedEntity + 16) & 18446744073709551600) | 1;
            entityWeakRef = allocatedBufferNext;
            Memory.copy(entityWeakRef, workItemTenth, resolvedEntity);
            Memory.writeUint8(entityWeakRef + resolvedEntity, 0);
            queryResultAux = PerkHandlerModule.processPerkHandlerModuleStepTertiary(workItemSlot11, PerkHandlerModule.staticDescriptorPrimary, computedMetricAlt);
            result = queryResultAux;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetricAlt);
    }

    static processPerkHandlerModuleStepEighth(zombie, target, context) {
        let queryResultExtra = 0, queryResultAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false;
        let workItem = 0, workItemNext = 0, queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, resolvedEntity = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = zombie;
        workItemSeventh = zombie + 8;
        workItemEighth = context;
        workItemNinth = target;
        workItemSlot13 = Memory.readInt64(zombie, 8);
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            enterBranchStep9 = false;
            while (true) {
                if (enterBranchStep9 || (Memory.readInt64((result + 8) + 8) == Memory.readInt64(result, 8))) {
                    if (!enterBranchStep9) {
                        workItemSlot12 = Memory.readUint8(target);
                    }
                    enterBranchStep9 = false;
                    localData = 0;
                    localDataNext = 0;
                    if (((workItemSlot12) & 1) != 0) break stepGuard;
                    localDataNext = Memory.readInt64(target, 16);
                    Memory.writeBlock128(localData, Memory.readBlock128(target));
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                shouldJumpEighth = false;
                if (!shouldJumpSecond) {
                    workItemTenth = 0;
                    workItemSlot11 = target + 1;
                    do {
                        resolvedEntity = WeakRef.resolve(workItemSlot13 + (workItemTenth << 4));
                        workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                        workItemNext = (((resolvedEntity.gridCol) & 1) == 0) ? ((resolvedEntity.gridCol) >> 1) : Memory.readInt64((resolvedEntity + 40) + 8);
                        result = queryResultAux;
                        workItemAux = workItem;
                        workItemExtra = (Memory.readUint8(target)) >> 1;
                        workItemFifth = resolvedEntity + 40;
                        workItemSixth = resolvedEntity.gridCol;
                        workItemSlot12 = Memory.readUint8(target);
                        stepGuardSecond: {
                            if (workItemAux == workItemNext) {
                                result = (((workItemSlot12) & 1) == 0) ? workItemSlot11 : Memory.readInt64(target, 16);
                                workItemAlt = (((workItemSixth) & 1) != 0) ? resolvedEntity.velocityX : (workItemFifth + 1);
                                if (((workItemSlot12) & 1) == 0) {
                                    if (workItemAux == 0) return result;
                                    workItemExtra = -workItemExtra;
                                    workItemFifth = workItemSlot11;
                                    do {
                                        if ((Memory.readUint8(workItemFifth)) != (Memory.readUint8(workItemAlt))) break stepGuardSecond;
                                        workItemAlt = workItemAlt + 1;
                                        workItemExtra = workItemExtra + 1;
                                        workItemFifth = workItemFifth + 1;
                                    } while (workItemExtra != 0);
                                    return result;
                                }
                                if (workItemAux == 0) return result;
                                queryResult = Memory.compare();
                                result = queryResult;
                                if (result == 0) return result;
                            }
                        }
                        workItemTenth = workItemTenth + 1;
                        workItemSlot13 = Memory.readInt64(zombie, 8);
                    } while (((Memory.readInt64(zombie, 16) - workItemSlot13) >> 4) > workItemTenth);
                    shouldJumpEighth = true;
                }
                if (shouldJumpEighth) {
                    enterBranchStep9 = true;
                    continue;
                }
                break;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            resolvedEntity = Memory.readInt64(target, 8);
        }
        shouldJumpSeventh = false;
        if (enterBranchThird || (resolvedEntity < -16)) {
            skipSectionFourth = Boolean(enterBranchThird);
            if (!skipSectionFourth) {
                workItemNinth = Memory.readInt64(target, 16);
            }
            shouldJumpSixth = false;
            if (!skipSectionFourth) {
                shouldJumpFifth = false;
                if (resolvedEntity < 23) {
                    localData = resolvedEntity << 1;
                    workItemTenth = computedMetric | 1;
                    if (resolvedEntity != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                    localData = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                    workItemTenth = allocatedBuffer;
                    queryResultExtra = Memory.copy(workItemTenth, workItemNinth, resolvedEntity);
                    result = queryResultExtra;
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (!skipSectionFourth) {
                    Memory.writeUint8(workItemTenth + resolvedEntity, 0);
                }
                skipSectionFourth = false;
                Engine.executeHelperVariant274(result, computedMetric, (workItemEighth), localDataAlt);
                workItemEighth = Memory.readInt64(zombie, 16);
                if (workItemEighth < (zombie.positionX)) {
                    WeakRef.copyHandle(workItemEighth, localDataAlt);
                    Memory.writeInt32(workItemEighth, 8, localDataAux);
                    Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 16));
                } else {
                    Engine.executeHelperVariant275(zombie, localDataAlt);
                }
                queryResultNext = WeakRef.clear();
                result = queryResultNext;
                if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PerkHandlerModule", 24);
        }
    }

    static processPerkHandlerModuleStepVariant9(zombie) {
        return Memory.readInt32(zombie, 320);
    }

}
