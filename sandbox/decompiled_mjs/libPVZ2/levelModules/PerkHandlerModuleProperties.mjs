/**
 * PerkHandlerModuleProperties extends LevelModuleProperties
 * Hierarchy: PerkHandlerModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PerkHandlerModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PerkHandlerModuleProperties._cachedRtClass) {
            PerkHandlerModuleProperties._cachedRtClass = RtClass.create("PerkHandlerModuleProperties", LevelModuleProperties.getStaticClass());
            PerkHandlerModuleProperties.registerReflection();
        }
        return PerkHandlerModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRefNext = 0, localData = 0;
        LevelModuleProperties.prototype.updateModule.call();
        entityWeakRef = target;
        if (Memory.readInt64(PerkHandlerModuleProperties.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(56);
            PerkHandlerModuleProperties.processPerkHandlerModuleStepFourth();
            workItem = allocatedBuffer;
        }
        let queryResult = PerkHandlerModuleProperties.processPerkHandlerModulePropertiesStep(localData);
        result = queryResult;
        if (workItem != workItemNext) {
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItem);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                resolvedEntity.updateModule(target);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
                workItem = workItem + 16;
            } while (workItem != workItemNext);
        }
        if (workItem != 0) {
            if (target != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = localData;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = workItem;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    drawModuleBackground() {
        if (!PerkHandlerModule._cachedRtClass) {
            PerkHandlerModule._cachedRtClass = RtClass.create("PerkHandlerModule", LevelModuleProperties.getStaticClass());
            PerkHandlerModule.registerReflection();
        }
        return PerkHandlerModule._cachedRtClass;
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

    static processPerkHandlerModuleStepFourth(zombie) {
        let localData = 0, localDataNext = 0;
        Memory.writeInt64(PerkHandlerModuleProperties.staticDescriptorPrimary, zombie);
        Memory.writeInt64(zombie, PennyPerkMgr.ClassDescriptor);
        Memory.writeInt64((zombie + 8), 0);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeInt64(zombie, 32, 0);
        Memory.writeInt64(zombie, 16, 0);
        PerkHandlerModuleProperties.processPerkHandlerModuleStepFifth(zombie);
        localDataNext = Sexy_Delegate1_int.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PerkHandlerModuleProperties.staticDescriptorSecondary));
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
        PerkHandlerModuleProperties.processPerkHandlerModuleStep(localDataFifth);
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
                        queryResult = PerkHandlerModuleProperties.processPerkHandlerModuleStepVariant9(entityWeakRef);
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
                                PerkHandlerModuleProperties.processPerkHandlerModuleStepEighth(zombie, localData, localDataExtra);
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

    static processPerkHandlerModulePropertiesStep(zombie, outResult) {
        return PerkHandlerModuleProperties.processPerkHandlerModuleStepSecondary(outResult, (zombie + 8));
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PerkHandlerModuleProperties", 128);
        }
    }

    static processPerkHandlerModuleStepVariant9(zombie) {
        return Memory.readInt32(zombie, 320);
    }

}
