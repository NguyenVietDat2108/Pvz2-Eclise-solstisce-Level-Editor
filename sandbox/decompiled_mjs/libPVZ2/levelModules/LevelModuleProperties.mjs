/**
 * LevelModuleProperties extends PropertySheetBase
 * Hierarchy: LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LevelModuleProperties extends PropertySheetBase {
    constructor() {
        super();
        this.ResourceGroupNames = [];
        this.DifficultyProps = null;
        this.IconImage = "";
        this.IconText = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!LevelModuleProperties._cachedRtClass) {
            LevelModuleProperties._cachedRtClass = RtClass.create("LevelModuleProperties", PropertySheetBase.getStaticClass());
            LevelModuleProperties.registerReflection();
        }
        return LevelModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = LevelModuleProperties.ClassDescriptor;
        if ((this.IconText & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        if ((this.IconImage & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        WeakRef.clear(this.DifficultyProps);
        workItemNext = this.ResourceGroupNames;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ResourceGroupNames;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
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
                return GameObject.prototype.destroy.call(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return GameObject.prototype.destroy.call(this);
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let queryResultAux = 0, queryResultSixth = 0, queryResultSeventh = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, allocatedBufferNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItemAlt = this;
        workItemAux = this.ResourceGroupNames;
        workItemSixth = this.cachedHandleSecondary;
        if (workItemAlt.ResourceGroupNames != workItemAlt.cachedHandleSecondary) {
            workItemExtra = target + 8;
            do {
                queryResultAux = Engine.executeHelperVariant216(target, workItemExtra, localDataAux, computedMetric, workItemAux);
                workItemFifth = queryResultAux;
                if (Memory.readInt64(workItemFifth) == 0) {
                    Engine.executeHelperVariant53(target, workItemAux, localData);
                    Memory.writeInt64(localData, 0);
                    Memory.writeInt64(localData, 8, 0);
                    Memory.writeInt64(localData, 16, localDataAux);
                    Memory.writeInt64(workItemFifth, localData);
                    workItem = Memory.readInt64(Memory.readInt64(target));
                    if (workItem != 0) {
                        Memory.writeInt64(target, workItem);
                    }
                    Engine.executeHelperVariant5(Memory.readInt64(target, 8));
                    Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                }
                workItemAux = workItemAux + 24;
            } while (workItemSixth != workItemAux);
        }
        let queryResultExtra = this.drawModuleBackground();
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let queryResultFifth = StringUtils.byteLength(Memory.readInt64(queryResultExtra, 8));
        workItemAlt = Memory.readInt64(queryResultExtra, 8);
        workItemAux = Memory.readInt64((Memory.readInt64(engine.app)) + 1992);
        workItemExtra = queryResultFifth;
        shouldJumpFifth = false;
        shouldJumpStep9 = false;
        stepGuardSecond: {
            shouldJumpFourth = false;
            shouldJumpEighth = false;
            stepGuard: {
                shouldJumpThird = false;
                shouldJumpSeventh = false;
                if (workItemExtra < -16) {
                    shouldJumpSixth = false;
                    if (workItemExtra < 23) {
                        localData = workItemExtra << 1;
                        workItemFifth = localData | 1;
                        if (workItemExtra != 0) {
                            shouldJumpSixth = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                        localData = ((workItemExtra + 16) & 18446744073709551600) | 1;
                        workItemFifth = allocatedBuffer;
                        Memory.copy(workItemFifth, workItemAlt, workItemExtra);
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        Memory.writeUint8(workItemFifth + workItemExtra, 0);
                        queryResultSixth = Engine.executeHelperVariant161(workItemAux, localData);
                        result = queryResultSixth;
                        workItemAux = queryResultSixth;
                        if ((localData & 1) != 0) {
                            queryResult = Memory.release(localDataAlt);
                            result = queryResult;
                        }
                        shouldJumpSecond = false;
                        if (workItemAux != 0) {
                            localData = 0;
                            localDataNext = 0;
                            localDataAlt = 0;
                            queryResultNext = StringUtils.byteLength(workItemAlt);
                            workItemAux = queryResultNext;
                            if (workItemAux >= -16) break stepGuard;
                            shouldJumpFirst = false;
                            if (workItemAux < 23) {
                                localData = workItemAux << 1;
                                workItemExtra = localData | 1;
                                if (workItemAux != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                localData = ((workItemAux + 16) & 18446744073709551600) | 1;
                                workItemExtra = allocatedBufferNext;
                                Memory.copy(workItemExtra, workItemAlt, workItemAux);
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemExtra + workItemAux, 0);
                                queryResultSeventh = Engine.executeHelperVariant51(target, localDataAux, localData);
                                result = queryResultSeventh;
                                workItemAlt = queryResultSeventh;
                                if (Memory.readInt64(result) == 0) break stepGuardSecond;
                                if ((localData & 1) != 0) {
                                    queryResultAlt = Memory.release(localDataAlt);
                                    result = queryResultAlt;
                                }
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            return result;
                        }
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
            }
            if (!shouldJumpStep9) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError(localData);
                }
            }
        }
        let allocatedBufferAlt = Memory.allocate(56);
        localDataNext = 0;
        localDataAlt = 0;
        localData = 0;
        Memory.writeInt64(allocatedBufferAlt, 0);
        Memory.writeInt64(allocatedBufferAlt, 8, 0);
        Memory.writeInt64(allocatedBufferAlt, 48, localDataAlt);
        Memory.writeBlock128(allocatedBufferAlt + 32, Memory.readBlock128(localData));
        Memory.writeInt64(allocatedBufferAlt, 16, localDataAux);
        Memory.writeInt64(workItemAlt, allocatedBufferAlt);
        workItem = allocatedBufferAlt;
        workItemNext = Memory.readInt64(Memory.readInt64(target));
        if (workItemNext != 0) {
            Memory.writeInt64(target, workItemNext);
            workItem = Memory.readInt64(workItemAlt);
        }
        let queryResultEighth = Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
        Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
        result = queryResultEighth;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataAlt);
            return queryResultAlt;
        }
        return result;
    }

    drawModuleBackground() {
        return 0;
    }

    blocksWaveProgression(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        return Engine.executeHelperVariant19(outResult, LevelModuleProperties.staticDescriptorPrimary, 0);
    }

    getModuleProps(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        return Engine.executeHelperVariant19(outResult, LevelModuleProperties.staticDescriptorPrimary, 0);
    }

    drawModuleForeground(target, context) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.DifficultyProps);
        let resolvedEntityAlt = WeakRef.resolve(entityWeakRefAlt);
        entityWeakRef = this;
        resolvedEntity = target;
        if ((resolvedEntityAlt & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
            if (resolvedEntityNext != 0) {
                resolvedEntityNext = Memory.readInt64(target, 8);
                if (resolvedEntityNext != Memory.readInt64(target, 16)) {
                    WeakRef.initEmpty(resolvedEntityNext);
                    WeakRef.copyAssign(resolvedEntityNext, entityWeakRefAlt);
                    Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                } else {
                    LevelModuleProperties.processLevelModulePropertiesStep(target, entityWeakRefAlt);
                }
                result = Memory.readInt64(LevelModuleProperties.staticDescriptorPrimary);
                if (result == 0) {
                    rtClass = RtClass.create();
                    Memory.writeInt64(resolvedEntityNext, 728, rtClass);
                    rtClassNext = GameObject.getStaticClass();
                    rtClass.initializeRtClass("LevelModuleDifficultyUIProps", rtClassNext, LevelModuleDifficultyUIProps.createInstance);
                    LevelModuleProperties.registerReflection();
                    result = Memory.readInt64(resolvedEntityNext, 728);
                }
                queryResult = Board.createBoardEffect(result, 65, 1);
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, (queryResult + 8));
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
                WeakRef.clear(entityWeakRefAux);
                this.blocksWaveProgression(entityWeakRefAux);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                resolvedEntity = resolvedEntityNext + 16;
                if (((Memory.readUint8(resolvedEntity)) & 1) == 0) {
                    Memory.writeInt32(resolvedEntity, 4, 0);
                    Memory.writeUint8(resolvedEntity, 0);
                } else {
                    Memory.writeInt32(resolvedEntityNext.positionZ, 0);
                    Memory.writeInt64(resolvedEntityNext, 24, 0);
                }
                Engine.executeHelperVariant21(resolvedEntity, 0);
                Memory.writeInt64(resolvedEntity, 16, localData);
                Memory.writeBlock128(resolvedEntity, Memory.readBlock128(entityWeakRefAux));
                this.getModuleProps(entityWeakRefAux);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                resolvedEntity = resolvedEntityNext + 40;
                if (((Memory.readUint8(resolvedEntity)) & 1) == 0) {
                    Memory.writeInt32(resolvedEntity, 4, 0);
                    Memory.writeUint8(resolvedEntity, 0);
                } else {
                    Memory.writeInt32(resolvedEntityNext.velocityX, 0);
                    Memory.writeInt64(resolvedEntityNext, 48, 0);
                }
                Engine.executeHelperVariant21(resolvedEntity, 0);
                Memory.writeInt64(resolvedEntity, 16, localData);
                Memory.writeBlock128(resolvedEntity, Memory.readBlock128(entityWeakRefAux));
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                result = resolvedEntity + 64;
                workItem = this.IconImage;
                if (workItem != result) {
                    StringUtils.assign(result, (((this.IconImage & 1) != 0) ? this.cachedHandleFourth : (workItem + 1)), (((this.IconImage & 1) == 0) ? (this.IconImage >> 1) : this.cachedHandleTertiary));
                }
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                result = resolvedEntity + 88;
                workItem = this.IconText;
                if (workItem != result) {
                    StringUtils.assign(result, (((this.IconText & 1) != 0) ? this.cachedHandleSixth : (workItem + 1)), (((this.IconText & 1) == 0) ? (this.IconText >> 1) : this.cachedHandleFifth));
                }
                entityWeakRef = Memory.readInt64(context, 8);
                if (entityWeakRef != Memory.readInt64(context, 16)) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                    Memory.writeInt64(context, 8, (Memory.readInt64(context, 8) + 8));
                } else {
                    LevelModuleProperties.processLevelModulePropertiesStepSecondary(context, entityWeakRefNext);
                }
                WeakRef.clear(entityWeakRefNext);
            }
        }
        let queryResultNext = WeakRef.clear(entityWeakRefAlt);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelModuleDifficultyUIProps", 112);
        }
    }

    static processLevelModulePropertiesStep(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processLevelModulePropertiesStepSecondary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
