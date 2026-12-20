/**
 * ArcadeModule extends LevelModule
 * Hierarchy: ArcadeModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class ArcadeModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ArcadeModule._cachedRtClass) {
            ArcadeModule._cachedRtClass = RtClass.create("ArcadeModule", LevelModule.getStaticClass());
            ArcadeModule.registerReflection();
        }
        return ArcadeModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultAlt = 0;
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetricAlt = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, ArcadeModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 168);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSixth);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            Engine.executeHelperVariant45((result + 160), computedMetricAlt);
        }
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, ArcadeModule.staticDescriptorSecondary));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot27, localDataAlt);
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ArcadeModule.staticDescriptorTertiary));
        result = queryResultNext;
        workItem = Memory.readInt64(queryResultNext, 392);
        if (result.chillTimer != result.freezeTimer) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataFifth + 8) + 12));
            Memory.writeInt64(workItem, (computedMetricNext + 16));
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataFifth + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 392, (result.chillTimer + 48));
        } else {
            queryResultAlt = Engine.executeHelperVariant45((result + 384), localDataFifth);
            result = queryResultAlt;
        }
        return result;
    }

    handleVirtualGameObjectStepFourth() {
        return this.processUIPowerupHolder();
    }

    static processArcadeModuleStep(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        shouldJumpSeventh = false;
        shouldJumpStep14 = false;
        shouldJumpStep21 = false;
        shouldJumpStep28 = false;
        stepGuardFifth: {
            shouldJumpSixth = false;
            shouldJumpStep13 = false;
            shouldJumpStep20 = false;
            shouldJumpStep27 = false;
            stepGuardFourth: {
                shouldJumpFifth = false;
                shouldJumpStep12 = false;
                shouldJumpStep19 = false;
                shouldJumpStep26 = false;
                stepGuardThird: {
                    shouldJumpFourth = false;
                    shouldJumpStep11 = false;
                    shouldJumpStep18 = false;
                    shouldJumpStep25 = false;
                    stepGuardSecond: {
                        shouldJumpThird = false;
                        shouldJumpStep10 = false;
                        shouldJumpStep17 = false;
                        shouldJumpStep24 = false;
                        stepGuard: {
                            shouldJumpStep23 = false;
                            if (((Memory.readUint8(target)) & 1) == 0) {
                                Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
                                Memory.writeBlock128(zombie, Memory.readBlock128(target));
                            } else {
                                workItemNext = Memory.readInt64(target, 8);
                                if (workItemNext >= -16) break stepGuard;
                                workItemAlt = Memory.readInt64(target, 16);
                                shouldJumpStep22 = false;
                                if (workItemNext < 23) {
                                    Memory.writeUint8(zombie, (workItemNext << 1));
                                    workItemAux = zombie + 1;
                                    if (workItemNext != 0) {
                                        shouldJumpStep22 = true;
                                    }
                                } else {
                                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                    Memory.writeInt64(zombie, 8, workItemNext);
                                    Memory.writeInt64(zombie, 16, allocatedBuffer);
                                    Memory.writeInt64(zombie, (((workItemNext + 16) & 18446744073709551600) | 1));
                                    workItemAux = allocatedBuffer;
                                    Memory.copy(workItemAux, workItemAlt, workItemNext);
                                }
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                }
                                if (!shouldJumpStep23) {
                                    Memory.writeUint8(workItemAux + workItemNext, 0);
                                }
                            }
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                            }
                            if (!shouldJumpStep24) {
                                Memory.writeInt64((zombie + 24), 0);
                                Memory.writeInt64((zombie + 24) + 8, 0);
                                Memory.writeInt64((zombie + 24) + 16, 0);
                                workItem = target + 24;
                                workItemNext = zombie + 24;
                                shouldJumpStep16 = false;
                                if (((Memory.readUint8(workItem)) & 1) == 0) {
                                    Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                                    Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
                                } else {
                                    workItemAlt = target.positionZ;
                                    if (workItemAlt >= -16) break stepGuardSecond;
                                    workItemAux = target.gridCol;
                                    shouldJumpStep15 = false;
                                    if (workItemAlt < 23) {
                                        Memory.writeUint8(workItemNext, (workItemAlt << 1));
                                        workItemExtra = workItemNext + 1;
                                        if (workItemAlt != 0) {
                                            shouldJumpStep15 = true;
                                        }
                                    } else {
                                        allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                        Memory.writeInt64(zombie, 32, workItemAlt);
                                        Memory.writeInt64(zombie, 40, allocatedBufferNext);
                                        Memory.writeInt64(zombie, 24, (((workItemAlt + 16) & 18446744073709551600) | 1));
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
                                }
                                if (!shouldJumpStep17) {
                                    Memory.writeInt64((zombie + 48), 0);
                                    Memory.writeInt64((zombie + 48) + 8, 0);
                                    Memory.writeInt64((zombie + 48) + 16, 0);
                                    workItem = target + 48;
                                    workItemAlt = zombie + 48;
                                    shouldJumpStep9 = false;
                                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                                        Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                                        Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                                    } else {
                                        workItemAux = target.velocityX;
                                        if (workItemAux >= -16) break stepGuardThird;
                                        workItemExtra = target.velocityZ;
                                        shouldJumpEighth = false;
                                        if (workItemAux < 23) {
                                            Memory.writeUint8(workItemAlt, (workItemAux << 1));
                                            workItemFifth = workItemAlt + 1;
                                            if (workItemAux != 0) {
                                                shouldJumpEighth = true;
                                            }
                                        } else {
                                            allocatedBufferAlt = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                            Memory.writeInt64(zombie, 56, workItemAux);
                                            Memory.writeInt64(zombie, 64, allocatedBufferAlt);
                                            Memory.writeInt64(zombie, 48, (((workItemAux + 16) & 18446744073709551600) | 1));
                                            workItemFifth = allocatedBufferAlt;
                                            Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                        }
                                        if (shouldJumpEighth) {
                                            shouldJumpStep9 = true;
                                        }
                                        if (!shouldJumpStep9) {
                                            Memory.writeUint8(workItemFifth + workItemAux, 0);
                                        }
                                    }
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                    if (!shouldJumpStep10) {
                                        Memory.writeInt64((zombie + 72), 0);
                                        Memory.writeInt64((zombie + 72) + 8, 0);
                                        Memory.writeInt64((zombie + 72) + 16, 0);
                                        workItem = target + 72;
                                        workItemAux = zombie + 72;
                                        shouldJumpSecond = false;
                                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                                            Memory.writeInt64(workItemAux, 16, Memory.readInt64(workItem, 16));
                                            Memory.writeBlock128(workItemAux, Memory.readBlock128(workItem));
                                        } else {
                                            workItemExtra = Memory.readInt64(target, 80);
                                            if (workItemExtra >= -16) break stepGuardFourth;
                                            workItemFifth = target.renderScale;
                                            shouldJumpFirst = false;
                                            if (workItemExtra < 23) {
                                                Memory.writeUint8(workItemAux, (workItemExtra << 1));
                                                workItemSixth = workItemAux + 1;
                                                if (workItemExtra != 0) {
                                                    shouldJumpFirst = true;
                                                }
                                            } else {
                                                allocatedBufferAux = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                                                Memory.writeInt64(zombie, 80, workItemExtra);
                                                Memory.writeInt64(zombie, 88, allocatedBufferAux);
                                                Memory.writeInt64(zombie, 72, (((workItemExtra + 16) & 18446744073709551600) | 1));
                                                workItemSixth = allocatedBufferAux;
                                                Memory.copy(workItemSixth, workItemFifth, workItemExtra);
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
                                            Memory.writeUint8(zombie, 96, (target.facingDirection));
                                            Engine.executeHelperVariant111((zombie + 104), (target + 104));
                                            Memory.writeInt64((zombie + 160), 0);
                                            Memory.writeInt64((zombie + 160) + 8, 0);
                                            Memory.writeInt64((zombie + 160) + 16, 0);
                                            workItem = target + 160;
                                            workItemFifth = zombie + 160;
                                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                                Memory.writeInt64(workItemFifth, 16, Memory.readInt64(workItem, 16));
                                                Memory.writeBlock128(workItemFifth, Memory.readBlock128(workItem));
                                            } else {
                                                workItemSixth = Memory.readInt64(target, 168);
                                                if (workItemSixth >= -16) break stepGuardFifth;
                                                workItemSeventh = Memory.readInt64(target, 176);
                                                if (workItemSixth < 23) {
                                                    Memory.writeUint8(workItemFifth, (workItemSixth << 1));
                                                    workItemEighth = workItemFifth + 1;
                                                    if (workItemSixth != 0) {
                                                        Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                                        Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                                        queryResult = Engine.executeHelperVariant112((zombie + 184), (target + 184));
                                                        return queryResult;
                                                    }
                                                    Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                                    queryResult = Engine.executeHelperVariant112((zombie + 184), (target + 184));
                                                    return queryResult;
                                                }
                                                allocatedBufferExtra = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                Memory.writeInt64(zombie, 168, workItemSixth);
                                                Memory.writeInt64(zombie, 176, allocatedBufferExtra);
                                                Memory.writeInt64(zombie, 160, (((workItemSixth + 16) & 18446744073709551600) | 1));
                                                workItemEighth = allocatedBufferExtra;
                                                Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                                Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                            }
                                            queryResult = Engine.executeHelperVariant112((zombie + 184), (target + 184));
                                            return queryResult;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep24) {
                            shouldJumpStep25 = true;
                        }
                        if (!shouldJumpStep25) {
                            if (shouldJumpStep17) {
                                shouldJumpStep18 = true;
                            }
                            if (!shouldJumpStep18) {
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                                if (!shouldJumpStep11) {
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        RuntimeError.throwLengthError(zombie);
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep25) {
                        shouldJumpStep26 = true;
                    }
                    if (!shouldJumpStep26) {
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    RuntimeError.throwLengthError(workItemNext);
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep26) {
                    shouldJumpStep27 = true;
                }
                if (!shouldJumpStep27) {
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                RuntimeError.throwLengthError(workItemAlt);
                            }
                        }
                    }
                }
            }
            if (shouldJumpStep27) {
                shouldJumpStep28 = true;
            }
            if (!shouldJumpStep28) {
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                }
                if (!shouldJumpStep21) {
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                    if (!shouldJumpStep14) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            RuntimeError.throwLengthError(workItemAux);
                        }
                    }
                }
            }
        }
        RuntimeError.throwLengthError(workItemFifth);
    }

    static processArcadeModuleStepSecondary(zombie) {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false;
        let queryResult = 0, computedMetric = 0, computedMetricNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        workItemNext = Memory.readInt64(zombie, 184);
        if (Memory.readInt64(result, 184) != 0) {
            workItem = Memory.readInt64(zombie, 192);
            if (workItem != workItemNext) {
                do {
                    Engine.executeHelperVariant114(workItem - 200);
                    workItem = workItem - 200;
                } while (workItemNext != workItem);
                result = Memory.readInt64(zombie, 184);
            } else {
                result = workItemNext;
            }
            Memory.writeInt64(zombie, 192, workItemNext);
            queryResult = Memory.release(result);
            result = queryResult;
        }
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            enterBranchFourth = false;
            while (true) {
                enterBranchStep9 = false;
                while (true) {
                    enterBranchStep14 = false;
                    while (true) {
                        if (enterBranchStep14 || (enterBranchStep9 || (enterBranchFourth || (((Memory.readUint8(zombie, 160)) & 1) == 0)))) {
                            enterBranchStep15 = Boolean(enterBranchStep14);
                            if (!enterBranchStep15) {
                                enterBranchStep10 = Boolean(enterBranchStep9);
                                if (!enterBranchStep10) {
                                    enterBranchFifth = Boolean(enterBranchFourth);
                                    if (!enterBranchFifth) {
                                        if (((Memory.readUint8(zombie, 128)) & 1) != 0) {
                                            shouldJumpThird = true;
                                        }
                                    }
                                }
                            }
                            if (enterBranchStep15 || (enterBranchStep10 || (enterBranchFifth || (!shouldJumpThird)))) {
                                if (!enterBranchStep15) {
                                    enterBranchStep11 = Boolean(enterBranchStep10);
                                    if (!enterBranchStep11) {
                                        enterBranchSixth = Boolean(enterBranchFifth);
                                    }
                                }
                                enterBranchStep14 = false;
                                if (!enterBranchStep11) {
                                    if (!enterBranchSixth) {
                                        if (((Memory.readUint8(zombie, 104)) & 1) != 0) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                }
                                if (enterBranchStep11 || (enterBranchSixth || (!shouldJumpFirst))) {
                                    if (!enterBranchStep11) {
                                        skipSectionSeventh = Boolean(enterBranchSixth);
                                    }
                                    enterBranchStep9 = false;
                                    if (!skipSectionSeventh) {
                                        if (((zombie.maxBaseHealth) & 1) != 0) break stepGuard;
                                    }
                                    skipSectionSeventh = false;
                                    enterBranchFourth = false;
                                    if (((zombie.prevPositionX) & 1) != 0) {
                                        computedMetric = Memory.release(zombie.velocityZ);
                                        result = computedMetric;
                                        if (((zombie.positionX) & 1) == 0) {
                                            if (((Memory.readUint8(zombie)) & 1) != 0) return Memory.release(Memory.readInt64(zombie, 16));
                                            return result;
                                        }
                                        computedMetricNext = Memory.release(zombie.gridCol);
                                        result = computedMetricNext;
                                        if (((Memory.readUint8(zombie)) & 1) == 0) return result;
                                        return Memory.release(Memory.readInt64(zombie, 16));
                                    }
                                    if (((zombie.positionX) & 1) != 0) {
                                        computedMetricNext = Memory.release(zombie.gridCol);
                                        result = computedMetricNext;
                                        if (((Memory.readUint8(zombie)) & 1) == 0) return result;
                                        return Memory.release(Memory.readInt64(zombie, 16));
                                    }
                                    if (((Memory.readUint8(zombie)) & 1) != 0) return Memory.release(Memory.readInt64(zombie, 16));
                                    return result;
                                }
                            }
                        }
                        shouldJumpStep13 = false;
                        if (!shouldJumpThird) {
                            skipSectionSecond = Boolean(shouldJumpFirst);
                            if (!skipSectionSecond) {
                                queryResultNext = Memory.release(Memory.readInt64(zombie, 176));
                            }
                            if (!skipSectionSecond) {
                                result = queryResultNext;
                            }
                            shouldJumpStep12 = false;
                            if (!skipSectionSecond) {
                                if (((Memory.readUint8(zombie, 128)) & 1) == 0) {
                                    shouldJumpStep12 = true;
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                        }
                        if (shouldJumpStep13) {
                            enterBranchStep14 = true;
                            continue;
                        }
                        break;
                    }
                    if (!skipSectionSecond) {
                        queryResultAlt = Memory.release(Memory.readInt64(zombie, 144));
                    }
                    if (!skipSectionSecond) {
                        result = queryResultAlt;
                    }
                    shouldJumpEighth = false;
                    if (!skipSectionSecond) {
                        if (((Memory.readUint8(zombie, 104)) & 1) == 0) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        enterBranchStep9 = true;
                        continue;
                    }
                    break;
                }
                skipSectionSecond = false;
                queryResultAux = Memory.release(Memory.readInt64(zombie, 120));
                result = queryResultAux;
                if (((zombie.maxBaseHealth) & 1) == 0) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
        }
        let computedMetricAlt = Memory.release(zombie.renderScale);
        result = computedMetricAlt;
        if (((zombie.prevPositionX) & 1) == 0) {
            if (((zombie.positionX) & 1) != 0) {
                computedMetricNext = Memory.release(zombie.gridCol);
                result = computedMetricNext;
                if (((Memory.readUint8(zombie)) & 1) == 0) return result;
                return Memory.release(Memory.readInt64(zombie, 16));
            }
            if (((Memory.readUint8(zombie)) & 1) != 0) return Memory.release(Memory.readInt64(zombie, 16));
            return result;
        }
        computedMetric = Memory.release(zombie.velocityZ);
        result = computedMetric;
        if (((zombie.positionX) & 1) == 0) {
            if (((Memory.readUint8(zombie)) & 1) != 0) return Memory.release(Memory.readInt64(zombie, 16));
            return result;
        }
        computedMetricNext = Memory.release(zombie.gridCol);
        result = computedMetricNext;
        if (((Memory.readUint8(zombie)) & 1) == 0) return result;
        return Memory.release(Memory.readInt64(zombie, 16));
    }

    static processArcadeModuleStepTertiary() {
        let queryResult = Engine.executeHelperVariant212();
        Engine.executeHelperVariant631();
        return queryResult;
    }

    static processArcadeModuleStepFourth(zombie, target, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = ArcadeModule.getCachedStringListSecondary(Memory.readInt64(zombie, 8));
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = outResult;
        workItemAlt = target;
        if ((queryResult & 1) != 0) {
            queryResultNext = ArcadeModule.getCachedStringList(workItem, target);
            result = queryResultNext;
        } else {
            queryResultAlt = Engine.executeHelperVariant632(workItem, target);
            result = queryResultAlt;
        }
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        stepGuard: {
            if (((Memory.readUint8(result)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(result, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(result));
            } else {
                workItemAlt = Memory.readInt64(result, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(result, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(outResult, (workItemAlt << 1));
                    workItemNext = outResult + 1;
                    if (workItemAlt != 0) {
                        queryResultAux = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResultAux;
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
                queryResultAux = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResultAux;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processArcadeModuleStepFifth(zombie, target) {
        let workItem = 0;
        ArcadeModule.processArcadeModuleStepFourth(zombie, computedMetric);
        let queryResult = Engine.executeHelperVariant340(target, computedMetric, (Memory.readInt64(zombie) + 1072));
        workItem = queryResult;
        return (workItem) & 1;
    }

    static processArcadeModuleStepSixth(zombie, target) {
        ArcadeModule.processArcadeModuleStepFourth(zombie, computedMetric);
        let queryResult = ArcadeModule.processArcadeModuleStepSeventh(target, computedMetric, (Memory.readInt64(zombie) + 1072));
        return queryResult;
    }

    static processArcadeModuleStepSeventh(zombie, target, context) {
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemSlot11 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemSlot11, 2166136261);
        let workItemSlot12 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let queryResultNext = NativeRuntime.EA_StdC_FNV1(((((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)), workItemSlot12, 2166136261);
        workItemAlt = queryResult;
        workItemExtra = queryResultNext;
        workItemFifth = ThreadRuntime.getThreadLocalStorage();
        workItemEighth = Memory.readInt64(context);
        workItemNinth = Memory.readInt64(context, 8);
        if (workItemEighth != workItemNinth) {
            workItemFifth = localData + 16;
            workItemTenth = ArcadePackProgress.ClassDescriptor;
            do {
                localDataNext = Memory.readInt32(workItemEighth, 8);
                Engine.executeHelperVariant206(workItemFifth, (workItemEighth + 16));
                workItem = localDataNext;
                stepGuardSecond: {
                    stepGuard: {
                        if (workItem == (workItemAlt)) {
                            if (workItemSeventh == workItem) break stepGuard;
                            workItemNext = workItemSeventh;
                            do {
                                if ((Memory.readInt32(workItemNext, 8)) == (workItemExtra)) {
                                    localDataAux = Memory.readUint16(workItemNext, 14);
                                    workItemAux = 1;
                                    break stepGuardSecond;
                                }
                                workItemNext = workItemNext + 24;
                            } while (workItem != workItemNext);
                        }
                    }
                    workItemAux = 0;
                }
                localData = workItemTenth + 16;
                if (workItemSeventh != 0) {
                    if (workItemSixth != workItemSeventh) {
                        do {
                            (workItemSixth - 24).getRtClass();
                            workItemSixth = workItemSixth - 24;
                        } while (workItemSeventh != workItemSixth);
                        result = localDataAlt;
                    } else {
                        result = workItemSeventh;
                    }
                    Memory.release(result);
                }
                shouldJumpFirst = false;
                if ((workItemAux) == 0) {
                    workItemEighth = workItemEighth + 40;
                    if (workItemEighth != workItemNinth) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        return 0;
                    }
                }
            } while (shouldJumpFirst);
            return localDataAux;
        }
        return 0;
    }

    static processArcadeModuleStepEighth(zombie, target) {
        Memory.writeUint8(zombie, 776, (target & 1));
        return;
    }

    static processArcadeModuleStepVariant9(zombie) {
        Memory.writeUint8(zombie, 410, 1);
        return;
    }

    static processArcadeModuleStepVariant10(context, options) {
        let workItemExtra = 0, queryResultNext = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let queryResult = ArcadeModule.processArcadeModuleStepVariant13();
        result = queryResult;
        workItem = workItemAux;
        workItemNext = queryResult;
        timeMgr = options;
        workItemAlt = context;
        if (result != 0) {
            result = workItemNext + 32;
            if (result != context) {
                workItemExtra = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                StringUtils.assign(result, ((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), workItemExtra);
            }
            Memory.writeInt32(workItemNext, 68, (timeMgr));
            timeMgr = TimeManager.getInstance();
            queryResultNext = Engine.executeHelperVariant503(timeMgr);
            Memory.writeInt64(workItemNext, 56, queryResultNext);
            Memory.writeInt32(workItemNext, 64, (workItem));
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ArcadeModule", 24);
        }
    }

    processUIPowerupHolder() {
        let queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0;
        ArcadeModule.processArcadeModuleStepVariant11();
        let queryResultAux = Engine.executeHelperVariant36("UIPowerupHolder");
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResultAux + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        ArcadeModule.processArcadeModuleStepVariant9(resolvedEntity);
        let queryResultExtra = Engine.executeHelperVariant631();
        Engine.executeHelperVariant212();
        Engine.executeHelperVariant548(localData);
        Engine.executeHelperVariant710(localData, entityWeakRef);
        resolvedEntity = queryResultExtra;
        let queryResultFifth = ArcadeModule.getCachedStringList(resolvedEntity, entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = queryResultFifth;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(result)) & 1) == 0) {
                localDataNext = Memory.readInt64(result, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(result));
            } else {
                workItem = Memory.readInt64(result, 8);
                if (workItem >= -16) break stepGuard;
                workItemNext = Memory.readInt64(result, 16);
                shouldJumpFirst = false;
                if (workItem < 23) {
                    localData = workItem << 1;
                    workItemAlt = localData | 1;
                    if (workItem != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                    localData = ((workItem + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, workItem);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItem, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                queryResultSixth = ArcadeModule.getCachedStringListSecondary(resolvedEntity, entityWeakRef);
                if ((queryResultSixth & 1) != 0) {
                    queryResult = ArcadeModule.processArcadeModuleStepTertiary();
                    queryResultSeventh = ArcadeModule.processArcadeModuleStepSixth("UIPowerupHolder", entityWeakRef);
                    resolvedEntity = queryResultSeventh;
                } else {
                    resolvedEntity = 0;
                }
                if ((Memory.readInt32((Memory.readInt64(EngineGlobals.staticSlot12)) + 4928)) == 0) {
                    queryResultNext = Engine.executeHelperVariant212();
                    ArcadeModule.processArcadeModuleStepVariant10(queryResultNext, localData, entityWeakRef, 1, (resolvedEntity));
                }
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                return queryResultAlt;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processArcadeModuleStepVariant11() {
        let queryResultExtra = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = Engine.executeHelperVariant212();
        let queryResultNext = Engine.executeHelperVariant631();
        Engine.executeHelperVariant204(localDataNext, queryResult, queryResultNext);
        Engine.executeHelperVariant212();
        Engine.executeHelperVariant548(localDataAlt);
        Engine.executeHelperVariant710(localDataAlt, localDataAux);
        let queryResultAlt = ArcadeModule.processArcadeModuleStepFifth(localDataNext, localDataAux);
        let queryResultAux = ArcadeModule.processArcadeModuleStepEighth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), (queryResultAlt & 1));
        result = queryResultAux;
        if ((localDataAux & 1) != 0) {
            queryResultExtra = Memory.release(localData);
            result = queryResultExtra;
        }
        return result;
    }

    static getCachedStringList(zombie, target) {
        let queryResult = 0;
        let computedMetric = 0, computedMetricNext = 0;
        computedMetric = zombie.gridCol;
        computedMetricNext = zombie.prevPositionX;
        if (computedMetric != computedMetricNext) {
            do {
                queryResult = ArcadeModule.processArcadeModuleStepVariant12(computedMetric, target);
                if ((queryResult & 1) != 0) {
                    return computedMetric;
                }
                computedMetric = computedMetric + 208;
            } while (computedMetricNext != computedMetric);
        }
        if (((Memory.atomicLoad(ArcadeModule.staticDescriptorPrimary)) & 1) != 0) {
            return ArcadeModule.staticDescriptorSecondary;
        }
        let queryResultNext = NativeRuntime.StaticInitGuard.acquire(ArcadeModule.staticDescriptorPrimary);
        computedMetric = ArcadeModule.staticDescriptorSecondary;
        if (queryResultNext == 0) return computedMetric;
        Memory.writeBlock128(computedMetric + 136, 0.0);
        Memory.writeBlock128(computedMetric + 120, 0.0);
        Memory.writeBlock128(computedMetric + 104, 0.0);
        Memory.fill(computedMetric, 0, 97);
        Memory.writeInt64(computedMetric, 192, 0);
        Memory.writeInt64(computedMetric, 200, 0);
        Memory.writeInt64(computedMetric, 176, 0);
        Memory.writeInt64(computedMetric, 184, 0);
        Memory.writeInt32(computedMetric, 152, 1);
        Memory.writeInt64(computedMetric, 160, 0);
        Memory.writeInt64(computedMetric, 168, 0);
        NativeRuntime.StaticInitGuard.registerAtExit(ArcadeModule.staticDescriptorTertiary, computedMetric, ArcadeModule.staticDescriptorFourth);
        NativeRuntime.StaticInitGuard.release(ArcadeModule.staticDescriptorPrimary);
        return computedMetric;
    }

    static processArcadeModuleStepVariant12(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let workItemSlot11 = (((Memory.readUint8(zombie, 104)) & 1) == 0) ? ((Memory.readUint8(zombie, 104)) >> 1) : Memory.readInt64((zombie + 104) + 8);
        let workItemSlot12 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItemNext = workItemSlot11;
        workItemAlt = zombie + 104;
        workItemAux = Memory.readUint8(zombie, 104);
        workItemExtra = (Memory.readUint8(zombie, 104)) >> 1;
        workItemFifth = Memory.readUint8(target);
        workItemSeventh = zombie;
        stepGuard: {
            if (workItemNext == workItemSlot12) {
                workItem = (((workItemFifth) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                if (((workItemAux) & 1) == 0) {
                    if (workItemNext == 0) {
                        return 1;
                    }
                    workItemAlt = workItemAlt + 1;
                    workItemAux = -workItemExtra;
                    do {
                        if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItem))) break stepGuard;
                        workItem = workItem + 1;
                        workItemAlt = workItemAlt + 1;
                        workItemAux = workItemAux + 1;
                    } while (workItemAux != 0);
                    return 1;
                }
                if (workItemNext == 0) {
                    return 1;
                }
                queryResult = Memory.compare();
                if (queryResult == 0) {
                    return 1;
                }
            }
        }
        workItemSixth = Memory.readInt64(zombie, 184);
        workItemNinth = Memory.readInt64(zombie, 192);
        if (workItemSixth != workItemNinth) {
            workItemSeventh = computedMetric + 144;
            do {
                Engine.executeHelperVariant113(computedMetric, workItemSixth);
                stepGuardSecond: {
                    if (workItemEighth != workItemTenth) {
                        do {
                            queryResultNext = Engine.executeHelperVariant143();
                            queryResultAlt = Engine.executeHelperVariant144(queryResultNext, workItemEighth);
                            if ((queryResultAlt & 1) == 0) break stepGuardSecond;
                            workItemEighth = workItemEighth + 24;
                        } while (workItemTenth != workItemEighth);
                    }
                    queryResultAux = Engine.executeHelperVariant633(workItemSeventh, target);
                    if ((queryResultAux & 1) != 0) {
                        Engine.executeHelperVariant114(computedMetric);
                        return 1;
                    }
                }
                Engine.executeHelperVariant114(computedMetric);
                workItemSixth = workItemSixth + 200;
            } while (workItemSixth != workItemNinth);
        }
        return 0;
    }

    static getCachedStringListSecondary(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let workItem = 0, queryResult = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItemSixth = target;
        computedMetric = zombie.gridCol;
        computedMetricNext = zombie.prevPositionX;
        shouldJumpThird = false;
        if (computedMetric != computedMetricNext) {
            shouldJumpSecond = false;
            do {
                queryResultNext = ArcadeModule.processArcadeModuleStepVariant12(computedMetric, target);
                if ((queryResultNext & 1) != 0) {
                    shouldJumpSecond = true;
                    break;
                }
                computedMetric = computedMetric + 208;
            } while (computedMetricNext != computedMetric);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        enterBranchFifth = false;
        enterBranchSixth = false;
        while (true) {
            while (enterBranchSixth || true) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (enterBranchSeventh || (enterBranchFifth || (enterBranchFourth || (((Memory.atomicLoad(ArcadeModule.staticDescriptorPrimary)) & 1) != 0)))) {
                    if (!enterBranchSeventh) {
                        if (!enterBranchFifth) {
                            if (!enterBranchFourth) {
                                computedMetric = ArcadeModule.staticDescriptorSecondary;
                            }
                        }
                    }
                    enterBranchSixth = false;
                    enterBranchFifth = false;
                    ArcadeModule.processArcadeModuleStep(localDataAlt, computedMetric);
                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    workItemAlt = workItem;
                    workItemAux = Memory.readUint8(target);
                    workItemExtra = (Memory.readUint8(target)) >> 1;
                    workItemFifth = localData;
                    computedMetricNext = localDataAlt;
                    if (workItemAlt == (((workItemFifth & 1) == 0) ? (workItemFifth >> 1) : localDataNext)) {
                        workItemNext = (((workItemFifth) & 1) != 0) ? localDataAux : ((computedMetricNext + 104) + 1);
                        if (((workItemAux) & 1) != 0) {
                            if (workItemAlt != 0) {
                                queryResult = Memory.compare();
                                workItemSixth = queryResult == 0;
                            } else {
                                workItemSixth = 1;
                            }
                            ArcadeModule.processArcadeModuleStepSecondary(localDataAlt);
                            return workItemSixth;
                        }
                        if (workItemAlt == 0) {
                            workItemSixth = 1;
                            ArcadeModule.processArcadeModuleStepSecondary(localDataAlt);
                            return workItemSixth;
                        }
                        workItemAux = target + 1;
                        workItemExtra = -workItemExtra;
                        do {
                            shouldJumpFirst = false;
                            if ((Memory.readUint8(workItemAux)) == (Memory.readUint8(workItemNext))) {
                                workItemNext = workItemNext + 1;
                                workItemAux = workItemAux + 1;
                                workItemExtra = workItemExtra + 1;
                                if (workItemExtra != 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    workItemSixth = 1;
                                    ArcadeModule.processArcadeModuleStepSecondary(localDataAlt);
                                    return workItemSixth;
                                }
                            }
                        } while (shouldJumpFirst);
                    }
                    workItemSixth = 0;
                    ArcadeModule.processArcadeModuleStepSecondary(localDataAlt);
                    return workItemSixth;
                }
                queryResultAlt = NativeRuntime.StaticInitGuard.acquire(ArcadeModule.staticDescriptorPrimary);
                computedMetric = ArcadeModule.staticDescriptorSecondary;
                if (queryResultAlt == 0) {
                    enterBranchFifth = true;
                    continue;
                }
                break;
            }
            Memory.writeBlock128(computedMetric + 136, 0.0);
            Memory.writeBlock128(computedMetric + 120, 0.0);
            Memory.writeBlock128(computedMetric + 104, 0.0);
            Memory.fill(computedMetric, 0, 97);
            Memory.writeInt64(computedMetric, 192, 0);
            Memory.writeInt64(computedMetric, 200, 0);
            Memory.writeInt64(computedMetric, 176, 0);
            Memory.writeInt64(computedMetric, 184, 0);
            Memory.writeInt32(computedMetric, 152, 1);
            Memory.writeInt64(computedMetric, 160, 0);
            Memory.writeInt64(computedMetric, 168, 0);
            NativeRuntime.StaticInitGuard.registerAtExit(ArcadeModule.staticDescriptorTertiary, computedMetric, ArcadeModule.staticDescriptorFourth);
            NativeRuntime.StaticInitGuard.release(ArcadeModule.staticDescriptorPrimary);
            enterBranchSixth = true; continue;
            break;
        }
        if (workItemAlt != 0) {
            queryResult = Memory.compare();
            workItemSixth = queryResult == 0;
        } else {
            workItemSixth = 1;
        }
        ArcadeModule.processArcadeModuleStepSecondary(localDataAlt);
        return workItemSixth;
    }

    static processArcadeModuleStepVariant13(target) {
        let workItemEighth = 0, queryResultNext = 0, workItemNinth = 0;
        let computedMetric = {};
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = Engine.executeHelperVariant666();
        workItemNext = queryResult;
        workItemAlt = target;
        workItemAux = Memory.readInt64(queryResult, 304);
        workItemFifth = Memory.readInt64(queryResult, 312);
        if (workItemNext.hasCustomAnimRig != workItemNext.animRigRef) {
            workItemEighth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItemExtra = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            workItemSixth = workItemEighth;
            do {
                workItem = Memory.readUint8(workItemAux, 8);
                if ((workItem & 1) == 0) {
                    targetX = workItemAux + 9;
                    workItemSeventh = workItem >> 1;
                } else {
                    targetX = workItemAux.positionX;
                    workItemSeventh = Memory.readInt64(workItemAux, 16);
                }
                stepGuard: {
                    if (((workItemSixth < workItemSeventh) ? workItemSixth : workItemSeventh) != 0) {
                        queryResultNext = Memory.compare(targetX, workItemExtra);
                        if (queryResultNext != 0) break stepGuard;
                    }
                    if (workItemSeventh == workItemSixth) return workItemAux;
                }
                workItemAux = workItemAux + 72;
            } while (workItemFifth != workItemAux);
        }
        Sexy.rtObjectInitVtable(computedMetric);
        localData = ArcadeLastPlayData.ClassDescriptor;
        localDataExtra = 0;
        localDataAux = 0;
        localDataNext = 0;
        localDataAlt = 0;
        targetX = computedMetric + 8;
        workItemAux = ArcadeLastPlayData.ClassDescriptor;
        if (targetX != target) {
            workItemNinth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(targetX, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemNinth);
        }
        targetX = workItemNext.animRigRef;
        if (targetX != Memory.readInt64(workItemNext, 320)) {
            Engine.executeHelperVariant678(targetX, computedMetric);
            Memory.writeInt64(workItemNext, 312, (workItemNext.animRigRef + 72));
            workItemAlt = workItemNext.animRigRef + 72;
        } else {
            Engine.executeHelperVariant677((workItemNext + 304), computedMetric);
            workItemAlt = workItemNext.animRigRef;
        }
        localData = workItemAux + 16;
        workItemAux = workItemAlt - 72;
        Sexy_RtObject.prototype.destroy.call(computedMetric);
        return workItemAux;
    }

}
