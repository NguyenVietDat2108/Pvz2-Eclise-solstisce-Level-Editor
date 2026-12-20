/**
 * SproutPlantingWaveAction extends WaveAction
 * Hierarchy: SproutPlantingWaveAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class SproutPlantingWaveAction extends WaveAction {
    constructor() {
        super();
        this.sproutsRemaining = null;
        this.startedPlantingTime = null;
        this.doneWaveEvent = null;
        this.plantedSproutGridLocations = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!SproutPlantingWaveAction._cachedRtClass) {
            SproutPlantingWaveAction._cachedRtClass = RtClass.create("SproutPlantingWaveAction", WaveAction.getStaticClass());
            SproutPlantingWaveAction.registerReflection();
        }
        return SproutPlantingWaveAction._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = SproutPlantingWaveAction.ClassDescriptor;
        result = this.plantedSproutGridLocations;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        this.classDescriptor = WaveAction.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = SproutPlantingWaveAction.ClassDescriptor;
        result = this.plantedSproutGridLocations;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        this.classDescriptor = WaveAction.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, computedMetric = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataAux = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
        Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, SproutPlantingWaveAction.staticDescriptorPrimary));
        WeakRef.initEmpty(entityWeakRef);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, SproutPlantingWaveAction.staticDescriptorSecondary));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Engine.executeHelperVariant343(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localDataAux, 6, entityWeakRef, computedMetric);
        let queryResult = WeakRef.clear(entityWeakRef);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, SproutPlantingWaveAction.staticDescriptorTertiary));
        localDataFifth = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataNext = SproutPlantingWaveAction.staticDescriptorFourth;
        let workItemAux = Memory.readInt64((Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 992)) + 648);
        let workItemExtra = Memory.readInt64((Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 992)) + 656);
        result = queryResult;
        workItem = Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 992);
        workItemNext = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        workItemAlt = workItemAux;
        if (workItemAlt != workItemExtra) {
            Memory.writeInt64(workItemAlt, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItemAlt + 20, Memory.readBlock128((localDataFifth + 8) + 12));
            Memory.writeInt64(workItemAlt, workItemNext);
            Memory.writeBlock128(workItemAlt + 8, Memory.readBlock128(localDataFifth + 8));
            Memory.writeInt64(workItemAlt, 40, localDataNext);
            Memory.writeInt64(workItem, 648, (Memory.readInt64(workItem, 648) + 48));
        } else {
            queryResultNext = Engine.executeHelperVariant110((workItem + 640), localDataFifth);
            result = queryResultNext;
        }
        return result;
    }

    updateModule() {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        let queryResult = this.processSproutPlantingWaveActionStep();
        this.startedPlantingTime = Number.MAX_VALUE;
        this.doneWaveEvent = 0;
        this.sproutsRemaining = Memory.readInt32(queryResult, 88);
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant19(computedMetric, "L", 20);
        Engine.executeHelperVariant351(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetric, 26, 0);
        let queryResultNext = this.processBeachStageEventZombieSpawnerStepFourth();
        return queryResultNext;
    }

    drawModuleBackground() {
        let queryResultAlt = 0, queryResultAux = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.processSproutPlantingWaveActionStep();
        Engine.executeHelperVariant346(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        let queryResultNext = SproutPlantingWaveAction.processPowerupTutorialIntroStepFourth();
        result = queryResultNext;
        workItem = queryResult;
        workItemNext = engine.app;
        if (result == 0) {
            if (this.doneWaveEvent == 0) {
                computedMetric = this.startedPlantingTime;
                if (computedMetric != Number.MAX_VALUE) {
                    timeMgr = TimeManager.getInstance();
                    if (timeMgr.curTime > (computedMetric + Memory.readFloat32(workItem, 92))) {
                        this.doneWaveEvent = 1;
                        Memory.writeUint8((Memory.readInt64((Memory.readInt64(workItemNext)) + 2472)) + 1280, 0);
                    }
                }
                Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemNext)) + 2472)) + 1088));
                Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemNext)) + 2472)) + 1092)));
                Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemNext)) + 2472)) + 1096)));
                Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemNext)) + 2472)) + 1100)));
                queryResultAlt = NativeRuntime.std_to_string(this.sproutsRemaining, computedMetricNext);
                result = queryResultAlt;
                if ((localData & 1) != 0) {
                    queryResultAux = Memory.release(localDataNext);
                    result = queryResultAux;
                }
            }
        }
        return result;
    }

    getModuleProps(target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant51(target, localDataNext, "PlantSprout");
        result = queryResult;
        workItemAlt = queryResult;
        if (Memory.readInt64(result) != 0) {
            return result;
        }
        let allocatedBuffer = Memory.allocate(56);
        localData = 0;
        localDataAlt = 0;
        Memory.writeInt64(allocatedBuffer, 0);
        Memory.writeInt64(allocatedBuffer, 8, 0);
        Memory.writeInt64(allocatedBuffer, 48, localData);
        Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localDataAlt));
        Memory.writeInt64(allocatedBuffer, 16, localDataNext);
        Memory.writeInt64(workItemAlt, allocatedBuffer);
        workItem = allocatedBuffer;
        workItemNext = Memory.readInt64(Memory.readInt64(target));
        if (workItemNext != 0) {
            Memory.writeInt64(target, workItemNext);
            workItem = Memory.readInt64(workItemAlt);
        }
        let queryResultNext = Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
        Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
        return queryResultNext;
    }

    static processPowerupTutorialIntroStepFourth(actionHandler) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(actionHandler);
        ObjectIdManager.lookupHandle(queryResult, (actionHandler + 48), entityWeakRef);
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
                    queryResultAux = SproutPlantingWaveAction.processBeachStageEventZombieSpawnerStepFifth(resolvedEntity, SproutPlantingWaveAction.staticDescriptorPrimary, localDataNext);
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerupManager", 64);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SproutPlantingWaveAction", 64);
        }
    }

    processSproutPlantingWaveActionStep() {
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

    static processAnimation(actionHandler) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatch = 0, queryResultExtra = 0, queryResultFifth = 0, isMatchNext = 0, rtClass = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefNext = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localDataNinth = 0;
        localDataAux = 0;
        workItemNext = (Memory.readInt32(actionHandler, 528)) - 1;
        workItemAlt = 0;
        workItemExtra = actionHandler;
        if (workItemNext <= 27) {
            queryResult = Engine.executeHelperVariant159(Memory.readInt64(Memory.readInt64((EngineGlobals.staticSlot93) + (workItemNext << 3))));
            workItemAlt = queryResult;
        }
        let queryResultSixth = StringUtils.wideLength(actionHandler + 8);
        result = queryResultSixth;
        workItemNext = 0;
        workItemAux = queryResultSixth;
        workItemFifth = 0;
        workItemSixth = 0;
        workItemSeventh = localDataNinth;
        workItemEighth = localDataAux;
        computedMetric = 0.0;
        repeatStep6: while (true) {
            shouldJumpFirst = false;
            if (workItemAux != workItemFifth) {
                if ((Memory.readInt32((actionHandler + (workItemFifth << 2)) + 8)) != 10) {
                    shouldJumpFirst = true;
                }
            }
            skipSectionSecond = Boolean(shouldJumpFirst);
            if (!skipSectionSecond) {
                entityWeakRefNext = 0;
            }
            if (!skipSectionSecond) {
                localDataSixth = 0;
            }
            if (!skipSectionSecond) {
                localDataSeventh = 0;
            }
            if (!skipSectionSecond) {
                Engine.executeHelperVariant19(entityWeakRefNext, ((actionHandler + (workItemNext << 2)) + 8), ((workItemFifth) - (workItemNext)));
            }
            if (!skipSectionSecond) {
                localDataNext = 0;
            }
            if (!skipSectionSecond) {
                localDataAlt = 0;
            }
            if (!skipSectionSecond) {
                if ((entityWeakRefNext & 1) == 0) {
                    localDataAlt = localDataSeventh;
                    Memory.writeBlock128(localDataNext, Memory.readBlock128(entityWeakRefNext));
                } else {
                    Engine.executeHelperVariant19(localDataNext, localDataSeventh, localDataSixth);
                }
            }
            if (!skipSectionSecond) {
                queryResultSeventh = Engine.executeHelperVariant856(workItemAlt, localDataNext);
            }
            if (!skipSectionSecond) {
                Memory.writeFloat32((workItemSeventh + (workItemSixth << 2)), queryResultSeventh);
            }
            if (!skipSectionSecond) {
                result = queryResultSeventh;
            }
            if (!skipSectionSecond) {
                workItemFifth = workItemFifth + 1;
            }
            if (!skipSectionSecond) {
                workItemNinth = workItemSeventh + (workItemSixth << 2);
            }
            if (!skipSectionSecond) {
                computedMetricNext = queryResultSeventh;
            }
            if (!skipSectionSecond) {
                if ((localDataNext & 1) != 0) {
                    queryResultNext = Memory.release(localDataAlt);
                    result = queryResultNext;
                }
            }
            if (!skipSectionSecond) {
            }
            if (!skipSectionSecond) {
                localDataAux = Memory.readInt32((computedMetric < computedMetricNext) ? workItemNinth : workItemEighth);
            }
            if (!skipSectionSecond) {
                workItemSixth = (workItemSixth) + 1;
            }
            if (!skipSectionSecond) {
                computedMetric = BitUtils.toFloat32(Memory.readInt32((computedMetric < computedMetricNext) ? workItemNinth : workItemEighth));
            }
            if (!skipSectionSecond) {
                if ((entityWeakRefNext & 1) != 0) {
                    queryResultAlt = Memory.release(localDataSeventh);
                    result = queryResultAlt;
                }
            }
            if (!skipSectionSecond) {
                workItemNext = workItemFifth;
            }
            shouldJumpFourth = false;
            if (!skipSectionSecond) {
                if (workItemAux >= workItemFifth) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                continue repeatStep6;
            }
            shouldJumpFifth = false;
            repeatStep3: while (true) {
                if (!skipSectionSecond) {
                    if (workItemAux != 0) {
                        workItemExtra = entityWeakRef | 1;
                        workItemSeventh = 0;
                        workItemEighth = 0;
                        workItemNinth = actionHandler + 8;
                        workItemTenth = actionHandler + 536;
                        computedMetric = 0.0;
                        computedMetricNext = Memory.readFloat32(localDataNinth) * -0.5;
                        computedMetricAlt = -0.5;
                        do {
                            queryResultAux = ObjectIdManager.getInstance();
                            RtObjectIdMgr.getInstance(SproutPlantingWaveAction.staticDescriptorPrimary, entityWeakRef);
                            ObjectIdManager.lookupHandle(queryResultAux, entityWeakRef, entityWeakRefNext);
                            isMatch = WeakRef.isNull(entityWeakRefNext);
                            workItemFifth = queryResultAux;
                            stepGuard: {
                                if ((isMatch & 1) == 0) {
                                    queryResultExtra = WeakRef.getTableId(entityWeakRefNext);
                                    queryResultEighth = ObjectIdManager.getTable(workItemFifth, queryResultExtra);
                                    result = queryResultEighth;
                                    if (result != 0) {
                                        queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                        workItemFifth = queryResultNinth;
                                        break stepGuard;
                                    }
                                }
                                workItemFifth = 0;
                            }
                            WeakRef.clear(entityWeakRefNext);
                            if (workItemFifth != 0) {
                                queryResultFifth = Engine.executeHelperVariant791();
                                isMatchNext = workItemFifth.isInstanceOf(queryResultFifth);
                                workItemFifth = ((isMatchNext & 1) != 0) ? workItemFifth : 0;
                            }
                            WeakRef.clear(entityWeakRef);
                            rtClass = PopAnimRig.getStaticClass();
                            queryResultTenth = Engine.executeHelperVariant290(workItemFifth, rtClass);
                            Memory.writeInt64(workItemTenth, queryResultTenth);
                            Engine.executeHelperVariant705(entityWeakRefNext);
                            Engine.executeHelperVariant706(entityWeakRefNext);
                            queryResultSlot11 = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), elapsedDuration);
                            queryResultSlot12 = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), computedMetricAux);
                            Memory.writeFloat32(localDataSixth, (queryResultSlot11 + Memory.readFloat32(localDataSixth)));
                            Memory.writeFloat32(localDataEighth, (queryResultSlot12 + Memory.readFloat32(localDataEighth)));
                            Engine.executeHelperVariant294(Memory.readInt64(workItemTenth), entityWeakRefNext, (queryResultSlot12 + Memory.readFloat32(localDataEighth)), Memory.readFloat32(localDataEighth));
                            entityWeakRef = 0;
                            entityWeakRef = 18;
                            localData = 0;
                            Memory.writeUint8(workItemExtra, 8, 110);
                            Memory.writeInt64(workItemExtra, Memory.readInt64("animation"));
                            Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, SproutPlantingWaveAction.staticDescriptorSecondary));
                            PopAnimRig.playClip(Memory.readInt64(workItemTenth), entityWeakRef, 0, localDataExtra);
                            queryResultSlot13 = Engine.executeHelperVariant858(workItemAlt, Memory.readInt32(workItemNinth + (workItemSeventh << 2)));
                            result = queryResultSlot13;
                            if ((Memory.readInt32(workItemNinth + (workItemSeventh << 2))) == 10) {
                                queryResultSlot14 = Engine.executeHelperVariant857(workItemAlt, Memory.readFloat32(localDataNinth + ((workItemEighth + 1) << 2)), localDataNinth);
                                result = queryResultSlot14;
                                workItem = workItemEighth;
                                workItemEighth = workItemEighth + 1;
                                computedMetric = computedMetric + queryResultSlot14;
                                computedMetricNext = Memory.readFloat32(localDataNinth + ((workItem + 1) << 2)) * computedMetricAlt;
                            } else {
                                computedMetricNext = computedMetricNext + result;
                            }
                            workItemSeventh = workItemSeventh + 1;
                            workItemTenth = workItemTenth + 8;
                        } while (workItemAux > workItemSeventh);
                    }
                }
                if (!skipSectionSecond) {
                    return result;
                }
                skipSectionSecond = false;
                workItemFifth = workItemFifth + 1;
                if (workItemAux >= workItemFifth) {
                    shouldJumpFifth = true;
                    break;
                }
                continue repeatStep3;
                break;
            }
            if (shouldJumpFifth) {
                continue repeatStep6;
            }
            break;
        }
    }

}
