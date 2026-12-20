/**
 * FrostWindWaveAction extends WaveAction
 * Hierarchy: FrostWindWaveAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class FrostWindWaveAction extends WaveAction {
    constructor() {
        super();
        this.lastWind = null;
        this.nextWindTime = null;
    }

    getRtClass() {
        if (!FrostWindWaveAction._cachedRtClass) {
            FrostWindWaveAction._cachedRtClass = RtClass.create("FrostWindWaveAction", WaveAction.getStaticClass());
            FrostWindWaveAction.registerReflection();
        }
        return FrostWindWaveAction._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = WaveAction.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    updateModule() {
        let queryResult = this.processFrostWindWaveActionStepTertiary();
        if (Memory.readInt64(queryResult, 96) != Memory.readInt64(queryResult, 88)) {
            this.processEffectobjectFrostwind();
            this.lastWind = 0;
        }
        return this.processBeachStageEventZombieSpawnerStepFourth();
    }

    drawModuleBackground() {
        let allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let queryResult = this.processFrostWindWaveActionStepTertiary();
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 96) - Memory.readInt64(queryResult, 88);
        workItemNext = queryResult;
        if ((result.facingDirection - result.renderScale) != 0) {
            workItemAlt = this.lastWind;
            if (((workItem >> 3) - 1) > workItemAlt) {
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                computedMetric = this.nextWindTime;
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    result = queryResultNext;
                    typeDirectory = allocatedBuffer;
                }
                if (computedMetric <= typeDirectory.entityFlags) {
                    this.lastWind = workItemAlt + 1;
                    return this.processEffectobjectFrostwind(workItemNext.renderScale + ((workItemAlt + 1) << 3));
                }
            }
        }
        return result;
    }

    getModuleProps(target) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false;
        let allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let queryResultNext = FrostWindWaveAction.processFrostWindWaveActionStepTertiary();
        workItemAlt = target;
        workItemSixth = ThreadRuntime.getThreadLocalStorage();
        workItemEighth = Memory.readInt64(queryResultNext, 40);
        workItemNinth = Memory.readInt64(queryResultNext, 48);
        shouldJumpFourth = false;
        shouldJumpStep27 = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            shouldJumpStep26 = false;
            stepGuard: {
                shouldJumpSixth = false;
                enterBranchStep9 = false;
                shouldJumpStep25 = false;
                while (true) {
                    enterBranchStep14 = false;
                    shouldJumpStep24 = false;
                    while (true) {
                        shouldJumpStep23 = false;
                        if (enterBranchStep14 || (enterBranchStep9 || (workItemEighth != workItemNinth))) {
                            enterBranchStep15 = Boolean(enterBranchStep14);
                            if (!enterBranchStep15) {
                                enterBranchStep10 = Boolean(enterBranchStep9);
                                if (!enterBranchStep10) {
                                    workItemSeventh = localData | 1;
                                    shouldJumpFifth = false;
                                }
                            }
                            shouldJumpStep22 = false;
                            do {
                                enterBranchStep16 = Boolean(enterBranchStep15);
                                if (!enterBranchStep16) {
                                    skipSectionStep11 = Boolean(enterBranchStep10);
                                }
                                if (!enterBranchStep16) {
                                    if (!skipSectionStep11) {
                                        localDataNext = 0;
                                    }
                                }
                                if (!enterBranchStep16) {
                                    if (!skipSectionStep11) {
                                        localData = 0;
                                    }
                                }
                                shouldJumpStep21 = false;
                                if (!enterBranchStep16) {
                                    shouldJumpStep20 = false;
                                    if (!skipSectionStep11) {
                                        shouldJumpStep19 = false;
                                        if (((Memory.readUint8(workItemEighth)) & 1) == 0) {
                                            localDataNext = Memory.readInt64(workItemEighth, 16);
                                            Memory.writeBlock128(localData, Memory.readBlock128(workItemEighth));
                                        } else {
                                            typeDirectory = Memory.readInt64(workItemEighth, 8);
                                            if (typeDirectory >= -16) break stepGuard;
                                            workItemAux = Memory.readInt64(workItemEighth, 16);
                                            shouldJumpStep18 = false;
                                            if (typeDirectory < 23) {
                                                localData = typeDirectory << 1;
                                                workItemExtra = workItemSeventh;
                                                if (typeDirectory != 0) {
                                                    shouldJumpStep18 = true;
                                                }
                                            } else {
                                                allocatedBuffer = Memory.allocate((typeDirectory + 16) & 18446744073709551600);
                                                localData = ((typeDirectory + 16) & 18446744073709551600) | 1;
                                                workItemExtra = allocatedBuffer;
                                                Memory.copy(workItemExtra, workItemAux, typeDirectory);
                                            }
                                            if (shouldJumpStep18) {
                                                shouldJumpStep19 = true;
                                            }
                                            if (!shouldJumpStep19) {
                                                Memory.writeUint8(workItemExtra + typeDirectory, 0);
                                            }
                                        }
                                        if (shouldJumpStep19) {
                                            shouldJumpStep20 = true;
                                        }
                                    }
                                    if (shouldJumpStep20) {
                                        shouldJumpStep21 = true;
                                    }
                                }
                                if (shouldJumpStep21) {
                                    shouldJumpStep22 = true;
                                    break;
                                }
                                if (!enterBranchStep16) {
                                    if (!skipSectionStep11) {
                                        queryResultAlt = Engine.executeHelperVariant51(workItemAlt, entityWeakRef, localData);
                                    }
                                }
                                if (!enterBranchStep16) {
                                    if (!skipSectionStep11) {
                                        workItemAux = queryResultAlt;
                                    }
                                }
                                if (!enterBranchStep16) {
                                    if (!skipSectionStep11) {
                                        if (Memory.readInt64(workItemAux) == 0) {
                                            shouldJumpFifth = true;
                                            break;
                                        }
                                    }
                                }
                                if (enterBranchStep16 || (!skipSectionStep11)) {
                                    enterBranchStep17 = Boolean(enterBranchStep16);
                                    if (enterBranchStep17 || ((localData & 1) != 0)) {
                                        enterBranchStep14 = false;
                                        Memory.release(localDataNext);
                                    }
                                }
                                skipSectionStep11 = false;
                                enterBranchStep9 = false;
                                workItemEighth = workItemEighth + 24;
                            } while (workItemNinth != workItemEighth);
                            if (shouldJumpStep22) {
                                shouldJumpStep23 = true;
                            }
                            if (!shouldJumpStep23) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                        }
                        if (shouldJumpStep23) {
                            shouldJumpStep24 = true;
                            break;
                        }
                        if (!shouldJumpSixth) {
                            typeDirectory = Memory.readInt64(FrostWindWaveAction.staticDescriptorPrimary);
                            if (typeDirectory == 0) typeDirectory = TypeDirectory.getEffectObjectTypeDirectory();
                            queryResultAux = FrostWindWaveAction.processEscapeRootStep((typeDirectory + 8), "effectobject_frostwind");
                            workItemAux = queryResultAux;
                            if ((typeDirectory + 16) != workItemAux) {
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, (workItemAux + 56));
                            } else {
                                WeakRef.initEmpty(entityWeakRef);
                            }
                            typeDirectory = WeakRef.resolve(entityWeakRef);
                            FrostWindWaveAction.processFrostWindWaveActionStepSecondary(typeDirectory, workItemAlt);
                            queryResult = WeakRef.clear(entityWeakRef);
                            return queryResult;
                        }
                        allocatedBufferNext = Memory.allocate(56);
                        Memory.writeInt64((allocatedBufferNext + 32), 0);
                        Memory.writeInt64((allocatedBufferNext + 32) + 8, 0);
                        Memory.writeInt64((allocatedBufferNext + 32) + 16, 0);
                        result = allocatedBufferNext + 32;
                        typeDirectory = allocatedBufferNext;
                        shouldJumpSecond = false;
                        if ((localData & 1) == 0) {
                            Memory.writeInt64(result, 16, localDataNext);
                            Memory.writeBlock128(result, Memory.readBlock128(localData));
                        } else {
                            if (workItemExtra >= -16) break stepGuardSecond;
                            workItem = localDataNext;
                            shouldJumpFirst = false;
                            if (workItemExtra < 23) {
                                Memory.writeUint8(typeDirectory, 32, (workItemExtra << 1));
                                workItemFifth = typeDirectory + 33;
                                if (workItemExtra != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferAlt = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                                Memory.writeInt64(typeDirectory, 40, workItemExtra);
                                Memory.writeInt64(typeDirectory, 48, allocatedBufferAlt);
                                Memory.writeInt64(typeDirectory, 32, (((workItemExtra + 16) & 18446744073709551600) | 1));
                                workItemAlt = workItem;
                                workItemFifth = allocatedBufferAlt;
                                Memory.copy(workItemFifth, workItem, workItemExtra);
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemFifth + workItemExtra, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        shouldJumpEighth = false;
                        shouldJumpStep13 = false;
                        if (!shouldJumpThird) {
                            Memory.writeInt64(typeDirectory, 0);
                            Memory.writeInt64(typeDirectory, 8, 0);
                            Memory.writeInt64(typeDirectory, 16, entityWeakRef);
                            Memory.writeInt64(workItemAux, typeDirectory);
                            workItemNext = Memory.readInt64(Memory.readInt64(workItemAlt));
                            if (workItemNext != 0) {
                                Memory.writeInt64(workItemAlt, workItemNext);
                                typeDirectory = Memory.readInt64(workItemAux);
                            }
                            Engine.executeHelperVariant5(Memory.readInt64(workItemAlt, 8), typeDirectory);
                            Memory.writeInt64(workItemAlt, 16, (Memory.readInt64(workItemAlt, 16) + 1));
                            shouldJumpSeventh = false;
                            if ((localData & 1) == 0) {
                                shouldJumpSeventh = true;
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep12 = false;
                            if (!shouldJumpEighth) {
                                shouldJumpStep12 = true;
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
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                        break;
                    }
                    if (shouldJumpEighth) {
                        enterBranchStep9 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep25) {
                    shouldJumpStep26 = true;
                }
            }
            if (shouldJumpStep26) {
                shouldJumpStep27 = true;
            }
            if (!shouldJumpStep27) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localData);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    static processBeachStageEventZombieSpawnerStepFourth(actionHandler) {
        let queryResultAux = 0, queryResultExtra = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let resolvedEntityNext = WeakRef.resolve(actionHandler + 16);
        result = resolvedEntityNext;
        workItemNext = actionHandler + 16;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                result = queryResultNext;
                if (resolvedEntity.velocityZ != resolvedEntity.maxBaseHealth) {
                    workItemAlt = queryResultAlt;
                    resolvedEntity = WeakRef.resolve(workItemNext);
                    Engine.executeHelperVariant66(localDataNext, (workItemNext + 64));
                    queryResultAux = FrostWindWaveAction.processBeachStageEventZombieSpawnerStepFifth(resolvedEntity, FrostWindWaveAction.staticDescriptorPrimary, localDataNext);
                    result = queryResultAux;
                    if (workItemNext != 0) {
                        workItem = localData;
                        if (workItem != workItemNext) {
                            resolvedEntity = workItem;
                            do {
                                resolvedEntity = resolvedEntity - 24;
                                if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = resolvedEntity;
                            } while (workItemNext != workItem);
                            result = localDataNext;
                            queryResultExtra = Memory.release(result);
                            return queryResultExtra;
                        }
                        result = workItemNext;
                        queryResultExtra = Memory.release(result);
                        result = queryResultExtra;
                    }
                }
            }
        }
        return result;
    }

    static processBeachStageEventZombieSpawnerStepFifth(actionHandler, context) {
        let computedMetricAlt = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = actionHandler.destroyAndFree();
        let queryResult = Engine.executeHelperVariant66(computedMetricNext, context);
        Memory.writeInt32(actionHandler, 80, ((Memory.readInt32(actionHandler, 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(actionHandler, 80)) + 1;
        workItemNext = Memory.readInt64(computedMetric);
        workItemAlt = Memory.readInt64(computedMetric, 8);
        if (workItemNext != workItemAlt) {
            do {
                computedMetricAlt = workItemNext.registerOrSerializeFields(computedMetricNext);
                result = computedMetricAlt;
                workItemNext = workItemNext + 48;
            } while (workItemAlt != workItemNext);
            workItem = Memory.readInt32(actionHandler, 80);
        }
        Memory.writeInt32(actionHandler, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultNext = MessageRouter.flushDeferred(actionHandler);
            result = queryResultNext;
        }
        if (actionHandler != 0) {
            workItem = localDataNext;
            if (workItem != actionHandler) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (actionHandler != workItem);
                result = localData;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = actionHandler;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processFrostWindWaveActionStep(actionHandler, duration) {
        Memory.writeFloat32((actionHandler.positionZ) + 40, duration);
        return;
    }

    static processEscapeRootStep(actionHandler, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = actionHandler + 8;
        workItemSixth = Memory.readInt64(actionHandler, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = actionHandler;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != actionHandler) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return actionHandler;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return actionHandler;
    }

    static processFrostWindWaveActionStepSecondary(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0;
        result = actionHandler;
        computedMetric = actionHandler.velocityX;
        computedMetricNext = actionHandler.velocityZ;
        if (result.velocityX != result.velocityZ) {
            workItemNext = target + 8;
            do {
                queryResult = Engine.executeHelperVariant216(target, workItemNext, localDataNext, computedMetricAlt, computedMetric);
                result = queryResult;
                workItemAlt = queryResult;
                if (Memory.readInt64(result) == 0) {
                    Engine.executeHelperVariant53(target, computedMetric, localData);
                    Memory.writeInt64(localData, 0);
                    Memory.writeInt64(localData, 8, 0);
                    Memory.writeInt64(localData, 16, localDataNext);
                    Memory.writeInt64(workItemAlt, localData);
                    workItem = Memory.readInt64(Memory.readInt64(target));
                    if (workItem != 0) {
                        Memory.writeInt64(target, workItem);
                    }
                    queryResultNext = Engine.executeHelperVariant5(Memory.readInt64(target, 8));
                    Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                    result = queryResultNext;
                }
                computedMetric = computedMetric + 24;
            } while (computedMetricNext != computedMetric);
        }
        return result;
    }

    static processEscapeRootStepSecondary(target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = options;
        workItemNext = context;
        workItemAlt = target;
        typeDirectory = Memory.readInt64(FrostWindWaveAction.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getEffectObjectTypeDirectory();
        let queryResult = FrostWindWaveAction.processEscapeRootStep((typeDirectory + 8), target);
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefNext);
        let queryResultNext = WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultAlt = FrostWindWaveAction.processEscapeRootStepTertiary(queryResultNext, entityWeakRefNext, (workItemNext), (workItem), 0);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processEscapeRootStepTertiary(target, context, options) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0;
        workItemNext = options;
        workItemAlt = context;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        workItem = workItemAux + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant819();
        let queryResultAlt = Board.createBoardEffect(queryResultNext, 74, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        PlantMurkadamia.processPopAnimRig(queryResultAlt, entityWeakRef, (workItemAlt), (workItemNext), (resolvedEntity));
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("FrostWindWaveAction", 32);
        }
    }

    processFrostWindWaveActionStepTertiary() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.propertySheetPtr, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    processEffectobjectFrostwind(target) {
        let queryResultNext = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let board = Board.getCurrent(this);
        let queryResult = FrostWindWaveAction.processEscapeRootStepSecondary(board, "effectobject_frostwind", (((Memory.readInt32(target)) == 1) ? 0 : 9), (Memory.readInt32(target, 4)));
        timeMgr = target;
        workItem = queryResult;
        Engine.executeHelperVariant371(workItem, 0);
        if ((Memory.readInt32(target)) == 0) {
            queryResultNext = Engine.executeHelperVariant62(workItem);
            Engine.executeHelperVariant303(queryResultNext, 1);
        }
        Engine.executeHelperVariant62(workItem);
        let computedMetric = FrostWindWaveAction.processFrostWindWaveActionStep(0.8);
        result = computedMetric;
        timeMgr = TimeManager.getInstance();
        this.nextWindTime = timeMgr.curTime + 0.4;
        return result;
    }

}
