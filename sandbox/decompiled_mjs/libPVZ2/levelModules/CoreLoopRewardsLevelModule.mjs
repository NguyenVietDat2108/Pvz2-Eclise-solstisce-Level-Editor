/**
 * CoreLoopRewardsLevelModule extends LevelModule
 * Hierarchy: CoreLoopRewardsLevelModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class CoreLoopRewardsLevelModule extends LevelModule {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!CoreLoopRewardsLevelModule._cachedRtClass) {
            CoreLoopRewardsLevelModule._cachedRtClass = RtClass.create("CoreLoopRewardsLevelModule", LevelModule.getStaticClass());
            CoreLoopRewardsLevelModule.registerReflection();
        }
        return CoreLoopRewardsLevelModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = CoreLoopRewardsLevelModule.ClassDescriptor;
        this.cachedHandle = GeneralAwardSet.ClassDescriptor;
        workItem = this.cachedHandleSecondary;
        if (workItem != 0) {
            workItemNext = this.cachedHandleTertiary;
            if (workItemNext != workItem) {
                do {
                    if (((Memory.readUint8(workItemNext - 32)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemNext - 16));
                    }
                    workItemAlt = workItemNext - 64;
                    if (((Memory.readUint8(workItemNext - 56)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemNext - 40));
                    }
                    workItemNext = workItemAlt;
                } while (workItem != workItemNext);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItem;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleTertiary = workItem;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = CoreLoopRewardsLevelModule.ClassDescriptor;
        this.cachedHandle = GeneralAwardSet.ClassDescriptor;
        workItem = this.cachedHandleSecondary;
        if (workItem != 0) {
            workItemNext = this.cachedHandleTertiary;
            if (workItemNext != workItem) {
                do {
                    if (((Memory.readUint8(workItemNext - 32)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemNext - 16));
                    }
                    workItemAlt = workItemNext - 64;
                    if (((Memory.readUint8(workItemNext - 56)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemNext - 40));
                    }
                    workItemNext = workItemAlt;
                } while (workItem != workItemNext);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItem;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandleTertiary = workItem;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        return;
    }

    registerModuleListeners() {
        return;
    }

    drawModuleBackground() {
        return;
    }

    onWaveStarted() {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let queryResultNext = Engine.executeHelperVariant683(this);
        result = queryResultNext;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        enterBranchSixth = false;
        while (true) {
            if (enterBranchSixth || ((result & 1) != 0)) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (!enterBranchSeventh) {
                    result = Memory.readInt64(CoreLoopRewardsLevelModule.staticDescriptorPrimary);
                    if (result == 0) {
                        Memory.allocate(232);
                        Engine.executeHelperVariant309();
                        result = Memory.readInt64(workItemNext, 4008);
                    }
                    result.destroyAndFree();
                    Engine.executeHelperVariant548(localDataSixth);
                    queryResultAlt = CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepVariant13(localDataFifth, localDataSixth, localDataNext);
                    result = queryResultAlt;
                    workItem = localDataNext + 8;
                    workItemAlt = this.cachedHandleSecondary;
                    workItemAux = Memory.readInt64(this.cachedHandleSecondary);
                    shouldJumpFirst = false;
                    shouldJumpFourth = false;
                    if (Memory.readInt64(workItemAlt) != 0) {
                        workItemNext = this.cachedHandleTertiary;
                        workItemExtra = Memory.readInt64(this.cachedHandleTertiary);
                        if (Memory.readInt64(workItemNext) == workItemAux) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            do {
                                if (((Memory.readUint8(workItemExtra - 32)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemExtra - 16));
                                }
                                workItemFifth = workItemExtra - 64;
                                if (((Memory.readUint8(workItemExtra - 56)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemExtra - 40));
                                }
                                workItemExtra = workItemFifth;
                            } while (workItemAux != workItemExtra);
                            result = Memory.readInt64(workItemAlt);
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (enterBranchSeventh || (!shouldJumpFifth)) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    if (!enterBranchEighth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (enterBranchEighth || (!shouldJumpSecond)) {
                        if (!enterBranchEighth) {
                            workItemNext = this.cachedHandleTertiary;
                        }
                        enterBranchSixth = false;
                        this.cachedHandleSecondary = localDataAlt;
                        Memory.writeInt64(workItemNext, localDataAux);
                        this.cachedHandleFourth = localDataExtra;
                        Memory.writeInt64(workItem, 0);
                        Memory.writeInt64(workItem, 8, 0);
                        Memory.writeInt64(workItem, 16, 0);
                        localDataNext = GeneralAwardSet.ClassDescriptor;
                        if ((localDataSixth & 1) != 0) {
                            queryResult = Memory.release(localData);
                            result = queryResult;
                        }
                    }
                }
            }
            if (!shouldJumpFifth) {
                skipSectionThird = Boolean(shouldJumpSecond);
                if (!skipSectionThird) {
                    return result;
                }
            }
            if (!skipSectionThird) {
                result = workItemAux;
            }
            skipSectionThird = false;
            Memory.writeInt64(workItemNext, workItemAux);
            queryResultAux = Memory.release(result);
            Memory.writeInt64(workItemAlt, 0);
            Memory.writeInt64(workItemAlt, 8, 0);
            Memory.writeInt64(workItemAlt, 16, 0);
            result = queryResultAux;
            enterBranchSixth = true; continue;
            break;
        }
    }

    static processCoreLoopRewardsLevelModuleStep(zombie, target) {
        CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepTertiary(zombie);
        CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepFourth((zombie + 24), (target + 24));
        CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepFourth((zombie + 48), (target + 48));
        CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepFourth((zombie + 72), (target + 72));
        let queryResult = CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepFourth((zombie + 96), (target + 96));
        return queryResult;
    }

    static processCoreLoopRewardsLevelModuleStepSecondary(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let targetX = 0, computedMetric = 0, targetXNext = 0, workItem = 0, workItemNext = 0;
        targetX = zombie;
        targetXNext = zombie.facingDirection;
        if (targetX.facingDirection != 0) {
            computedMetric = Memory.readInt64(zombie, 104);
            if (computedMetric != targetXNext) {
                do {
                    workItem = computedMetric - 40;
                    if (((Memory.readUint8(computedMetric - 24)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetric - 8));
                    }
                    computedMetric = workItem;
                } while (targetXNext != computedMetric);
                targetX = zombie.facingDirection;
            } else {
                targetX = targetXNext;
            }
            Memory.writeInt64(zombie, 104, targetXNext);
            queryResult = Memory.release(targetX);
            targetX = queryResult;
        }
        targetXNext = zombie.maxBaseHealth;
        if (targetXNext != 0) {
            computedMetric = Memory.readInt64(zombie, 80);
            if (computedMetric != targetXNext) {
                do {
                    workItem = computedMetric - 40;
                    if (((Memory.readUint8(computedMetric - 24)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetric - 8));
                    }
                    computedMetric = workItem;
                } while (targetXNext != computedMetric);
                targetX = zombie.maxBaseHealth;
            } else {
                targetX = targetXNext;
            }
            Memory.writeInt64(zombie, 80, targetXNext);
            queryResultNext = Memory.release(targetX);
            targetX = queryResultNext;
        }
        targetXNext = zombie.prevPositionX;
        if (targetXNext != 0) {
            computedMetric = zombie.velocityX;
            if (computedMetric != targetXNext) {
                do {
                    workItem = computedMetric - 40;
                    if (((Memory.readUint8(computedMetric - 24)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetric - 8));
                    }
                    computedMetric = workItem;
                } while (targetXNext != computedMetric);
                targetX = zombie.prevPositionX;
            } else {
                targetX = targetXNext;
            }
            Memory.writeInt64(zombie, 56, targetXNext);
            queryResultAlt = Memory.release(targetX);
            targetX = queryResultAlt;
        }
        targetXNext = zombie.positionX;
        if (targetXNext != 0) {
            computedMetric = zombie.positionZ;
            if (computedMetric != targetXNext) {
                do {
                    workItem = computedMetric - 40;
                    if (((Memory.readUint8(computedMetric - 24)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetric - 8));
                    }
                    computedMetric = workItem;
                } while (targetXNext != computedMetric);
                targetX = zombie.positionX;
            } else {
                targetX = targetXNext;
            }
            Memory.writeInt64(zombie, 32, targetXNext);
            queryResultAux = Memory.release(targetX);
            targetX = queryResultAux;
        }
        targetXNext = Memory.readInt64(zombie);
        if (targetXNext != 0) {
            workItem = Memory.readInt64(zombie, 8);
            if (workItem == targetXNext) {
                targetX = targetXNext;
                Memory.writeInt64(zombie, 8, targetXNext);
                return Memory.release(targetX);
            }
            do {
                if (((Memory.readUint8(workItem - 24)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 8));
                }
                workItemNext = workItem - 64;
                if (((Memory.readUint8(workItem - 64)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 48));
                }
                workItem = workItemNext;
            } while (targetXNext != workItem);
            targetX = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, targetXNext);
            return Memory.release(targetX);
        }
        return targetX;
    }

    static processCoreLoopRewardsLevelModuleStepTertiary(zombie, target) {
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
                        Engine.executeHelperVariant9(result, workItemNext);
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

    static processCoreLoopRewardsLevelModuleStepFourth(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemAlt = target;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpSixth = false;
            stepGuardSecond: {
                shouldJumpFifth = false;
                if (result != 0) {
                    targetX = (result >> 3) * 14757395258967641293;
                    if (targetX >= (461168601842738791)) break stepGuard;
                    allocatedBuffer = Memory.allocate(result);
                    Memory.writeInt64(zombie, allocatedBuffer);
                    Memory.writeInt64(zombie, 8, allocatedBuffer);
                    Memory.writeInt64(zombie, 16, (allocatedBuffer + (targetX * 40)));
                    result = allocatedBuffer;
                    workItemNext = allocatedBuffer;
                    workItemExtra = Memory.readInt64(target);
                    workItemFifth = Memory.readInt64(target, 8);
                    shouldJumpFourth = false;
                    if (workItemExtra != workItemFifth) {
                        shouldJumpThird = false;
                        do {
                            Memory.writeInt32(workItemNext, 8, (Memory.readInt32(workItemExtra, 8)));
                            Memory.writeInt64(workItemNext, Memory.readInt64(workItemExtra));
                            Memory.writeInt64((workItemNext + 16), 0);
                            Memory.writeInt64(workItemNext, 24, 0);
                            Memory.writeInt64(workItemNext, 32, 0);
                            workItem = workItemExtra + 16;
                            workItemAlt = workItemNext + 16;
                            shouldJumpSecond = false;
                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                            } else {
                                targetX = workItemExtra.positionX;
                                if (targetX >= -16) break stepGuardSecond;
                                workItemAux = workItemExtra.positionZ;
                                shouldJumpFirst = false;
                                if (targetX < 23) {
                                    Memory.writeUint8(workItemAlt, (targetX << 1));
                                    workItemAlt = workItemAlt + 1;
                                    if (targetX != 0) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    allocatedBufferNext = Memory.allocate((targetX + 16) & 18446744073709551600);
                                    Memory.writeInt64(workItemNext, 24, targetX);
                                    Memory.writeInt64(workItemNext, 32, allocatedBufferNext);
                                    Memory.writeInt64(workItemNext, 16, (((targetX + 16) & 18446744073709551600) | 1));
                                    workItemAlt = allocatedBufferNext;
                                    queryResult = Memory.copy(workItemAlt, workItemAux, targetX);
                                    result = queryResult;
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeUint8(workItemAlt + targetX, 0);
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 40));
                            workItemNext = Memory.readInt64(zombie, 8) + 40;
                            workItemExtra = workItemExtra + 40;
                        } while (workItemFifth != workItemExtra);
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    return result;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                RuntimeError.throwLengthError(workItemAlt);
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processCoreLoopRewardsLevelModuleStepFifth(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.executeHelperVariant525(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = CoreLoopRewardsLevelModule.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processCoreLoopRewardsLevelModuleStepSixth(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        shouldJumpFifth = false;
        shouldJumpStep10 = false;
        stepGuardThird: {
            shouldJumpFourth = false;
            shouldJumpStep9 = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                shouldJumpEighth = false;
                stepGuard: {
                    shouldJumpSeventh = false;
                    if (((Memory.readUint8(target)) & 1) == 0) {
                        Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
                        Memory.writeBlock128(zombie, Memory.readBlock128(target));
                    } else {
                        workItemNext = Memory.readInt64(target, 8);
                        if (workItemNext >= -16) break stepGuard;
                        workItemAlt = Memory.readInt64(target, 16);
                        shouldJumpSixth = false;
                        if (workItemNext < 23) {
                            Memory.writeUint8(zombie, (workItemNext << 1));
                            workItemAux = zombie + 1;
                            if (workItemNext != 0) {
                                shouldJumpSixth = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            Memory.writeInt64(zombie, 8, workItemNext);
                            Memory.writeInt64(zombie, 16, allocatedBuffer);
                            Memory.writeInt64(zombie, (((workItemNext + 16) & 18446744073709551600) | 1));
                            workItemAux = allocatedBuffer;
                            Memory.copy(workItemAux, workItemAlt, workItemNext);
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            Memory.writeUint8(workItemAux + workItemNext, 0);
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        Memory.writeInt64((zombie + 32), 0);
                        Memory.writeInt64((zombie + 32) + 8, 0);
                        Memory.writeInt64((zombie + 32) + 16, 0);
                        Memory.writeInt32((zombie + 32) - 8, (target.positionX));
                        workItem = target + 32;
                        workItemNext = zombie + 32;
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                            Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
                        } else {
                            workItemAlt = target.gridCol;
                            if (workItemAlt >= -16) break stepGuardSecond;
                            workItemAux = target.prevPositionX;
                            shouldJumpFirst = false;
                            if (workItemAlt < 23) {
                                Memory.writeUint8(workItemNext, (workItemAlt << 1));
                                workItemExtra = workItemNext + 1;
                                if (workItemAlt != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                Memory.writeInt64(zombie, 40, workItemAlt);
                                Memory.writeInt64(zombie, 48, allocatedBufferNext);
                                Memory.writeInt64(zombie, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                                workItemExtra = allocatedBufferNext;
                                Memory.copy(workItemExtra, workItemAux, workItemAlt);
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemExtra + workItemAlt, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            Memory.writeInt64((zombie + 64), 0);
                            Memory.writeInt64((zombie + 64) + 8, 0);
                            Memory.writeInt64((zombie + 64) + 16, 0);
                            Memory.writeInt32((zombie + 64) - 8, (target.velocityX));
                            workItem = target + 64;
                            workItemAlt = zombie + 64;
                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                            } else {
                                workItemAux = target.maxBaseHealth;
                                if (workItemAux >= -16) break stepGuardThird;
                                workItemExtra = Memory.readInt64(target, 80);
                                if (workItemAux < 23) {
                                    Memory.writeUint8(workItemAlt, (workItemAux << 1));
                                    workItemFifth = workItemAlt + 1;
                                    if (workItemAux != 0) {
                                        Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                        Memory.writeUint8(workItemFifth + workItemAux, 0);
                                        queryResult = Engine.executeHelperVariant66((zombie + 88), (target + 88));
                                        return queryResult;
                                    }
                                    Memory.writeUint8(workItemFifth + workItemAux, 0);
                                    queryResult = Engine.executeHelperVariant66((zombie + 88), (target + 88));
                                    return queryResult;
                                }
                                allocatedBufferAlt = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                Memory.writeInt64(zombie, 72, workItemAux);
                                Memory.writeInt64(zombie, 80, allocatedBufferAlt);
                                Memory.writeInt64(zombie, 64, (((workItemAux + 16) & 18446744073709551600) | 1));
                                workItemFifth = allocatedBufferAlt;
                                Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                Memory.writeUint8(workItemFifth + workItemAux, 0);
                            }
                            queryResult = Engine.executeHelperVariant66((zombie + 88), (target + 88));
                            return queryResult;
                        }
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        RuntimeError.throwLengthError(zombie);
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
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError(workItemNext);
                }
            }
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    static processCoreLoopRewardsLevelModuleStepSeventh(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0;
        let queryResult = CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepVariant10(zombie, computedMetric, target);
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = queryResult;
        workItemExtra = target;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if (workItemNext == 0) {
                allocatedBuffer = Memory.allocate(176);
                Memory.writeInt64((allocatedBuffer + 32), 0);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                result = allocatedBuffer + 32;
                workItemNext = allocatedBuffer;
                shouldJumpSecond = false;
                if (((Memory.readUint8(target)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(target, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(target));
                } else {
                    workItemAux = Memory.readInt64(target, 8);
                    if (workItemAux >= -16) break stepGuard;
                    workItemExtra = Memory.readInt64(target, 16);
                    shouldJumpFirst = false;
                    if (workItemAux < 23) {
                        Memory.writeUint8(workItemNext, 32, (workItemAux << 1));
                        workItemFifth = workItemNext + 33;
                        if (workItemAux != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        Memory.writeInt64(workItemNext, 40, workItemAux);
                        Memory.writeInt64(workItemNext, 48, allocatedBufferNext);
                        Memory.writeInt64(workItemNext, 32, (((workItemAux + 16) & 18446744073709551600) | 1));
                        workItemFifth = allocatedBufferNext;
                        Memory.copy(workItemFifth, workItemExtra, workItemAux);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemFifth + workItemAux, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.fill((workItemNext + 56), 0, 120);
                    Memory.writeInt64(workItemNext, 0);
                    Memory.writeInt64(workItemNext, 8, 0);
                    Memory.writeInt64(workItemNext, 16, localData);
                    Memory.writeInt64(workItemAlt, workItemNext);
                    workItem = Memory.readInt64(Memory.readInt64(zombie));
                    if (workItem != 0) {
                        Memory.writeInt64(zombie, workItem);
                    }
                    Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                    Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return workItemNext + 56;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processCoreLoopRewardsLevelModuleStepEighth(zombie, target, context) {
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

    static processCoreLoopRewardsLevelModuleStepVariant9(zombie, context, outResult) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let allocatedBufferNext = Memory.allocate(168);
        Memory.writeInt64(outResult, allocatedBufferNext);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBufferNext + 32), 0);
        Memory.writeInt64(allocatedBufferNext, 40, 0);
        Memory.writeInt64(allocatedBufferNext, 48, 0);
        result = allocatedBufferNext + 32;
        workItem = Memory.readInt64(context);
        workItemNext = allocatedBufferNext;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    Memory.writeUint8(workItemNext, 32, (workItemAlt << 1));
                    workItemExtra = workItemNext + 33;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    Memory.writeInt64(workItemNext, 40, workItemAlt);
                    Memory.writeInt64(workItemNext, 48, allocatedBuffer);
                    Memory.writeInt64(workItemNext, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                    workItemExtra = allocatedBuffer;
                    queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                    result = queryResult;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeInt32(workItemNext, 80, 1.0);
                Memory.writeInt64(workItemNext, 64, 0);
                Memory.writeInt64(workItemNext, 72, 0);
                Memory.writeInt64(workItemNext, 56, 0);
                Memory.writeInt64(workItemNext, 96, 0);
                Memory.writeInt64(workItemNext, 104, 0);
                Memory.writeInt64(workItemNext, 88, 0);
                Memory.writeInt64(workItemNext, 152, 0);
                Memory.writeInt64(workItemNext, 160, 0);
                Memory.writeInt64(workItemNext, 136, 0);
                Memory.writeInt64(workItemNext, 144, 0);
                Memory.writeInt64(workItemNext, 120, 0);
                Memory.writeInt64(workItemNext, 128, 0);
                Memory.writeInt32(workItemNext, 112, 0);
                Memory.writeUint8(outResult, 16, 1);
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processCoreLoopRewardsLevelModuleStepVariant10(zombie, target, context) {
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

    static processCoreLoopRewardsLevelModuleStepVariant11(zombie, target, context) {
        let computedMetric = 0;
        let shouldJumpFirst = false;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeInt64(zombie, CoreLoopCurrencyRewardChooser.ClassDescriptor);
        Memory.writeInt64((zombie + 16), 0);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeInt64(zombie, 32, 0);
        let queryResult = Engine.executeHelperVariant188(target, computedMetric);
        result = queryResult;
        workItem = context;
        workItemNext = zombie + 16;
        workItemAux = Memory.readInt64(zombie, 16);
        shouldJumpFirst = false;
        if (Memory.readInt64(workItemNext) != 0) {
            targetX = zombie.positionX;
            workItemAlt = zombie + 24;
            if (targetX == workItemAux) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                do {
                    workItemExtra = targetX - 48;
                    if (((Memory.readUint8(targetX - 32)) & 1) != 0) {
                        Memory.release(Memory.readInt64(targetX - 16));
                    }
                    targetX = workItemExtra;
                } while (workItemAux != targetX);
                result = Memory.readInt64(zombie);
            }
        } else {
            workItemAlt = zombie + 24;
            Memory.writeInt64(zombie, 16, localData);
            Memory.writeInt64(workItemAlt, localDataAlt);
            Memory.writeInt32(zombie, 40, (workItem));
            Memory.writeInt64(zombie, 32, localDataNext);
            return result;
            result = workItemAux;
        }
        Memory.writeInt64(workItemAlt, workItemAux);
        let queryResultNext = Memory.release(result);
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        result = queryResultNext;
        Memory.writeInt64(zombie, 16, localData);
        Memory.writeInt64(workItemAlt, localDataAlt);
        Memory.writeInt32(zombie, 40, (workItem));
        Memory.writeInt64(zombie, 32, localDataNext);
        return result;
    }

    static getCachedStringList() {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let computedMetric = {};
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let resolvedEntity = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let resolvedEntityNext = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || (((Memory.atomicLoad(CoreLoopRewardsLevelModule.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    resolvedEntity = WeakRef.resolve(CoreLoopRewardsLevelModule.staticDescriptorSecondary);
                    if ((resolvedEntity & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(CoreLoopRewardsLevelModule.staticDescriptorSecondary);
                        if (resolvedEntityNext != 0) {
                            return WeakRef.resolve(CoreLoopRewardsLevelModule.staticDescriptorSecondary);
                        }
                    }
                    resolvedEntityNext = Memory.readInt64(CoreLoopRewardsLevelModule.staticDescriptorTertiary);
                    if (resolvedEntityNext == 0) {
                        allocatedBuffer = Memory.allocate(176);
                        Memory.writeInt64(workItem, 216, allocatedBuffer);
                        Memory.writeInt32(allocatedBuffer, 8, 100);
                        Memory.writeInt64(allocatedBuffer, 136, 0);
                        Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
                        Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
                        Memory.writeInt64((allocatedBuffer + 128), 0);
                        Memory.fill((allocatedBuffer + 24), 0, 96);
                        Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
                        Memory.writeInt64((allocatedBuffer + 152), 0);
                        Memory.writeInt64(allocatedBuffer, 160, 0);
                        Memory.writeUint16(allocatedBuffer, 172, 0);
                        Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
                        Memory.writeInt32(allocatedBuffer, 168, 141);
                        resolvedEntityNext = allocatedBuffer;
                    }
                    queryResult = WeakRef.fromObject();
                    queryResultExtra = Engine.executeHelperVariant730(queryResult, "s");
                    localData = queryResultExtra;
                    queryResultNext = WeakRef.fromObject();
                    WeakRef.notEquals(queryResultNext, queryResultExtra);
                    queryResultAlt = WeakRef.fromObject();
                    queryResultFifth = WeakRef.equals(queryResultAlt, queryResultExtra);
                    localDataNext = queryResultFifth;
                    Engine.executeHelperVariant155(resolvedEntityNext, 55, computedMetric, entityWeakRef);
                    WeakRef.assign(CoreLoopRewardsLevelModule.staticDescriptorSecondary, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = WeakRef.fromObject();
                    WeakRef.releaseHandle(queryResultAux, localData);
                    localDataNext = CoreLoopRewardsLevelModule.staticDescriptorFourth;
                    return WeakRef.resolve(CoreLoopRewardsLevelModule.staticDescriptorSecondary);
                }
                queryResultSixth = NativeRuntime.StaticInitGuard.acquire(CoreLoopRewardsLevelModule.staticDescriptorPrimary);
                if (queryResultSixth == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            WeakRef.initEmpty(CoreLoopRewardsLevelModule.staticDescriptorSecondary);
            NativeRuntime.StaticInitGuard.registerAtExit(CoreLoopRewardsLevelModule.staticDescriptorFifth, CoreLoopRewardsLevelModule.staticDescriptorSecondary, CoreLoopRewardsLevelModule.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(CoreLoopRewardsLevelModule.staticDescriptorPrimary);
            enterBranchSecond = true; continue;
            break;
        }
    }

    static getCachedStringListSecondary() {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let computedMetric = {};
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let resolvedEntity = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let resolvedEntityNext = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || (((Memory.atomicLoad(CoreLoopRewardsLevelModule.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    resolvedEntity = WeakRef.resolve(CoreLoopRewardsLevelModule.staticDescriptorSecondary);
                    if ((resolvedEntity & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(CoreLoopRewardsLevelModule.staticDescriptorSecondary);
                        if (resolvedEntityNext != 0) {
                            return WeakRef.resolve(CoreLoopRewardsLevelModule.staticDescriptorSecondary);
                        }
                    }
                    resolvedEntityNext = Memory.readInt64(CoreLoopRewardsLevelModule.staticDescriptorTertiary);
                    if (resolvedEntityNext == 0) {
                        allocatedBuffer = Memory.allocate(176);
                        Memory.writeInt64(workItem, 216, allocatedBuffer);
                        Memory.writeInt32(allocatedBuffer, 8, 100);
                        Memory.writeInt64(allocatedBuffer, 136, 0);
                        Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
                        Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
                        Memory.writeInt64((allocatedBuffer + 128), 0);
                        Memory.fill((allocatedBuffer + 24), 0, 96);
                        Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
                        Memory.writeInt64((allocatedBuffer + 152), 0);
                        Memory.writeInt64(allocatedBuffer, 160, 0);
                        Memory.writeUint16(allocatedBuffer, 172, 0);
                        Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
                        Memory.writeInt32(allocatedBuffer, 168, 141);
                        resolvedEntityNext = allocatedBuffer;
                    }
                    queryResult = WeakRef.fromObject();
                    queryResultExtra = Engine.executeHelperVariant730(queryResult, "r");
                    localData = queryResultExtra;
                    queryResultNext = WeakRef.fromObject();
                    WeakRef.notEquals(queryResultNext, queryResultExtra);
                    queryResultAlt = WeakRef.fromObject();
                    queryResultFifth = WeakRef.equals(queryResultAlt, queryResultExtra);
                    localDataNext = queryResultFifth;
                    CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepFifth(resolvedEntityNext, 55, computedMetric, entityWeakRef);
                    WeakRef.assign(CoreLoopRewardsLevelModule.staticDescriptorSecondary, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = WeakRef.fromObject();
                    WeakRef.releaseHandle(queryResultAux, localData);
                    localDataNext = CoreLoopRewardsLevelModule.staticDescriptorFourth;
                    return WeakRef.resolve(CoreLoopRewardsLevelModule.staticDescriptorSecondary);
                }
                queryResultSixth = NativeRuntime.StaticInitGuard.acquire(CoreLoopRewardsLevelModule.staticDescriptorPrimary);
                if (queryResultSixth == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            WeakRef.initEmpty(CoreLoopRewardsLevelModule.staticDescriptorSecondary);
            NativeRuntime.StaticInitGuard.registerAtExit(CoreLoopRewardsLevelModule.staticDescriptorFifth, CoreLoopRewardsLevelModule.staticDescriptorSecondary, CoreLoopRewardsLevelModule.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(CoreLoopRewardsLevelModule.staticDescriptorPrimary);
            enterBranchSecond = true; continue;
            break;
        }
    }

    static processCoreLoopRewardsLevelModuleStepVariant12(target, outResult) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = CoreLoopRewardsLevelModule.getCachedStringList();
        let queryResultNext = CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepEighth((queryResult + 40), localDataNext, target);
        workItem = Memory.readInt64(queryResultNext);
        workItemNext = queryResult;
        workItemAlt = queryResult + 40;
        workItemAux = queryResultNext;
        if (workItem == 0) {
            CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepVariant9(workItemAlt, CoreLoopRewardsLevelModule.staticDescriptorPrimary, localData, localDataAux, localDataAlt);
            Memory.writeInt64(localDataAlt, 0);
            Memory.writeInt64(localDataAlt, 8, 0);
            Memory.writeInt64(localDataAlt, 16, localDataNext);
            Memory.writeInt64(workItemAux, localDataAlt);
            workItem = Memory.readInt64(Memory.readInt64(workItemAlt));
            if (workItem != 0) {
                Memory.writeInt64(workItemAlt, workItem);
            }
            Engine.executeHelperVariant5(workItemNext.prevPositionX);
            Memory.writeInt64(workItemNext, 56, (workItemNext.velocityX + 1));
            workItem = localDataAlt;
        }
        let queryResultAlt = CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepSixth(outResult, (workItem + 56));
        return queryResultAlt;
    }

    static processCoreLoopRewardsLevelModuleStepVariant13(zombie, outResult) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepVariant12(zombie, localDataNinth);
        let queryResult = CoreLoopRewardsLevelModule.getCachedStringListSecondary();
        let queryResultNext = CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepSeventh((queryResult + 40), (localDataNinth + 32));
        CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStep(localDataEighth, queryResultNext);
        let queryResultAlt = CoreLoopRewardsLevelModule.getCachedStringListSecondary();
        let queryResultAux = CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepSeventh((queryResultAlt + 40), (localDataNinth + 64), localDataNinth);
        CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStep(localDataSeventh, queryResultAux);
        CoreLoopRewardsLevelModule.processPlantXP(zombie, localDataNinth, localDataEighth, localDataSeventh, outResult);
        CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepSecondary(localDataSeventh);
        let queryResultExtra = CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepSecondary(localDataEighth);
        result = queryResultExtra;
        workItemNext = localDataFifth;
        if (workItemNext != 0) {
            workItem = localDataSixth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = localDataFifth;
            } else {
                result = workItemNext;
            }
            localDataSixth = workItemNext;
            queryResultFifth = Memory.release(result);
            result = queryResultFifth;
        }
        if ((localDataAux & 1) == 0) {
            if ((localDataNext & 1) != 0) {
                queryResultSixth = Memory.release(localDataAlt);
                result = queryResultSixth;
                if ((localDataNinth & 1) != 0) {
                queryResultSeventh = Memory.release(localData);
                return queryResultSeventh;
                }
                return result;
            }
            if ((localDataNinth & 1) != 0) {
                queryResultSeventh = Memory.release(localData);
                result = queryResultSeventh;
            }
            return result;
        }
        let queryResultEighth = Memory.release(localDataExtra);
        result = queryResultEighth;
        if ((localDataNext & 1) == 0) {
            if ((localDataNinth & 1) != 0) {
            queryResultSeventh = Memory.release(localData);
            result = queryResultSeventh;
            }
            return result;
        }
        queryResultSixth = Memory.release(localDataAlt);
        result = queryResultSixth;
        if ((localDataNinth & 1) != 0) {
            queryResultSeventh = Memory.release(localData);
            return queryResultSeventh;
        }
        return result;
    }

    static processPlantXP(target, context, options, outResult) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, skipSectionStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, enterBranchStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, enterBranchStep77 = false, enterBranchStep78 = false, enterBranchStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, enterBranchStep82 = false, enterBranchStep83 = false, enterBranchStep84 = false, enterBranchStep85 = false, enterBranchStep86 = false, enterBranchStep87 = false, enterBranchStep88 = false, enterBranchStep89 = false, enterBranchStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false, skipSectionStep93 = false, skipSectionStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, enterBranchStep131 = false, enterBranchStep132 = false, enterBranchStep133 = false, enterBranchStep134 = false, enterBranchStep135 = false, enterBranchStep136 = false, enterBranchStep137 = false, enterBranchStep138 = false, enterBranchStep139 = false, enterBranchStep140 = false, enterBranchStep141 = false, enterBranchStep142 = false, enterBranchStep143 = false, enterBranchStep144 = false, enterBranchStep145 = false, enterBranchStep146 = false, enterBranchStep147 = false, enterBranchStep148 = false, enterBranchStep149 = false, enterBranchStep150 = false, enterBranchStep151 = false, enterBranchStep152 = false, enterBranchStep153 = false, enterBranchStep154 = false, shouldJumpStep155 = false, shouldJumpStep156 = false, shouldJumpStep157 = false, shouldJumpStep158 = false, shouldJumpStep159 = false, shouldJumpStep160 = false, shouldJumpStep161 = false, shouldJumpStep162 = false, shouldJumpStep163 = false, shouldJumpStep164 = false, shouldJumpStep165 = false, shouldJumpStep166 = false, shouldJumpStep167 = false, shouldJumpStep168 = false, shouldJumpStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, shouldJumpStep173 = false, shouldJumpStep174 = false;
        let workItem = 0, computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, randomRoll = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0;
        CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepVariant11(localDataExtra, (context + 24), 11);
        localDataExtra = CoreLoopCoinsRewardChooser.ClassDescriptor;
        CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepVariant11(localDataNext, (context + 48), 12);
        localDataNext = CoreLoopGemRewardChooser.ClassDescriptor;
        CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepVariant11(localDataSlot17, (context + 72), 28);
        localDataSlot17 = CoreLoopMintRewardChooser.ClassDescriptor;
        CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepVariant11(localDataSlot14, (context + 96), 29);
        localDataSlot14 = CoreLoopSeasonCrownRewardChooser.ClassDescriptor;
        CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepVariant14(localDataTenth, context);
        CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepVariant14(localDataSeventh, options);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 24, 0);
        Memory.writeInt64(outResult, GeneralAwardSet.ClassDescriptor);
        Memory.writeInt64(outResult, 8, 0);
        workItemAux = outResult;
        workItemExtra = target;
        workItemFifth = target.facingDirection;
        workItemSixth = target.renderScale;
        workItemTenth = GeneralAwardSet.ClassDescriptor;
        shouldJumpSixth = false;
        shouldJumpStep11 = false;
        shouldJumpStep17 = false;
        enterBranchStep31 = false;
        enterBranchStep32 = false;
        enterBranchStep33 = false;
        enterBranchStep34 = false;
        enterBranchStep35 = false;
        shouldJumpStep51 = false;
        shouldJumpStep109 = false;
        shouldJumpStep174 = false;
        while (true) {
            shouldJumpStep50 = false;
            enterBranchStep74 = false;
            shouldJumpStep108 = false;
            shouldJumpStep173 = false;
            while (true) {
                shouldJumpStep107 = false;
                enterBranchStep131 = false;
                shouldJumpStep172 = false;
                while (true) {
                    shouldJumpStep171 = false;
                    while (enterBranchStep131 || (enterBranchStep74 || (enterBranchStep35 || true))) {
                        enterBranchStep132 = Boolean(enterBranchStep131);
                        if (!enterBranchStep132) {
                            enterBranchStep75 = Boolean(enterBranchStep74);
                            if (!enterBranchStep75) {
                                enterBranchStep36 = Boolean(enterBranchStep35);
                                shouldJumpStep49 = false;
                            }
                            enterBranchStep76 = false;
                            shouldJumpStep106 = false;
                        }
                        shouldJumpStep170 = false;
                        while (enterBranchStep132 || true) {
                            enterBranchStep133 = Boolean(enterBranchStep132);
                            if (!enterBranchStep133) {
                                shouldJumpStep105 = false;
                            }
                            enterBranchStep134 = false;
                            shouldJumpStep169 = false;
                            while (true) {
                                shouldJumpStep168 = false;
                                while (enterBranchStep134 || (enterBranchStep133 || (enterBranchStep76 || (enterBranchStep75 || (enterBranchStep36 || (enterBranchStep34 || true)))))) {
                                    enterBranchStep135 = Boolean(enterBranchStep134);
                                    shouldJumpStep155 = false;
                                    if (!enterBranchStep135) {
                                        if (enterBranchStep133) {
                                            shouldJumpStep155 = true;
                                        }
                                        if (!shouldJumpStep155) {
                                            enterBranchStep77 = Boolean(enterBranchStep76);
                                            shouldJumpStep95 = false;
                                            if (!enterBranchStep77) {
                                                if (enterBranchStep75) {
                                                    shouldJumpStep95 = true;
                                                }
                                                if (!shouldJumpStep95) {
                                                    enterBranchStep37 = Boolean(enterBranchStep36);
                                                    shouldJumpStep42 = false;
                                                    if (!enterBranchStep37) {
                                                        if (enterBranchStep34) {
                                                            shouldJumpStep42 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep42) {
                                                        shouldJumpStep49 = true;
                                                        break;
                                                    }
                                                    shouldJumpStep48 = false;
                                                }
                                            }
                                            if (shouldJumpStep95) {
                                                shouldJumpStep105 = true;
                                                break;
                                            }
                                            enterBranchStep78 = false;
                                            shouldJumpStep104 = false;
                                        }
                                    }
                                    if (shouldJumpStep155) {
                                        shouldJumpStep168 = true;
                                        break;
                                    }
                                    shouldJumpStep167 = false;
                                    while (enterBranchStep135 || true) {
                                        enterBranchStep136 = Boolean(enterBranchStep135);
                                        if (!enterBranchStep136) {
                                            shouldJumpStep103 = false;
                                        }
                                        enterBranchStep137 = false;
                                        shouldJumpStep166 = false;
                                        while (true) {
                                            shouldJumpStep165 = false;
                                            while (enterBranchStep137 || (enterBranchStep136 || (enterBranchStep78 || (enterBranchStep77 || (enterBranchStep37 || (enterBranchStep33 || true)))))) {
                                                enterBranchStep138 = Boolean(enterBranchStep137);
                                                shouldJumpStep156 = false;
                                                if (!enterBranchStep138) {
                                                    if (enterBranchStep136) {
                                                        shouldJumpStep156 = true;
                                                    }
                                                    if (!shouldJumpStep156) {
                                                        enterBranchStep79 = Boolean(enterBranchStep78);
                                                        shouldJumpStep96 = false;
                                                        if (!enterBranchStep79) {
                                                            if (enterBranchStep77) {
                                                                shouldJumpStep96 = true;
                                                            }
                                                            if (!shouldJumpStep96) {
                                                                enterBranchStep38 = Boolean(enterBranchStep37);
                                                                shouldJumpStep43 = false;
                                                                if (!enterBranchStep38) {
                                                                    if (enterBranchStep33) {
                                                                        shouldJumpStep43 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep43) {
                                                                    shouldJumpStep48 = true;
                                                                    break;
                                                                }
                                                                shouldJumpStep47 = false;
                                                            }
                                                        }
                                                        if (shouldJumpStep96) {
                                                            shouldJumpStep103 = true;
                                                            break;
                                                        }
                                                        enterBranchStep80 = false;
                                                        shouldJumpStep102 = false;
                                                    }
                                                }
                                                if (shouldJumpStep156) {
                                                    shouldJumpStep165 = true;
                                                    break;
                                                }
                                                shouldJumpStep164 = false;
                                                while (enterBranchStep138 || true) {
                                                    enterBranchStep139 = Boolean(enterBranchStep138);
                                                    if (!enterBranchStep139) {
                                                        shouldJumpStep101 = false;
                                                    }
                                                    enterBranchStep140 = false;
                                                    shouldJumpStep163 = false;
                                                    while (true) {
                                                        shouldJumpStep162 = false;
                                                        while (enterBranchStep140 || (enterBranchStep139 || (enterBranchStep80 || (enterBranchStep79 || (enterBranchStep38 || (enterBranchStep32 || true)))))) {
                                                            enterBranchStep141 = Boolean(enterBranchStep140);
                                                            shouldJumpStep157 = false;
                                                            if (!enterBranchStep141) {
                                                                if (enterBranchStep139) {
                                                                    shouldJumpStep157 = true;
                                                                }
                                                                if (!shouldJumpStep157) {
                                                                    enterBranchStep81 = Boolean(enterBranchStep80);
                                                                    shouldJumpStep97 = false;
                                                                    if (!enterBranchStep81) {
                                                                        if (enterBranchStep79) {
                                                                            shouldJumpStep97 = true;
                                                                        }
                                                                        if (!shouldJumpStep97) {
                                                                            enterBranchStep39 = Boolean(enterBranchStep38);
                                                                            shouldJumpStep44 = false;
                                                                            if (!enterBranchStep39) {
                                                                                if (enterBranchStep32) {
                                                                                    shouldJumpStep44 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep44) {
                                                                                shouldJumpStep47 = true;
                                                                                break;
                                                                            }
                                                                            shouldJumpStep46 = false;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep97) {
                                                                        shouldJumpStep101 = true;
                                                                        break;
                                                                    }
                                                                    enterBranchStep82 = false;
                                                                    shouldJumpStep100 = false;
                                                                }
                                                            }
                                                            if (shouldJumpStep157) {
                                                                shouldJumpStep162 = true;
                                                                break;
                                                            }
                                                            shouldJumpStep161 = false;
                                                            while (enterBranchStep141 || true) {
                                                                enterBranchStep142 = Boolean(enterBranchStep141);
                                                                if (!enterBranchStep142) {
                                                                    shouldJumpStep99 = false;
                                                                }
                                                                enterBranchStep143 = false;
                                                                shouldJumpStep160 = false;
                                                                while (true) {
                                                                    shouldJumpStep159 = false;
                                                                    if (enterBranchStep143 || (enterBranchStep142 || (enterBranchStep82 || (enterBranchStep81 || (enterBranchStep39 || (enterBranchStep31 || (workItemExtra.renderScale != workItemExtra.facingDirection))))))) {
                                                                        enterBranchStep144 = Boolean(enterBranchStep143);
                                                                        shouldJumpStep158 = false;
                                                                        if (!enterBranchStep144) {
                                                                            if (enterBranchStep142) {
                                                                                shouldJumpStep158 = true;
                                                                            }
                                                                            if (!shouldJumpStep158) {
                                                                                enterBranchStep83 = Boolean(enterBranchStep82);
                                                                                shouldJumpStep98 = false;
                                                                                if (!enterBranchStep83) {
                                                                                    if (enterBranchStep81) {
                                                                                        shouldJumpStep98 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep98) {
                                                                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                                                                        shouldJumpStep45 = false;
                                                                                        if (!enterBranchStep40) {
                                                                                            if (enterBranchStep31) {
                                                                                                shouldJumpStep45 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep45) {
                                                                                                workItemSeventh = CoreLoopRewardsLevelModule.staticDescriptorPrimary;
                                                                                                computedMetricNext = 2.3283064e-10;
                                                                                                computedMetricAlt = 0.0;
                                                                                                shouldJumpFifth = false;
                                                                                                shouldJumpStep10 = false;
                                                                                                shouldJumpStep16 = false;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep45) {
                                                                                            shouldJumpStep46 = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep98) {
                                                                                    shouldJumpStep99 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep158) {
                                                                            shouldJumpStep159 = true;
                                                                        }
                                                                        if (!shouldJumpStep159) {
                                                                            if (enterBranchStep144 || (!shouldJumpStep99)) {
                                                                                enterBranchStep145 = Boolean(enterBranchStep144);
                                                                                if (enterBranchStep145 || (enterBranchStep83 || (!shouldJumpStep46))) {
                                                                                    enterBranchStep146 = Boolean(enterBranchStep145);
                                                                                    if (!enterBranchStep146) {
                                                                                        enterBranchStep84 = Boolean(enterBranchStep83);
                                                                                    }
                                                                                    do {
                                                                                        enterBranchStep147 = Boolean(enterBranchStep146);
                                                                                        if (!enterBranchStep147) {
                                                                                            enterBranchStep85 = Boolean(enterBranchStep84);
                                                                                            if (!enterBranchStep85) {
                                                                                                skipSectionStep41 = Boolean(enterBranchStep40);
                                                                                                if (!skipSectionStep41) {
                                                                                                    workItem = (((Memory.readUint8(workItemSixth)) & 1) == 0) ? ((Memory.readUint8(workItemSixth)) >> 1) : Memory.readInt64(workItemSixth, 8);
                                                                                                }
                                                                                                if (!skipSectionStep41) {
                                                                                                    workItemNext = Memory.readUint8(workItemSixth);
                                                                                                }
                                                                                                if (!skipSectionStep41) {
                                                                                                    workItemAlt = workItem - 4;
                                                                                                }
                                                                                                if (!skipSectionStep41) {
                                                                                                    shouldJumpFourth = false;
                                                                                                }
                                                                                                if (!skipSectionStep41) {
                                                                                                    shouldJumpStep9 = false;
                                                                                                }
                                                                                                if (!skipSectionStep41) {
                                                                                                    shouldJumpStep15 = false;
                                                                                                }
                                                                                                if (!skipSectionStep41) {
                                                                                                    shouldJumpStep22 = false;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (enterBranchStep147 || (enterBranchStep85 || (!skipSectionStep41))) {
                                                                                            enterBranchStep148 = Boolean(enterBranchStep147);
                                                                                            if (!enterBranchStep148) {
                                                                                                enterBranchStep86 = Boolean(enterBranchStep85);
                                                                                            }
                                                                                            if (enterBranchStep148 || (enterBranchStep86 || (workItemAlt <= 10))) {
                                                                                                enterBranchStep149 = Boolean(enterBranchStep148);
                                                                                                if (!enterBranchStep149) {
                                                                                                    enterBranchStep87 = Boolean(enterBranchStep86);
                                                                                                    if (!enterBranchStep87) {
                                                                                                        computedMetric = Memory.readInt32(workItemSeventh + (workItemAlt << 2)) + workItemSeventh;
                                                                                                        shouldJumpThird = false;
                                                                                                        shouldJumpEighth = false;
                                                                                                        shouldJumpStep14 = false;
                                                                                                        shouldJumpStep21 = false;
                                                                                                        if (!(computedMetric == 0)) {
                                                                                                            if (computedMetric == 1) {
                                                                                                                shouldJumpEighth = true;
                                                                                                            }
                                                                                                            shouldJumpStep13 = false;
                                                                                                            shouldJumpStep20 = false;
                                                                                                            if (!shouldJumpEighth) {
                                                                                                                if ((computedMetric == 2) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 8) || (computedMetric == 9)) {
                                                                                                                    shouldJumpStep20 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep20) {
                                                                                                                    if (computedMetric == 3) {
                                                                                                                        shouldJumpStep13 = true;
                                                                                                                    }
                                                                                                                    shouldJumpStep19 = false;
                                                                                                                    if (!shouldJumpStep13) {
                                                                                                                        if (computedMetric == 10) {
                                                                                                                            shouldJumpThird = true;
                                                                                                                        }
                                                                                                                        shouldJumpStep18 = false;
                                                                                                                        if (!shouldJumpThird) {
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
                                                                                                            }
                                                                                                            if (shouldJumpStep20) {
                                                                                                                shouldJumpStep21 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep21) {
                                                                                                                if (shouldJumpStep13) {
                                                                                                                    shouldJumpStep14 = true;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (shouldJumpStep21) {
                                                                                                            shouldJumpStep22 = true;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                if (enterBranchStep149 || (enterBranchStep87 || (!shouldJumpStep22))) {
                                                                                                    enterBranchStep150 = Boolean(enterBranchStep149);
                                                                                                    if (!enterBranchStep150) {
                                                                                                        enterBranchStep88 = Boolean(enterBranchStep87);
                                                                                                        if (!enterBranchStep88) {
                                                                                                            if (shouldJumpStep14) {
                                                                                                                shouldJumpStep15 = true;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (enterBranchStep150 || (enterBranchStep88 || (!shouldJumpStep15))) {
                                                                                                        enterBranchStep151 = Boolean(enterBranchStep150);
                                                                                                        if (!enterBranchStep151) {
                                                                                                            enterBranchStep89 = Boolean(enterBranchStep88);
                                                                                                            if (!enterBranchStep89) {
                                                                                                                if (shouldJumpEighth) {
                                                                                                                    shouldJumpStep9 = true;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (enterBranchStep151 || (enterBranchStep89 || (!shouldJumpStep9))) {
                                                                                                            enterBranchStep152 = Boolean(enterBranchStep151);
                                                                                                            if (!enterBranchStep152) {
                                                                                                                enterBranchStep90 = Boolean(enterBranchStep89);
                                                                                                                if (!enterBranchStep90) {
                                                                                                                    if (shouldJumpThird) {
                                                                                                                        shouldJumpFourth = true;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (enterBranchStep152 || (enterBranchStep90 || (!shouldJumpFourth))) {
                                                                                                                enterBranchStep153 = Boolean(enterBranchStep152);
                                                                                                                if (!enterBranchStep153) {
                                                                                                                    enterBranchStep91 = Boolean(enterBranchStep90);
                                                                                                                }
                                                                                                                if (enterBranchStep153 || (enterBranchStep91 || ((Memory.readInt32((((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1))) == StringUtils.packAscii("Gems")))) {
                                                                                                                    enterBranchStep154 = Boolean(enterBranchStep153);
                                                                                                                    if (!enterBranchStep154) {
                                                                                                                        enterBranchStep92 = Boolean(enterBranchStep91);
                                                                                                                        if (!enterBranchStep92) {
                                                                                                                            CoreLoopCurrencyRewardChooser.prototype.destroy.call(localDataNext, localDataSlot12);
                                                                                                                            GeneralAwardSet.prototype.isInstanceOf.call(outResult, localDataSlot12);
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (enterBranchStep154 || (enterBranchStep92 || (workItemNinth != 0))) {
                                                                                                                        if (!enterBranchStep154) {
                                                                                                                            skipSectionStep94 = Boolean(enterBranchStep92);
                                                                                                                            if (!skipSectionStep94) {
                                                                                                                                shouldJumpStep52 = false;
                                                                                                                            }
                                                                                                                            if (!skipSectionStep94) {
                                                                                                                                if (workItemEighth != workItemNinth) {
                                                                                                                                    do {
                                                                                                                                        if (((Memory.readUint8(workItemEighth - 32)) & 1) != 0) {
                                                                                                                                            Memory.release(Memory.readInt64(workItemEighth - 16));
                                                                                                                                        }
                                                                                                                                        workItemTenth = workItemEighth - 64;
                                                                                                                                        if (((Memory.readUint8(workItemEighth - 56)) & 1) != 0) {
                                                                                                                                            Memory.release(Memory.readInt64(workItemEighth - 40));
                                                                                                                                        }
                                                                                                                                        workItemEighth = workItemTenth;
                                                                                                                                    } while (workItemNinth != workItemEighth);
                                                                                                                                    result = localData;
                                                                                                                                    workItemTenth = GeneralAwardSet.ClassDescriptor;
                                                                                                                                    shouldJumpStep52 = true;
                                                                                                                                }
                                                                                                                            }
                                                                                                                            if (!skipSectionStep94) {
                                                                                                                                skipSectionStep93 = Boolean(shouldJumpStep52);
                                                                                                                            }
                                                                                                                        }
                                                                                                                        enterBranchStep143 = false;
                                                                                                                        enterBranchStep140 = false;
                                                                                                                        enterBranchStep137 = false;
                                                                                                                        enterBranchStep134 = false;
                                                                                                                        enterBranchStep131 = false;
                                                                                                                        if (!skipSectionStep94) {
                                                                                                                            if (!skipSectionStep93) {
                                                                                                                                result = workItemNinth;
                                                                                                                            }
                                                                                                                        }
                                                                                                                        if (!skipSectionStep94) {
                                                                                                                            skipSectionStep93 = false;
                                                                                                                        }
                                                                                                                        skipSectionStep94 = false;
                                                                                                                        enterBranchStep82 = false;
                                                                                                                        enterBranchStep80 = false;
                                                                                                                        enterBranchStep78 = false;
                                                                                                                        enterBranchStep76 = false;
                                                                                                                        enterBranchStep74 = false;
                                                                                                                        Memory.release(result);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!skipSectionStep41) {
                                                                                            if (!shouldJumpStep22) {
                                                                                                if (shouldJumpStep15) {
                                                                                                    shouldJumpStep16 = true;
                                                                                                    break;
                                                                                                }
                                                                                                if (shouldJumpStep9) {
                                                                                                    shouldJumpStep10 = true;
                                                                                                    break;
                                                                                                }
                                                                                                if (shouldJumpFourth) {
                                                                                                    shouldJumpFifth = true;
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        skipSectionStep41 = false;
                                                                                        enterBranchStep35 = false;
                                                                                        enterBranchStep34 = false;
                                                                                        enterBranchStep33 = false;
                                                                                        enterBranchStep32 = false;
                                                                                        enterBranchStep31 = false;
                                                                                        workItemSixth = workItemSixth + 24;
                                                                                    } while (workItemSixth != options);
                                                                                    if (shouldJumpStep16) {
                                                                                        shouldJumpStep17 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep17) {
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
                                                                    if (shouldJumpStep159) {
                                                                        shouldJumpStep160 = true;
                                                                        break;
                                                                    }
                                                                    if (shouldJumpStep99) {
                                                                        shouldJumpStep100 = true;
                                                                        break;
                                                                    }
                                                                    if (shouldJumpStep46) {
                                                                        shouldJumpStep47 = true;
                                                                        break;
                                                                    }
                                                                    if (!shouldJumpStep17) {
                                                                        skipSectionStep12 = Boolean(shouldJumpStep11);
                                                                        if (!skipSectionStep12) {
                                                                            skipSectionSeventh = Boolean(shouldJumpSixth);
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                Engine.executeHelperVariant48((localDataSeventh + 32), localDataNinth, localDataSeventh);
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                if (outResult != 0) {
                                                                                    if (target != outResult) {
                                                                                        do {
                                                                                            if (((Memory.readUint8(workItemExtra - 32)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemExtra - 16));
                                                                                            }
                                                                                            workItemFifth = workItemExtra - 72;
                                                                                            if (((Memory.readUint8(workItemExtra - 72)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemExtra - 56));
                                                                                            }
                                                                                            workItemExtra = workItemFifth;
                                                                                        } while (outResult != workItemExtra);
                                                                                        result = localDataEighth;
                                                                                    } else {
                                                                                        result = outResult;
                                                                                    }
                                                                                    Memory.release(result);
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                queryResultFifth = Engine.executeHelperVariant48((localDataTenth + 32), localDataSlot13, localDataTenth);
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                result = queryResultFifth;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                if (outResult != 0) {
                                                                                    if (workItemExtra != outResult) {
                                                                                        do {
                                                                                            if (((Memory.readUint8(workItemExtra - 32)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemExtra - 16));
                                                                                            }
                                                                                            workItemFifth = workItemExtra - 72;
                                                                                            if (((Memory.readUint8(workItemExtra - 72)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemExtra - 56));
                                                                                            }
                                                                                            workItemExtra = workItemFifth;
                                                                                        } while (outResult != workItemExtra);
                                                                                        result = localDataSlot11;
                                                                                    } else {
                                                                                        result = outResult;
                                                                                    }
                                                                                    queryResult = Memory.release(result);
                                                                                    result = queryResult;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                workItemAux = CoreLoopCurrencyRewardChooser.ClassDescriptor;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                workItemExtra = CoreLoopCurrencyRewardChooser.ClassDescriptor;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                if (workItemFifth != 0) {
                                                                                    workItemNext = localDataSlot16;
                                                                                    if (workItemNext != workItemFifth) {
                                                                                        do {
                                                                                            workItemSixth = workItemNext - 48;
                                                                                            if (((Memory.readUint8(workItemNext - 32)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemNext - 16));
                                                                                            }
                                                                                            workItemNext = workItemSixth;
                                                                                        } while (workItemFifth != workItemNext);
                                                                                        result = localDataSlot15;
                                                                                    } else {
                                                                                        result = workItemFifth;
                                                                                    }
                                                                                    queryResultNext = Memory.release(result);
                                                                                    result = queryResultNext;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                if (workItemExtra != 0) {
                                                                                    workItemNext = localDataSlot19;
                                                                                    if (workItemNext != workItemExtra) {
                                                                                        do {
                                                                                            workItemFifth = workItemNext - 48;
                                                                                            if (((Memory.readUint8(workItemNext - 32)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemNext - 16));
                                                                                            }
                                                                                            workItemNext = workItemFifth;
                                                                                        } while (workItemExtra != workItemNext);
                                                                                        result = localDataSlot18;
                                                                                    } else {
                                                                                        result = workItemExtra;
                                                                                    }
                                                                                    queryResultAlt = Memory.release(result);
                                                                                    result = queryResultAlt;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                localDataNext = workItemAux + 16;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                workItemAux = workItemAux + 16;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                workItemExtra = localDataAlt;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                if (workItemExtra != 0) {
                                                                                    workItemNext = localDataAux;
                                                                                    if (workItemNext != workItemExtra) {
                                                                                        do {
                                                                                            workItemFifth = workItemNext - 48;
                                                                                            if (((Memory.readUint8(workItemNext - 32)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemNext - 16));
                                                                                            }
                                                                                            workItemNext = workItemFifth;
                                                                                        } while (workItemExtra != workItemNext);
                                                                                        result = localDataAlt;
                                                                                    } else {
                                                                                        result = workItemExtra;
                                                                                    }
                                                                                    localDataAux = workItemExtra;
                                                                                    queryResultAux = Memory.release(result);
                                                                                    result = queryResultAux;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                localDataExtra = workItemAux;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                workItemAux = localDataFifth;
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                if (workItemAux != 0) {
                                                                                    workItemNext = localDataSixth;
                                                                                    if (workItemNext != workItemAux) {
                                                                                        do {
                                                                                            workItemExtra = workItemNext - 48;
                                                                                            if (((Memory.readUint8(workItemNext - 32)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemNext - 16));
                                                                                            }
                                                                                            workItemNext = workItemExtra;
                                                                                        } while (workItemAux != workItemNext);
                                                                                        result = localDataFifth;
                                                                                        localDataSixth = workItemAux;
                                                                                        queryResultExtra = Memory.release(result);
                                                                                        return queryResultExtra;
                                                                                    }
                                                                                    result = workItemAux;
                                                                                    localDataSixth = workItemAux;
                                                                                    queryResultExtra = Memory.release(result);
                                                                                    result = queryResultExtra;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSeventh) {
                                                                                return result;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!skipSectionStep12) {
                                                                        if (!skipSectionSeventh) {
                                                                            queryResultSixth = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1)), "PlantXP", 7);
                                                                        }
                                                                    }
                                                                    shouldJumpStep57 = false;
                                                                    shouldJumpStep114 = false;
                                                                    if (!skipSectionStep12) {
                                                                        shouldJumpStep56 = false;
                                                                        shouldJumpStep113 = false;
                                                                        if (!skipSectionSeventh) {
                                                                            shouldJumpStep55 = false;
                                                                            shouldJumpStep112 = false;
                                                                            if (queryResultSixth == 0) {
                                                                                CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepVariant15(localDataTenth, localDataSlot12);
                                                                                GeneralAwardSet.prototype.isInstanceOf.call(outResult, localDataSlot12);
                                                                                localDataSlot12 = workItemTenth + 16;
                                                                                shouldJumpStep54 = false;
                                                                                shouldJumpStep111 = false;
                                                                                if (workItemNinth != 0) {
                                                                                    shouldJumpStep53 = false;
                                                                                    if (workItemEighth != workItemNinth) {
                                                                                        do {
                                                                                            if (((Memory.readUint8(workItemEighth - 32)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemEighth - 16));
                                                                                            }
                                                                                            workItemTenth = workItemEighth - 64;
                                                                                            if (((Memory.readUint8(workItemEighth - 56)) & 1) != 0) {
                                                                                                Memory.release(Memory.readInt64(workItemEighth - 40));
                                                                                            }
                                                                                            workItemEighth = workItemTenth;
                                                                                        } while (workItemNinth != workItemEighth);
                                                                                        result = localData;
                                                                                        workItemTenth = GeneralAwardSet.ClassDescriptor;
                                                                                        shouldJumpStep53 = true;
                                                                                    }
                                                                                    if (shouldJumpStep53) {
                                                                                        shouldJumpStep54 = true;
                                                                                    }
                                                                                    shouldJumpStep110 = false;
                                                                                    if (!shouldJumpStep54) {
                                                                                        shouldJumpStep110 = true;
                                                                                    }
                                                                                    if (shouldJumpStep110) {
                                                                                        shouldJumpStep111 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep111) {
                                                                                    shouldJumpStep112 = true;
                                                                                }
                                                                                if (!shouldJumpStep112) {
                                                                                    if (shouldJumpStep54) {
                                                                                        shouldJumpStep55 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep112) {
                                                                                shouldJumpStep113 = true;
                                                                            }
                                                                            if (!shouldJumpStep113) {
                                                                                if (shouldJumpStep55) {
                                                                                    shouldJumpStep56 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep113) {
                                                                            shouldJumpStep114 = true;
                                                                        }
                                                                        if (!shouldJumpStep114) {
                                                                            if (shouldJumpStep56) {
                                                                                shouldJumpStep57 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep114) {
                                                                        enterBranchStep143 = true;
                                                                        continue;
                                                                    }
                                                                    break;
                                                                }
                                                                if (shouldJumpStep160) {
                                                                    shouldJumpStep161 = true;
                                                                    break;
                                                                }
                                                                if (shouldJumpStep57) {
                                                                    enterBranchStep82 = true;
                                                                    continue;
                                                                }
                                                                break;
                                                            }
                                                            if (shouldJumpStep161) {
                                                                shouldJumpStep162 = true;
                                                                break;
                                                            }
                                                            if (shouldJumpStep100) {
                                                                shouldJumpStep101 = true;
                                                                break;
                                                            }
                                                            shouldJumpStep24 = false;
                                                            if (!skipSectionStep12) {
                                                                shouldJumpStep23 = false;
                                                                if (!skipSectionSeventh) {
                                                                    shouldJumpStep23 = true;
                                                                }
                                                                if (shouldJumpStep23) {
                                                                    shouldJumpStep24 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep24) {
                                                                enterBranchStep31 = true;
                                                                continue;
                                                            }
                                                            break;
                                                        }
                                                        if (shouldJumpStep162) {
                                                            shouldJumpStep163 = true;
                                                            break;
                                                        }
                                                        if (shouldJumpStep101) {
                                                            shouldJumpStep102 = true;
                                                            break;
                                                        }
                                                        if (shouldJumpStep47) {
                                                            shouldJumpStep48 = true;
                                                            break;
                                                        }
                                                        skipSectionStep12 = false;
                                                        if (!skipSectionSeventh) {
                                                            queryResultSeventh = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1)), "Coins", 5);
                                                        }
                                                        if (!skipSectionSeventh) {
                                                            workItemNinth = (((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1);
                                                        }
                                                        if (!skipSectionSeventh) {
                                                            shouldJumpFirst = false;
                                                        }
                                                        shouldJumpStep27 = false;
                                                        shouldJumpStep63 = false;
                                                        shouldJumpStep120 = false;
                                                        if (!skipSectionSeventh) {
                                                            shouldJumpStep26 = false;
                                                            shouldJumpStep62 = false;
                                                            shouldJumpStep119 = false;
                                                            if (queryResultSeventh != 0) {
                                                                queryResultEighth = Memory.compare(workItemNinth, "Mints", 5);
                                                                if (queryResultEighth == 0) {
                                                                    shouldJumpFirst = true;
                                                                }
                                                                shouldJumpStep25 = false;
                                                                shouldJumpStep61 = false;
                                                                shouldJumpStep118 = false;
                                                                if (!shouldJumpFirst) {
                                                                    queryResultNinth = Memory.compare(workItemNinth, "Bonus", 5);
                                                                    if (queryResultNinth != 0) {
                                                                        shouldJumpStep25 = true;
                                                                    }
                                                                    shouldJumpStep60 = false;
                                                                    shouldJumpStep117 = false;
                                                                    if (!shouldJumpStep25) {
                                                                        randomRoll = RandomGenerator.nextUint32();
                                                                        if ((((randomRoll ^ (randomRoll >> 18)) * computedMetricNext) + computedMetricAlt) > target.velocityX) {
                                                                            shouldJumpStep25 = true;
                                                                        }
                                                                        shouldJumpStep59 = false;
                                                                        shouldJumpStep116 = false;
                                                                        if (!shouldJumpStep25) {
                                                                            CoreLoopRewardsLevelModule.processCoreLoopRewardsLevelModuleStepVariant15(localDataSeventh, localDataSlot12);
                                                                            GeneralAwardSet.prototype.isInstanceOf.call(outResult, localDataSlot12);
                                                                            localDataSlot12 = workItemTenth + 16;
                                                                            if (workItemNinth == 0) {
                                                                                shouldJumpStep25 = true;
                                                                            }
                                                                            shouldJumpStep58 = false;
                                                                            shouldJumpStep115 = false;
                                                                            if (!shouldJumpStep25) {
                                                                                if (workItemEighth == workItemNinth) {
                                                                                    shouldJumpStep115 = true;
                                                                                }
                                                                                if (!shouldJumpStep115) {
                                                                                    do {
                                                                                        if (((Memory.readUint8(workItemEighth - 32)) & 1) != 0) {
                                                                                            Memory.release(Memory.readInt64(workItemEighth - 16));
                                                                                        }
                                                                                        workItemTenth = workItemEighth - 64;
                                                                                        if (((Memory.readUint8(workItemEighth - 56)) & 1) != 0) {
                                                                                            Memory.release(Memory.readInt64(workItemEighth - 40));
                                                                                        }
                                                                                        workItemEighth = workItemTenth;
                                                                                    } while (workItemNinth != workItemEighth);
                                                                                    result = localData;
                                                                                    workItemTenth = GeneralAwardSet.ClassDescriptor;
                                                                                    shouldJumpStep58 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep115) {
                                                                                shouldJumpStep116 = true;
                                                                            }
                                                                            if (!shouldJumpStep116) {
                                                                                if (shouldJumpStep58) {
                                                                                    shouldJumpStep59 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep116) {
                                                                            shouldJumpStep117 = true;
                                                                        }
                                                                        if (!shouldJumpStep117) {
                                                                            if (shouldJumpStep59) {
                                                                                shouldJumpStep60 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep117) {
                                                                        shouldJumpStep118 = true;
                                                                    }
                                                                    if (!shouldJumpStep118) {
                                                                        if (shouldJumpStep60) {
                                                                            shouldJumpStep61 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep118) {
                                                                    shouldJumpStep119 = true;
                                                                }
                                                                if (!shouldJumpStep119) {
                                                                    if (shouldJumpStep61) {
                                                                        shouldJumpStep62 = true;
                                                                    }
                                                                    if (!shouldJumpStep62) {
                                                                        if (shouldJumpStep25) {
                                                                            shouldJumpStep26 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep119) {
                                                                shouldJumpStep120 = true;
                                                            }
                                                            if (!shouldJumpStep120) {
                                                                if (shouldJumpStep62) {
                                                                    shouldJumpStep63 = true;
                                                                }
                                                                if (!shouldJumpStep63) {
                                                                    if (shouldJumpStep26) {
                                                                        shouldJumpStep27 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep120) {
                                                            enterBranchStep140 = true;
                                                            continue;
                                                        }
                                                        break;
                                                    }
                                                    if (shouldJumpStep163) {
                                                        shouldJumpStep164 = true;
                                                        break;
                                                    }
                                                    if (shouldJumpStep63) {
                                                        enterBranchStep80 = true;
                                                        continue;
                                                    }
                                                    break;
                                                }
                                                if (shouldJumpStep164) {
                                                    shouldJumpStep165 = true;
                                                    break;
                                                }
                                                if (shouldJumpStep102) {
                                                    shouldJumpStep103 = true;
                                                    break;
                                                }
                                                if (shouldJumpStep27) {
                                                    enterBranchStep32 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            if (shouldJumpStep165) {
                                                shouldJumpStep166 = true;
                                                break;
                                            }
                                            if (shouldJumpStep103) {
                                                shouldJumpStep104 = true;
                                                break;
                                            }
                                            if (shouldJumpStep48) {
                                                shouldJumpStep49 = true;
                                                break;
                                            }
                                            if (!skipSectionSeventh) {
                                                skipSectionSecond = Boolean(shouldJumpFirst);
                                            }
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionSecond) {
                                                    CoreLoopCoinsRewardChooser.prototype.destroy.call(localDataExtra, localDataSlot12);
                                                }
                                            }
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionSecond) {
                                                    GeneralAwardSet.prototype.isInstanceOf.call(outResult, localDataSlot12);
                                                }
                                            }
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionSecond) {
                                                    localDataSlot12 = workItemTenth + 16;
                                                }
                                            }
                                            shouldJumpStep67 = false;
                                            shouldJumpStep124 = false;
                                            if (!skipSectionSeventh) {
                                                shouldJumpStep66 = false;
                                                shouldJumpStep123 = false;
                                                if (!skipSectionSecond) {
                                                    shouldJumpStep65 = false;
                                                    shouldJumpStep122 = false;
                                                    if (workItemNinth != 0) {
                                                        shouldJumpStep64 = false;
                                                        if (workItemEighth != workItemNinth) {
                                                            do {
                                                                if (((Memory.readUint8(workItemEighth - 32)) & 1) != 0) {
                                                                    Memory.release(Memory.readInt64(workItemEighth - 16));
                                                                }
                                                                workItemTenth = workItemEighth - 64;
                                                                if (((Memory.readUint8(workItemEighth - 56)) & 1) != 0) {
                                                                    Memory.release(Memory.readInt64(workItemEighth - 40));
                                                                }
                                                                workItemEighth = workItemTenth;
                                                            } while (workItemNinth != workItemEighth);
                                                            result = localData;
                                                            workItemTenth = GeneralAwardSet.ClassDescriptor;
                                                            shouldJumpStep64 = true;
                                                        }
                                                        if (shouldJumpStep64) {
                                                            shouldJumpStep65 = true;
                                                        }
                                                        shouldJumpStep121 = false;
                                                        if (!shouldJumpStep65) {
                                                            shouldJumpStep121 = true;
                                                        }
                                                        if (shouldJumpStep121) {
                                                            shouldJumpStep122 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep122) {
                                                        shouldJumpStep123 = true;
                                                    }
                                                    if (!shouldJumpStep123) {
                                                        if (shouldJumpStep65) {
                                                            shouldJumpStep66 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep123) {
                                                    shouldJumpStep124 = true;
                                                }
                                                if (!shouldJumpStep124) {
                                                    if (shouldJumpStep66) {
                                                        shouldJumpStep67 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep124) {
                                                enterBranchStep137 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        if (shouldJumpStep166) {
                                            shouldJumpStep167 = true;
                                            break;
                                        }
                                        if (shouldJumpStep67) {
                                            enterBranchStep78 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep167) {
                                        shouldJumpStep168 = true;
                                        break;
                                    }
                                    if (shouldJumpStep104) {
                                        shouldJumpStep105 = true;
                                        break;
                                    }
                                    shouldJumpStep29 = false;
                                    if (!skipSectionSeventh) {
                                        shouldJumpStep28 = false;
                                        if (!skipSectionSecond) {
                                            shouldJumpStep28 = true;
                                        }
                                        if (shouldJumpStep28) {
                                            shouldJumpStep29 = true;
                                        }
                                    }
                                    if (shouldJumpStep29) {
                                        enterBranchStep33 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep168) {
                                    shouldJumpStep169 = true;
                                    break;
                                }
                                if (shouldJumpStep105) {
                                    shouldJumpStep106 = true;
                                    break;
                                }
                                if (shouldJumpStep49) {
                                    shouldJumpStep50 = true;
                                    break;
                                }
                                skipSectionSeventh = false;
                                if (!skipSectionSecond) {
                                    queryResultTenth = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1)), "SeasonProgress", 14);
                                }
                                shouldJumpStep71 = false;
                                shouldJumpStep128 = false;
                                if (!skipSectionSecond) {
                                    shouldJumpStep70 = false;
                                    shouldJumpStep127 = false;
                                    if (queryResultTenth == 0) {
                                        CoreLoopCurrencyRewardChooser.prototype.destroy.call(localDataSlot14, localDataSlot12);
                                        GeneralAwardSet.prototype.isInstanceOf.call(outResult, localDataSlot12);
                                        localDataSlot12 = workItemTenth + 16;
                                        shouldJumpStep69 = false;
                                        shouldJumpStep126 = false;
                                        if (workItemNinth != 0) {
                                            shouldJumpStep68 = false;
                                            if (workItemEighth != workItemNinth) {
                                                do {
                                                    if (((Memory.readUint8(workItemEighth - 32)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItemEighth - 16));
                                                    }
                                                    workItemTenth = workItemEighth - 64;
                                                    if (((Memory.readUint8(workItemEighth - 56)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItemEighth - 40));
                                                    }
                                                    workItemEighth = workItemTenth;
                                                } while (workItemNinth != workItemEighth);
                                                result = localData;
                                                workItemTenth = GeneralAwardSet.ClassDescriptor;
                                                shouldJumpStep68 = true;
                                            }
                                            if (shouldJumpStep68) {
                                                shouldJumpStep69 = true;
                                            }
                                            shouldJumpStep125 = false;
                                            if (!shouldJumpStep69) {
                                                shouldJumpStep125 = true;
                                            }
                                            if (shouldJumpStep125) {
                                                shouldJumpStep126 = true;
                                            }
                                        }
                                        if (shouldJumpStep126) {
                                            shouldJumpStep127 = true;
                                        }
                                        if (!shouldJumpStep127) {
                                            if (shouldJumpStep69) {
                                                shouldJumpStep70 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep127) {
                                        shouldJumpStep128 = true;
                                    }
                                    if (!shouldJumpStep128) {
                                        if (shouldJumpStep70) {
                                            shouldJumpStep71 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep128) {
                                    enterBranchStep134 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep169) {
                                shouldJumpStep170 = true;
                                break;
                            }
                            if (shouldJumpStep71) {
                                enterBranchStep76 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep170) {
                            shouldJumpStep171 = true;
                            break;
                        }
                        if (shouldJumpStep106) {
                            shouldJumpStep107 = true;
                            break;
                        }
                        shouldJumpStep30 = false;
                        if (!skipSectionSecond) {
                            shouldJumpStep30 = true;
                        }
                        if (shouldJumpStep30) {
                            enterBranchStep34 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep171) {
                        shouldJumpStep172 = true;
                        break;
                    }
                    if (shouldJumpStep107) {
                        shouldJumpStep108 = true;
                        break;
                    }
                    if (shouldJumpStep50) {
                        shouldJumpStep51 = true;
                        break;
                    }
                    skipSectionSecond = false;
                    CoreLoopCurrencyRewardChooser.prototype.destroy.call(localDataSlot17, localDataSlot12);
                    GeneralAwardSet.prototype.isInstanceOf.call(outResult, localDataSlot12);
                    localDataSlot12 = workItemTenth + 16;
                    shouldJumpStep73 = false;
                    shouldJumpStep130 = false;
                    if (workItemNinth != 0) {
                        shouldJumpStep72 = false;
                        if (workItemEighth != workItemNinth) {
                            do {
                                if (((Memory.readUint8(workItemEighth - 32)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemEighth - 16));
                                }
                                workItemTenth = workItemEighth - 64;
                                if (((Memory.readUint8(workItemEighth - 56)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemEighth - 40));
                                }
                                workItemEighth = workItemTenth;
                            } while (workItemNinth != workItemEighth);
                            result = localData;
                            workItemTenth = GeneralAwardSet.ClassDescriptor;
                            shouldJumpStep72 = true;
                        }
                        if (shouldJumpStep72) {
                            shouldJumpStep73 = true;
                        }
                        shouldJumpStep129 = false;
                        if (!shouldJumpStep73) {
                            shouldJumpStep129 = true;
                        }
                        if (shouldJumpStep129) {
                            shouldJumpStep130 = true;
                        }
                    }
                    if (shouldJumpStep130) {
                        enterBranchStep131 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep172) {
                    shouldJumpStep173 = true;
                    break;
                }
                if (shouldJumpStep73) {
                    enterBranchStep74 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep173) {
                shouldJumpStep174 = true;
                break;
            }
            if (shouldJumpStep108) {
                shouldJumpStep109 = true;
                break;
            }
            enterBranchStep35 = true; continue;
            break;
        }
    }

    static processCoreLoopRewardsLevelModuleStepVariant14(zombie) {
        return Engine.executeHelperVariant507(zombie);
    }

    static processCoreLoopRewardsLevelModuleStepVariant15(outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 24, 0);
        Memory.writeInt64(outResult, GeneralAwardSet.ClassDescriptor);
        Memory.writeInt64(outResult, 8, 0);
        Engine.executeHelperVariant508(localDataSixth);
        let workItemSeventh = (((Memory.readUint8(CoreLoopRewardsLevelModule.staticDescriptorPrimary)) & 1) == 0) ? ((Memory.readUint8(CoreLoopRewardsLevelModule.staticDescriptorPrimary)) >> 1) : Memory.readInt64(CoreLoopRewardsLevelModule.staticDescriptorPrimary + 8);
        workItemNext = ((localDataSixth & 1) == 0) ? (localDataSixth >> 1) : localData;
        workItemAux = localDataSixth;
        workItemExtra = localDataSixth >> 1;
        workItemFifth = CoreLoopRewardsLevelModule.staticDescriptorPrimary;
        workItemSixth = Memory.readUint8(CoreLoopRewardsLevelModule.staticDescriptorPrimary);
        stepGuard: {
            if (workItemNext == workItemSeventh) {
                result = (((workItemAux) & 1) == 0) ? (localDataSixth | 1) : localDataNext;
                workItem = (((workItemSixth) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                workItemAlt = localDataSixth | 1;
                if (((workItemAux) & 1) == 0) {
                    if (workItemNext == 0) {
                        if ((localDataAux & 1) != 0) {
                        queryResult = Memory.release(localDataExtra);
                        result = queryResult;
                        }
                        if ((localDataSixth & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    workItemAux = -workItemExtra;
                    do {
                        if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItem))) break stepGuard;
                        workItem = workItem + 1;
                        workItemAlt = workItemAlt + 1;
                        workItemAux = workItemAux + 1;
                    } while (workItemAux != 0);
                    if ((localDataAux & 1) != 0) {
                    queryResult = Memory.release(localDataExtra);
                    result = queryResult;
                    }
                    if ((localDataSixth & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                if (workItemNext == 0) {
                    if ((localDataAux & 1) != 0) {
                    queryResult = Memory.release(localDataExtra);
                    result = queryResult;
                    }
                    if ((localDataSixth & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                queryResultAlt = Memory.compare();
                result = queryResultAlt;
                if (result == 0) {
                    if ((localDataAux & 1) != 0) {
                    queryResult = Memory.release(localDataExtra);
                    result = queryResult;
                    }
                    if ((localDataSixth & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
            }
        }
        localDataFifth = 0;
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataFifth, queryResultAux, localDataFifth);
        let queryResultExtra = GeneralAwardSet.prototype.destroy.call(outResult, 24, localDataSixth, (randomRoll + (localDataAlt & 4294967295)), (localDataSixth + 40));
        result = queryResultExtra;
        if ((localDataAux & 1) != 0) {
            queryResult = Memory.release(localDataExtra);
            result = queryResult;
        }
        if ((localDataSixth & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

}
