/**
 * DinoTimeWaveAction extends WaveAction
 * Hierarchy: DinoTimeWaveAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class DinoTimeWaveAction extends WaveAction {
    constructor() {
        super();
    }

    getRtClass() {
        if (!DinoTimeWaveAction._cachedRtClass) {
            DinoTimeWaveAction._cachedRtClass = RtClass.create("DinoTimeWaveAction", WaveAction.getStaticClass());
            DinoTimeWaveAction.registerReflection();
        }
        return DinoTimeWaveAction._cachedRtClass;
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
        let result = 0, workItem = 0;
        let queryResult = this.processDinoTimeWaveActionStepFifth();
        result = queryResult;
        workItem = queryResult + 88;
        if ((result.renderScale) != -1) {
            this.processDinoTimeWaveActionStepSixth(workItem, Memory.readInt32(result, 92), result.facingDirection);
        }
        return this.processBeachStageEventZombieSpawnerStepFourth();
    }

    drawModuleBackground() {
        return;
    }

    getModuleProps(target) {
        let queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false;
        let allocatedBuffer = 0, queryResult = 0, resolvedEntity = 0, queryResultNext = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let result = 0, workItem = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        let queryResultAlt = DinoTimeWaveAction.processDinoTimeWaveActionStepFifth();
        localDataAlt = queryResultAlt;
        result = queryResultAlt;
        workItemSixth = Memory.readInt64(queryResultAlt, 48);
        workItemSeventh = Memory.readInt64(queryResultAlt, 40);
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
                        if (enterBranchStep14 || (enterBranchStep9 || (result.gridCol != result.prevPositionX))) {
                            enterBranchStep15 = Boolean(enterBranchStep14);
                            if (!enterBranchStep15) {
                                enterBranchStep10 = Boolean(enterBranchStep9);
                                if (!enterBranchStep10) {
                                    resolvedEntityNext = localData | 1;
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
                                        if (((Memory.readUint8(workItemSeventh)) & 1) == 0) {
                                            localDataNext = Memory.readInt64(workItemSeventh, 16);
                                            Memory.writeBlock128(localData, Memory.readBlock128(workItemSeventh));
                                        } else {
                                            workItemNext = Memory.readInt64(workItemSeventh, 8);
                                            if (workItemNext >= -16) break stepGuard;
                                            workItemAlt = Memory.readInt64(workItemSeventh, 16);
                                            shouldJumpStep18 = false;
                                            if (workItemNext < 23) {
                                                localData = workItemNext << 1;
                                                workItemAux = resolvedEntityNext;
                                                if (workItemNext != 0) {
                                                    shouldJumpStep18 = true;
                                                }
                                            } else {
                                                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                                                workItemAux = allocatedBuffer;
                                                workItemExtra = (workItemNext + 16) & 18446744073709551600;
                                                Memory.copy(workItemAux, workItemAlt, workItemNext);
                                            }
                                            if (shouldJumpStep18) {
                                                shouldJumpStep19 = true;
                                            }
                                            if (!shouldJumpStep19) {
                                                Memory.writeUint8(workItemAux + workItemNext, 0);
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
                                        queryResultAux = Engine.executeHelperVariant51(target, entityWeakRef, localData);
                                    }
                                }
                                if (!enterBranchStep16) {
                                    if (!skipSectionStep11) {
                                        result = queryResultAux;
                                    }
                                }
                                if (!enterBranchStep16) {
                                    if (!skipSectionStep11) {
                                        workItemAlt = queryResultAux;
                                    }
                                }
                                if (!enterBranchStep16) {
                                    if (!skipSectionStep11) {
                                        if (Memory.readInt64(result) == 0) {
                                            shouldJumpFifth = true;
                                            break;
                                        }
                                    }
                                }
                                if (enterBranchStep16 || (!skipSectionStep11)) {
                                    enterBranchStep17 = Boolean(enterBranchStep16);
                                    if (enterBranchStep17 || ((localData & 1) != 0)) {
                                        enterBranchStep14 = false;
                                        queryResult = Memory.release(localDataNext);
                                        result = queryResult;
                                    }
                                }
                                skipSectionStep11 = false;
                                enterBranchStep9 = false;
                                workItemSeventh = workItemSeventh + 24;
                            } while (workItemSixth != workItemSeventh);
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
                            if ((Memory.readInt32(localDataAlt, 88)) != -1) {
                                DinoTimeWaveAction.processDinoraptor(entityWeakRef);
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                if ((resolvedEntity & 1) != 0) {
                                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                                    if (resolvedEntityNext != 0) {
                                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                                        DinoTimeWaveAction.processDinoTimeWaveActionStepSeventh(resolvedEntityNext, target);
                                    }
                                }
                                queryResultNext = WeakRef.clear(entityWeakRef);
                                result = queryResultNext;
                            }
                            return result;
                        }
                        allocatedBufferNext = Memory.allocate(56);
                        Memory.writeInt64((allocatedBufferNext + 32), 0);
                        Memory.writeInt64((allocatedBufferNext + 32) + 8, 0);
                        Memory.writeInt64((allocatedBufferNext + 32) + 16, 0);
                        result = allocatedBufferNext + 32;
                        workItemNext = allocatedBufferNext;
                        shouldJumpSecond = false;
                        if ((localData & 1) == 0) {
                            Memory.writeInt64(result, 16, localDataNext);
                            Memory.writeBlock128(result, Memory.readBlock128(localData));
                        } else {
                            if (workItemAux >= -16) break stepGuardSecond;
                            shouldJumpFirst = false;
                            if (workItemAux < 23) {
                                Memory.writeUint8(workItemNext, 32, (workItemAux << 1));
                                workItemFifth = workItemNext + 33;
                                if (workItemAux != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferAlt = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                Memory.writeInt64(workItemNext, 40, workItemAux);
                                Memory.writeInt64(workItemNext, 48, allocatedBufferAlt);
                                Memory.writeInt64(workItemNext, 32, (((workItemAux + 16) & 18446744073709551600) | 1));
                                workItemFifth = allocatedBufferAlt;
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
                        shouldJumpEighth = false;
                        shouldJumpStep13 = false;
                        if (!shouldJumpThird) {
                            Memory.writeInt64(workItemNext, 0);
                            Memory.writeInt64(workItemNext, 8, 0);
                            Memory.writeInt64(workItemNext, 16, entityWeakRef);
                            Memory.writeInt64(workItemAlt, workItemNext);
                            workItem = Memory.readInt64(Memory.readInt64(target));
                            if (workItem != 0) {
                                Memory.writeInt64(target, workItem);
                                workItemNext = Memory.readInt64(workItemAlt);
                            }
                            queryResultExtra = Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItemNext);
                            Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                            result = queryResultExtra;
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
                    queryResultAux = DinoTimeWaveAction.processBeachStageEventZombieSpawnerStepFifth(resolvedEntity, DinoTimeWaveAction.staticDescriptorPrimary, localDataNext);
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

    static processDinoTimeWaveActionStep(actionHandler, target) {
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

    static processDinoTimeWaveActionStepSecondary(actionHandler, target, context, options) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        let queryResult = WeakRef.copyAssign(entityWeakRef, target);
        let queryResultNext = DinoTimeWaveAction.processDinoTimeWaveActionStepTertiary(queryResult, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = Engine.executeHelperVariant333(Memory.readInt64(actionHandler, 992));
        let queryResultAux = queryResultAlt.onScaleOrStateChanged(context);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(DinoTimeWaveAction.staticDescriptorPrimary));
        let queryResultExtra = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataAlt, queryResultExtra, localDataAlt);
        Memory.writeFloat32(localData, (randomRoll + queryResultAux));
        Memory.writeFloat32(localDataNext, ((context * 76) + 222));
        DinoTimeWaveAction.processDinoTimeWaveActionStepFourth(queryResultNext, options);
        BoardEntity.setPosition3D(queryResultNext, localData);
        return queryResultNext;
    }

    static processDinoTimeWaveActionStepTertiary(target) {
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(target);
        workItem = resolvedEntity + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResult = Engine.executeHelperVariant819();
        let queryResultNext = Board.createBoardEffect(queryResult, 68, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant422(queryResultNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant423(queryResultNext);
        return queryResultNext;
    }

    static processDinoTimeWaveActionStepFourth(actionHandler, target) {
        let queryResult = 0;
        let result = 0, workItem = 0;
        result = actionHandler;
        workItem = target;
        if (workItem >= 1) {
            queryResult = DinosaurAnkylosaurus.processDinosaurAnkylosaurusStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            result = queryResult;
            if (result != 0) {
                Memory.writeInt32(actionHandler, 376, ((result.gridCol) + (workItem)));
            }
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinoTimeWaveAction", 24);
        }
    }

    processDinoTimeWaveActionStepFifth() {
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

    processDinoTimeWaveActionStepSixth(target, context, options) {
        let resolvedEntityNext = 0, board = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRefNext = 0;
        result = this;
        workItem = options;
        workItemNext = context;
        if ((Memory.readInt32(target)) != -1) {
            DinoTimeWaveAction.processDinoraptor(entityWeakRefNext);
            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
            if ((resolvedEntityNext & 1) != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                if (resolvedEntity != 0) {
                    board = Board.getCurrent();
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                    DinoTimeWaveAction.processDinoTimeWaveActionStepSecondary(board, entityWeakRef, (workItemNext), (workItem));
                    WeakRef.clear(entityWeakRef);
                }
            }
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static processDinoraptor(target, outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localData = 0;
        workItem = Memory.readInt32(target);
        if (workItem <= 4) {
            switch (Memory.readInt32(DinoTimeWaveAction.staticDescriptorPrimary + (workItem << 2))) {
                case 0:
                    {
                    StringUtils.assign(localData, "dinoraptor", 10);
                    break;
                }
                case 1:
                    {
                    StringUtils.assign(localData, "dinostego", 9);
                    break;
                }
                case 2:
                    {
                    StringUtils.assign(localData, "dinoptero", 9);
                    break;
                }
                case 3:
                    {
                    StringUtils.assign(localData, "dinotyranno", 11);
                    break;
                }
                case 4:
                    {
                    StringUtils.assign(localData, "dinoankylo", 10);
                    break;
                }
                default:
                    break;
            }
        }
        if ((((localData & 1) == 0) ? (localData >> 1) : localDataNext) != 0) {
            typeDirectory = Memory.readInt64(DinoTimeWaveAction.staticDescriptorSecondary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getCreatureTypeDirectory();
            queryResult = DinoTimeWaveAction.processDinoTimeWaveActionStep((typeDirectory + 8), localData);
            workItemNext = queryResult;
            if ((typeDirectory + 16) == workItemNext) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyHandle(outResult, entityWeakRef);
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataAlt);
                return queryResultAlt;
                }
                return result;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
            WeakRef.copyHandle(outResult, entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
            if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataAlt);
            return queryResultAlt;
            }
            return result;
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        result = queryResultAux;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataAlt);
            result = queryResultAlt;
        }
        return result;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataAlt);
            return queryResultAlt;
        }
        return result;
    }

    static processDinoTimeWaveActionStepSeventh(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0;
        result = actionHandler;
        workItemNext = target + 8;
        workItemAlt = actionHandler;
        workItemAux = Memory.readInt64(actionHandler, 176);
        workItemFifth = Memory.readInt64(actionHandler, 184);
        if (Memory.readInt64(result, 176) != Memory.readInt64(result, 184)) {
            do {
                queryResult = Engine.executeHelperVariant216(target, workItemNext, localDataNext, computedMetric, workItemAux);
                result = queryResult;
                workItemExtra = queryResult;
                if (Memory.readInt64(result) == 0) {
                    Engine.executeHelperVariant53(target, workItemAux, localData);
                    Memory.writeInt64(localData, 0);
                    Memory.writeInt64(localData, 8, 0);
                    Memory.writeInt64(localData, 16, localDataNext);
                    Memory.writeInt64(workItemExtra, localData);
                    workItem = Memory.readInt64(Memory.readInt64(target));
                    if (workItem != 0) {
                        Memory.writeInt64(target, workItem);
                    }
                    queryResultNext = Engine.executeHelperVariant5(Memory.readInt64(target, 8));
                    Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                    result = queryResultNext;
                }
                workItemAux = workItemAux + 24;
            } while (workItemFifth != workItemAux);
        }
        workItemAux = Memory.readInt64(actionHandler, 200);
        workItemExtra = Memory.readInt64(actionHandler, 208);
        if (workItemAux != workItemExtra) {
            do {
                queryResultAlt = Engine.executeHelperVariant216(target, workItemNext, localDataNext, computedMetric, workItemAux);
                result = queryResultAlt;
                workItemAlt = queryResultAlt;
                if (Memory.readInt64(result) == 0) {
                    Engine.executeHelperVariant53(target, workItemAux, localData);
                    Memory.writeInt64(localData, 0);
                    Memory.writeInt64(localData, 8, 0);
                    Memory.writeInt64(localData, 16, localDataNext);
                    Memory.writeInt64(workItemAlt, localData);
                    workItem = Memory.readInt64(Memory.readInt64(target));
                    if (workItem != 0) {
                        Memory.writeInt64(target, workItem);
                    }
                    queryResultAux = Engine.executeHelperVariant5(Memory.readInt64(target, 8));
                    Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                    result = queryResultAux;
                }
                workItemAux = workItemAux + 24;
            } while (workItemExtra != workItemAux);
        }
        return result;
    }

}
