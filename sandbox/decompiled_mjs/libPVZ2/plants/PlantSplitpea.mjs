/**
 * PlantSplitpea extends PlantFramework
 * Hierarchy: PlantSplitpea -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSplitpea extends PlantFramework {
    constructor() {
        super();
        this.forwardPlantfood = {"m_shotsPerSecond": 0.0, "m_startTime": 0.0, "m_shotsFired": 0, "m_shotTotal": 0, "m_backwardsProjectiles": false};
        this.backwardPlantfood = {"m_shotsPerSecond": 0.0, "m_startTime": 0.0, "m_shotsFired": 0, "m_shotTotal": 0, "m_backwardsProjectiles": false};
    }

    getRtClass() {
        if (!PlantSplitpea._cachedRtClass) {
            PlantSplitpea._cachedRtClass = RtClass.create("PlantSplitpea", PlantFramework.getStaticClass());
            PlantSplitpea.registerReflection();
        }
        return PlantSplitpea._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateCombatActions(target, context) {
        let workItem = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = context;
        if ((queryResult & 1) != 0) {
            return 0;
        }
        return Plant.updateCombatCooldowns(this.plant, target, (workItem));
    }

    findPrimaryTarget(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(PlantSplitpea.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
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
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant526(resolvedEntity, 67, localData);
        do {
            queryResultNext = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResultNext & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRefNext);
                resolvedEntity = WeakRef.resolve(outResult);
                queryResultAlt = Engine.executeHelperVariant398(resolvedEntity, 43521, this.plant);
                if ((queryResultAlt & 1) == 0) {
                    WeakRef.clear(entityWeakRefNext);
                    queryResult = Engine.executeHelperVariant741(localData);
                    return queryResult;
                }
                WeakRef.clear(outResult);
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        Engine.executeHelperVariant741(localData);
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    evaluateTargetInActionRect(outResult) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        let board = Board.getCurrent(this);
        entityWeakRef = 0;
        Board.queryEntitiesInGridRect(localData, 4, entityWeakRef);
        workItem = localData;
        stepGuard: {
            if (localDataNext != workItem) {
                workItemNext = 0;
                do {
                    queryResult = (Memory.readInt64(workItem + (workItemNext << 3))).playSleepOrDisableAnim();
                    if ((queryResult & 1) != 0) break stepGuard;
                    workItem = localData;
                    workItemNext = workItemNext + 1;
                } while (((localDataNext - workItem) >> 3) > workItemNext);
            }
            WeakRef.initEmpty(outResult);
            result = localData;
            if (result != 0) {
                localDataNext = result;
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
            return result;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(localData + (workItemNext << 3)) + 8));
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        result = localData;
        if (result != 0) {
            localDataNext = result;
            queryResultNext = Memory.release(result);
            return queryResultNext;
        }
        return result;
    }

    updatePlantFoodTick() {
        let queryResult = 0, entityWeakRef = 0, queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0;
        localData = Memory.readInt64(this.plant + 24);
        workItem = queryResult;
        computedMetric = Memory.readFloat32(this.plant + 152);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        PlantSplitpea.updateAndSpawn(this.forwardPlantfood, resolvedEntity, localData, (Memory.readInt64(workItem, 152) + 360), computedMetricNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        workItem = queryResultNext;
        computedMetric = Memory.readFloat32(this.plant + 152);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        PlantSplitpea.updateAndSpawn(this.backwardPlantfood, resolvedEntity, localData, (Memory.readInt64(workItem, 152) + 480), computedMetricNext);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let queryResult = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0, resolvedEntityNext = 0;
        super.activatePlantFood();
        Memory.writeInt32(this.plant + 156, 5);
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResultNext = this.getSplitpeaProps();
        PlantSplitpea.initialize(this.forwardPlantfood, Memory.readInt32(queryResultNext, 452), Memory.readFloat32(resolvedEntityNext, 84), 0.0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        let queryResultAlt = this.getSplitpeaProps();
        PlantSplitpea.initialize(this.backwardPlantfood, Memory.readInt32(queryResultAlt, 456), Memory.readFloat32(resolvedEntityNext, 84), 0.0);
        WeakRef.clear(entityWeakRef);
        let queryResultAux = PlantSplitpea.setMirroredDirection(this.backwardPlantfood, 1);
        return queryResultAux;
    }

    finishPlantFood() {
        let animRig = 0, animRigNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        result = this.plant;
        workItem = this;
        if ((Memory.readInt32(result, 156)) == 5) {
            animRig = Plant.getAnimRig();
            animRig.setDrawScale();
            Memory.writeInt32(this.plant + 156, 10);
            animRigNext = Plant.getAnimRig(this.plant);
            localData = 0;
            localDataNext = 0;
            localData = 14;
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            PopAnimRig.playClipLooped(animRigNext, localData, 0, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    isEdibleByZombies() {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, animRig = 0, animRigNext = 0, animRigAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, computedMetric = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, targetX = 0, targetXNext = 0, workItem = 0, workItemNext = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        resolvedEntity = Memory.readInt64(PlantSplitpea.staticDescriptorPrimary);
        targetX = ((Memory.readInt32(this.plant + 188)) << 6) + 232;
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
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
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant526(resolvedEntity, 67, localDataFifth);
        let workItemAlt = targetX;
        targetX = 0;
        targetXNext = 0;
        computedMetricNext = workItemAlt;
        do {
            queryResultAlt = Engine.executeHelperVariant743(localDataFifth);
            shouldJumpFourth = false;
            stepGuard: {
                shouldJumpThird = false;
                if ((queryResultAlt & 1) != 0) {
                    RtObjectIdMgr.getInstance(localDataFifth, entityWeakRefAlt);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    queryResultAux = Engine.executeHelperVariant398(resolvedEntity, 43008, this.plant);
                    if ((queryResultAux & 1) != 0) {
                        WeakRef.clear(entityWeakRefNext);
                    } else {
                        WeakRef.clear(entityWeakRef, resolvedEntity.positionX);
                        WeakRef.clear(entityWeakRefNext);
                        targetX = (targetX) | (resolvedEntity.positionX < computedMetricNext);
                        targetXNext = (targetXNext) | (resolvedEntity.positionX >= computedMetricNext);
                        if ((targetX & 1) != 0) {
                            if (((targetXNext) & 1) != 0) break stepGuard;
                        }
                    }
                    Engine.executeHelperVariant742(localDataFifth);
                    shouldJumpThird = true;
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
        } while (shouldJumpFourth);
        Engine.executeHelperVariant741(localDataFifth);
        resolvedEntity = Memory.readInt64(workItem, 216);
        workItemNext = Memory.readInt32(this.plant + 188);
        if (resolvedEntity == 0) {
            allocatedBufferNext = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBufferNext);
            Memory.writeInt32(allocatedBufferNext, 8, 100);
            Memory.writeInt64(allocatedBufferNext, 136, 0);
            Memory.writeInt64(allocatedBufferNext, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBufferNext, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBufferNext + 128), 0);
            Memory.fill((allocatedBufferNext + 24), 0, 96);
            Memory.writeInt64(allocatedBufferNext, 120, (allocatedBufferNext + 128));
            Memory.writeInt64((allocatedBufferNext + 152), 0);
            Memory.writeInt64(allocatedBufferNext, 160, 0);
            Memory.writeUint16(allocatedBufferNext, 172, 0);
            Memory.writeInt64(allocatedBufferNext, 144, (allocatedBufferNext + 152));
            Memory.writeInt32(allocatedBufferNext, 168, 141);
            resolvedEntity = allocatedBufferNext;
        }
        Engine.executeHelperVariant526(resolvedEntity, 73, localDataFifth);
        do {
            queryResultExtra = Engine.executeHelperVariant743(localDataFifth);
            result = queryResultExtra;
            resolvedEntity = (targetXNext) & (targetX);
            shouldJumpSecond = false;
            if ((resolvedEntity & 1) == 0) {
                shouldJumpFirst = false;
                if ((((result) ^ 1) & 1) == 0) {
                    RtObjectIdMgr.getInstance(localDataFifth, entityWeakRefAlt);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    if ((Memory.readInt32(resolvedEntity, 292)) == (Memory.readInt32(this.plant + 184))) {
                        computedMetric = resolvedEntity.playSleepOrDisableAnim();
                        if ((computedMetric & 1) != 0) {
                            targetX = (targetX) | ((resolvedEntity.pushStepCount) < (workItemNext));
                            targetXNext = (targetXNext) | ((resolvedEntity.pushStepCount) >= (workItemNext));
                        }
                    }
                    WeakRef.clear(entityWeakRefNext);
                    Engine.executeHelperVariant742(localDataFifth);
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        } while (shouldJumpSecond);
        let queryResultFifth = Engine.executeHelperVariant741(localDataFifth);
        result = queryResultFifth;
        if (((resolvedEntity) & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            localDataFifth = 0;
            localDataSeventh = 0;
            localDataEighth = 0;
            localDataFifth = 14;
            localDataSixth = StringUtils.packAscii("attack2");
            localDataExtra = 0;
            localDataAux = 0;
            animRig.playClip(localDataFifth, 0, 0, localDataAux);
            result = localDataAux;
            if (result == 0) {
                if ((localDataFifth & 1) != 0) {
                    queryResult = Memory.release(localDataEighth);
                    result = queryResult;
                }
                return result;
            }
            localDataExtra = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
            if ((localDataFifth & 1) != 0) {
                queryResult = Memory.release(localDataEighth);
                result = queryResult;
            }
            return result;
        }
        if (((targetXNext) & 1) != 0) {
            animRigNext = Plant.getAnimRig(this.plant);
            localDataSeventh = 0;
            localDataEighth = 0;
            localDataFifth = 12;
            localDataSixth = StringUtils.packAscii("atta");
            localDataAlt = 0;
            localDataNext = 0;
            animRigNext.playClip(localDataFifth, 0, 0, localDataNext);
            result = localDataNext;
            if (result == 0) {
                if ((localDataFifth & 1) != 0) {
                    queryResult = Memory.release(localDataEighth);
                    result = queryResult;
                }
                return result;
            }
            localDataAlt = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
            if ((localDataFifth & 1) != 0) {
                queryResult = Memory.release(localDataEighth);
                result = queryResult;
            }
            return result;
        }
        if (((targetX) & 1) != 0) {
            animRigAlt = Plant.getAnimRig(this.plant);
            localDataFifth = 0;
            localDataSeventh = 0;
            localDataEighth = 0;
            localDataFifth = 14;
            localDataSixth = StringUtils.packAscii("attack3");
            localData = 0;
            localDataNinth = 0;
            animRigAlt.playClip(localDataFifth, 0, 0, localDataNinth);
            result = localDataNinth;
            if (result != 0) {
                localData = result;
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
            if ((localDataFifth & 1) != 0) {
                queryResult = Memory.release(localDataEighth);
                result = queryResult;
            }
        }
        return result;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 11) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action2", 11);
            if (queryResult == 0) {
                this.playRepeaterCannonFireSound();
                return 1;
            }
        }
        return 0;
    }

    handleVirtualFrameworkStepFifth() {
        Memory.writeInt32(this.plant + 156, 1);
        return super.finishPlantFood();
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantSplitpea.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSplitpea.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantSplitpea.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SplitpeaProps", workItem, SplitpeaProps.createInstance);
            PlantSplitpea.registerReflection();
            result = Memory.readInt64(PlantSplitpea.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SplitpeaProps", 464);
        }
    }

    static initialize(zombie, target, duration, targetX) {
        let result = 0, workItem = 0, timeMgr = 0;
        Memory.writeFloat32(zombie, (target / duration));
        result = zombie;
        workItem = target;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 8, 0);
        Memory.writeInt32(zombie, 12, (workItem));
        Memory.writeFloat32(zombie, 20, targetX);
        Memory.writeInt32(zombie, 4, (BitUtils.toInt32Bits(timeMgr.curTime)));
        return result;
    }

    setMirroredDirection(target) {
        this.forwardPlantfood = target & 1;
        return;
    }

    static updateAndSpawn(zombie, target, context, options, duration) {
        let allocatedBuffer = 0, queryResult = 0, computedMetricSlot12 = 0, workItemSixth = 0, queryResultNext = 0, board = 0, queryResultAlt = 0, computedMetricSlot13 = 0, queryResultAux = 0, queryResultExtra = 0;
        let computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, computedMetricSlot17 = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, computedMetricSlot18 = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0;
        let computedMetricNinth = 0.0, elapsedDuration = 0.0, computedMetricTenth = 0.0, elapsedDurationNext = 0.0, computedMetricSlot11 = 0.0, elapsedDurationAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefNext = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        result = zombie;
        workItemNext = context;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItemAlt = ThreadRuntime.getThreadLocalStorage();
        computedMetricTenth = duration;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResult = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(entityWeakRef, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResult;
            typeDirectory = allocatedBuffer;
        }
        computedMetric = Memory.readFloat32(zombie, 20);
        computedMetricNext = typeDirectory.entityFlags - Memory.readFloat32(zombie, 4);
        if (computedMetricNext >= computedMetric) {
            computedMetricSlot12 = ((computedMetricNext - computedMetric) * Memory.readFloat32(zombie)) - (Memory.readInt32(zombie, 8));
            workItemSixth = (((Memory.readInt32(zombie, 12)) - (Memory.readInt32(zombie, 8))) < computedMetricSlot12) ? ((Memory.readInt32(zombie, 12)) - (Memory.readInt32(zombie, 8))) : computedMetricSlot12;
            localDataAlt = workItemSixth;
            if (workItemSixth >= 1) {
                queryResultNext = (Memory.readInt64(target, 128)).onAttackAnimStarted(options, computedMetricTenth);
                Engine.executeHelperVariant705(localDataSlot14);
                Engine.executeHelperVariant706(localDataSlot14);
                computedMetricTenth = elapsedDuration;
                elapsedDurationNext = queryResultNext;
                computedMetricSlot11 = computedMetricNinth;
                computedMetricExtra = Memory.readFloat32(context);
                computedMetricFifth = Memory.readFloat32(context, 4);
                if (Math.abs(zombie.positionX) < 0.001) {
                    workItemFifth = 0;
                } else {
                    PlantSplitpea.processPeashooterStepTertiary(localDataEighth);
                    Memory.writeBlock128(localDataSlot14, Memory.readBlock128(localDataEighth));
                    Memory.writeBlock128(localDataSlot15, Memory.readBlock128(localDataTenth));
                    workItemFifth = 1;
                }
                localDataNext = target + 400;
                localData = Memory.readInt64(PlantConditionTracker.ClassDescriptor + 40);
                workItemNext = options + 8;
                entityWeakRef = localDataEighth + 136;
                workItemAux = 0;
                computedMetricAlt = computedMetricExtra + computedMetricAlt;
                computedMetricAux = computedMetricAux + computedMetricFifth;
                computedMetricFifth = 0.7;
                computedMetricSixth = -0.0;
                computedMetricSeventh = 1.0;
                computedMetricEighth = 2.3283064e-10;
                do {
                    board = Board.getCurrent();
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, workItemNext);
                    queryResultAlt = Board.spawnProjectileByType(board, entityWeakRefNext, target, elapsedDurationNext, computedMetricSlot11, computedMetricTenth);
                    WeakRef.clear(entityWeakRefNext);
                    Memory.writeInt64(queryResultAlt, 248, (Memory.readInt64(queryResultAlt, 248) | 4096));
                    localDataFifth = Memory.readInt64(queryResultAlt, 24);
                    localDataSeventh = Memory.readInt32(queryResultAlt, 32);
                    computedMetric = simd_scvtf(Memory.readFloat32(zombie, 8));
                    computedMetricSlot13 = Math.sin((computedMetric * 10.0), 10.0);
                    localDataAux = 0;
                    Memory.writeFloat32(localDataExtra, (computedMetricSlot13 * 5.0));
                    workItemAlt = queryResultAlt;
                    computedMetric = 0.0;
                    computedMetricNext = computedMetricSlot13 * 5.0;
                    elapsedDurationAlt = computedMetricSlot13;
                    if ((workItemFifth) != 0) {
                        queryResultAux = PlantSplitpea.processPeashooterStepSecondary(localDataSlot14, localDataAux);
                        Memory.writeFloat32(localDataAux, queryResultAux);
                        Memory.writeFloat32(localDataExtra, computedMetricNext);
                        computedMetric = queryResultAux;
                    }
                    Memory.writeFloat32(localDataFifth, (computedMetric + Memory.readFloat32(localDataFifth)));
                    Memory.writeFloat32(localDataSixth, (computedMetricNext + Memory.readFloat32(localDataSixth)));
                    Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) + (computedMetricExtra * -10.0)));
                    workItemAlt.onPlantDamaged(localDataFifth, (Memory.readFloat32(localDataSeventh) + (computedMetricExtra * -10.0)), (computedMetricExtra * -10.0), Memory.readFloat32(localDataFifth));
                    if ((workItemFifth) != 0) {
                        PlantSplitpea.processPeashooterStep(workItemAlt, localDataSlot14);
                    }
                    PlantSplitpea.processBowlingBulbStep(localDataEighth, localDataNext);
                    localDataEighth = PlantConditionTracker.ClassDescriptor;
                    workItemExtra = options.gridRow;
                    if ((Memory.readUint8(localDataSlot13)) != 0) {
                        FunctionPointer.invoke(localData)(localDataEighth);
                        Memory.writeUint8(localDataSlot13, 0);
                    }
                    WeakRef.clear(entityWeakRef, Memory.readFloat32(localDataSlot12), workItemExtra);
                    result = localDataSlot13;
                    computedMetricExtra = Memory.readFloat32(localDataSlot12) * workItemExtra;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataSlot11;
                    workItemExtra = computedMetricExtra;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataNinth;
                    if (result != 0) {
                        localDataTenth = result;
                        Memory.release(result);
                    }
                    if ((workItemExtra) != 0) {
                        Memory.writeFloat32(workItemAlt, 236, workItemExtra);
                    }
                    workItem = options.prevPositionX;
                    if (workItem != 0) {
                        Memory.writeFloat32(workItemAlt, 240, workItem);
                    }
                    queryResultExtra = RandomGenerator.getGlobal();
                    computedMetricSlot14 = (((Memory.readInt64(queryResultExtra, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    computedMetricSlot15 = (((Memory.readInt64(queryResultExtra, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    computedMetricSlot16 = Memory.readInt64(queryResultExtra + (((Memory.readInt64(queryResultExtra, 4992) + 1) - ((computedMetricSlot14 >> 1) * 624)) << 3));
                    computedMetricSlot17 = Memory.readInt64(queryResultExtra + (((Memory.readInt64(queryResultExtra, 4992) + 397) - ((computedMetricSlot15 >> 1) * 624)) << 3));
                    workItemSeventh = (computedMetricSlot16 & 2147483646) | (Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3)) & 18446744071562067968);
                    Memory.writeInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3), ((((-(computedMetricSlot16 & 1)) & 2567483615) ^ computedMetricSlot17) ^ (workItemSeventh >> 1)));
                    Memory.writeInt64(queryResultExtra, 4992, ((Memory.readInt64(queryResultExtra, 4992) + 1) - ((computedMetricSlot14 >> 1) * 624)));
                    Memory.writeInt64(workItemAlt, 172, Memory.readInt64(workItemAlt, 172));
                    workItemEighth = ((Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3))) >> 11) & 4294967295;
                    workItemNinth = 2636928640 & ((workItemEighth ^ Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3))) << 7);
                    workItemTenth = 4022730752 & ((workItemNinth ^ (workItemEighth ^ Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3)))) << 15);
                    workItemSlot11 = workItemTenth ^ (workItemNinth ^ (workItemEighth ^ Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3))));
                    computedMetricSlot18 = Memory.readFloat32(workItemAlt, 168) * (((((workItemSlot11 ^ (workItemSlot11 >> 18)) * computedMetricEighth) * computedMetricFifth) + 0.0) + computedMetricSeventh);
                    Memory.writeFloat32(workItemAlt, 168, computedMetricSlot18);
                    result = queryResultExtra;
                    computedMetric = computedMetricSlot18;
                    if ((Memory.readUint8(zombie, 16)) != 0) {
                        Memory.writeFloat32(workItemAlt, 168, (-computedMetric));
                        Memory.writeUint8(workItemAlt, 232, (computedMetric > computedMetricSixth));
                    }
                    Memory.writeInt32(zombie, 8, ((Memory.readInt32(zombie, 8)) + 1));
                    workItemAux = (workItemAux) + 1;
                } while (workItemAux < localDataAlt);
            }
        }
        return result;
    }

    static processBowlingBulbStep(zombie, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeInt64(zombie, EntityConditionTracker_Plant_PlantConditions.ClassDescriptor);
        Memory.writeInt64((zombie + 8), 0);
        workItemNext = zombie + 8;
        workItemAux = Memory.readInt64(target, 16) - Memory.readInt64(target, 8);
        stepGuardThird: {
            stepGuardSecond: {
                stepGuard: {
                    if (workItemAux != 0) {
                        if ((workItemAux & BitUtils.bitMask(63)) != 0) break stepGuard;
                        allocatedBuffer = Memory.allocate(workItemAux);
                        Memory.writeInt64(zombie, 8, allocatedBuffer);
                        Memory.writeInt64(zombie, 16, allocatedBuffer);
                        Memory.writeInt64(zombie, 24, (allocatedBuffer + workItemAux));
                        workItem = Memory.readInt64(target, 8);
                        workItemAlt = allocatedBuffer;
                        workItemAux = Memory.readInt64(target, 16) - Memory.readInt64(target, 8);
                        if ((Memory.readInt64(target, 16) - workItem) >= 1) {
                            Memory.copy(workItemAlt, workItem, workItemAux);
                            Memory.writeInt64(zombie, 16, (workItemAlt + workItemAux));
                        }
                    }
                    Memory.writeInt64((zombie + 32), 0);
                    Memory.writeInt64((zombie + 32) + 8, 0);
                    Memory.writeInt64((zombie + 32) + 16, 0);
                    result = target.gridCol - target.positionZ;
                    workItemAlt = zombie + 32;
                    if (result != 0) {
                        workItemExtra = result >> 4;
                        if ((workItemExtra >> 60) != 0) break stepGuardSecond;
                        allocatedBufferNext = Memory.allocate(result);
                        Memory.writeInt64(zombie, 32, allocatedBufferNext);
                        Memory.writeInt64(zombie, 40, allocatedBufferNext);
                        Memory.writeInt64(zombie, 48, (allocatedBufferNext + (workItemExtra << 4)));
                        workItem = target.positionZ;
                        workItemAux = allocatedBufferNext;
                        workItemExtra = target.gridCol - target.positionZ;
                        if ((target.gridCol - workItem) >= 1) {
                            Memory.copy(workItemAux, workItem, workItemExtra);
                            Memory.writeInt64(zombie, 40, (workItemAux + workItemExtra));
                        }
                    }
                    Memory.writeInt64((zombie + 80), 0);
                    Memory.writeInt64((zombie + 80) + 8, 0);
                    Memory.writeInt64((zombie + 80) + 16, 0);
                    Memory.writeInt32((zombie + 80) - 8, (target.maxBaseHealth));
                    Memory.writeBlock128((zombie + 80) - 24, Memory.readBlock128(target + 56));
                    workItemAux = zombie + 80;
                    workItemFifth = target.renderScale - Memory.readInt64(target, 80);
                    if (workItemFifth != 0) {
                        if ((workItemFifth & BitUtils.bitMask(63)) != 0) break stepGuardThird;
                        allocatedBufferAlt = Memory.allocate(workItemFifth);
                        Memory.writeInt64(zombie, 80, allocatedBufferAlt);
                        Memory.writeInt64(zombie, 88, allocatedBufferAlt);
                        Memory.writeInt64(zombie, 96, (allocatedBufferAlt + workItemFifth));
                        workItem = Memory.readInt64(target, 80);
                        workItemExtra = allocatedBufferAlt;
                        workItemFifth = target.renderScale - Memory.readInt64(target, 80);
                        if ((target.renderScale - workItem) >= 1) {
                            Memory.copy(workItemExtra, workItem, workItemFifth);
                            Memory.writeInt64(zombie, 88, (workItemExtra + workItemFifth));
                        }
                    }
                    StringUtils.copy((zombie + 104), (target + 104));
                    StringUtils.copy((zombie + 120), (target + 120));
                    WeakRef.initEmpty(zombie + 136);
                    queryResult = WeakRef.copyAssign((zombie + 136), (target + 136));
                    return queryResult;
                }
                RuntimeError.throwLengthError(zombie);
            }
            RuntimeError.throwLengthError(workItemAlt);
        }
        RuntimeError.throwLengthError(workItemAux);
    }

    static processPeashooterStep(zombie, target) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResult = PlantSplitpea.processEscapeRootStepVariant22(target, (zombie + 144));
        Memory.writeFloat32(zombie, 144, queryResult);
        Memory.writeFloat32(zombie, 148, computedMetric);
        Memory.writeFloat32(zombie, 152, computedMetricNext);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSplitpea", 72);
        }
    }

    getSplitpeaProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantSplitpea.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    playRepeaterCannonFireSound() {
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetric = 0, queryResultSixth = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        result = this;
        workItem = Memory.readInt32(this.plant + 156);
        workItemNext = this.plant;
        stepGuardSecond: {
            stepGuard: {
                if ((Memory.readInt32(result.plant + 156)) != 5) {
                    if ((workItem) == 10) {
                        Memory.writeInt32(workItemNext, 264, 2);
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 312));
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRefAlt);
                        isMatch = WeakRef.isNull(entityWeakRefAlt);
                        workItemNext = queryResult;
                        if ((isMatch & 1) != 0) break stepGuard;
                        queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                        queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                        result = queryResultAlt;
                        if (result == 0) break stepGuard;
                        queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                        workItemNext = queryResultAux;
                        break stepGuardSecond;
                    }
                    Memory.writeInt32(workItemNext, 264, 1);
                    queryResultExtra = Plant.updateCombatCooldowns(workItemNext, 0, 0);
                    Memory.writeFloat32(queryResultExtra, 168, (-Memory.readFloat32(queryResultExtra, 168)));
                    Memory.writeUint8(queryResultExtra, 232, (Memory.readFloat32(queryResultExtra, 168) > -0.0));
                    queryResultFifth = Plant.updateCombatCooldowns(this.plant, 0, 0, Memory.readFloat32(queryResultExtra, 168));
                    Memory.writeUint8(queryResultFifth, 232, (Memory.readFloat32(queryResultFifth, 168) > -0.0));
                    Memory.writeFloat32(queryResultFifth, 168, (-Memory.readFloat32(queryResultFifth, 168)));
                    Memory.writeFloat32(localData, (Memory.readFloat32(queryResultFifth, 24) + 40.0));
                    computedMetric = queryResultFifth.onPlantDamaged(entityWeakRefAlt, (Memory.readFloat32(queryResultFifth, 24) + 40.0), Memory.readFloat32(queryResultFifth, 24), 40.0);
                    result = computedMetric;
                    Memory.writeInt32(this.plant + 264, -1);
                }
                return result;
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let computedMetricNext = Memory.readFloat32((Memory.readInt64(workItemNext, 152) + (Memory.readInt32(this.plant + 264) * 120)) + 112);
        let computedMetricAlt = Memory.readFloat32((Memory.readInt64(workItemNext, 152) + (Memory.readInt32(this.plant + 264) * 120)) + 116);
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, ((Memory.readInt64(workItemNext, 152) + (Memory.readInt32(this.plant + 264) * 120)) + 8));
        let computedMetricAux = Board.spawnProjectileByType(board, entityWeakRef, this.plant, (Memory.readFloat32(this.plant + 24) + (computedMetricNext * Memory.readFloat32(this.plant + 152))), Memory.readFloat32(this.plant + 28), (-(Memory.readFloat32(this.plant + 152) * computedMetricAlt)));
        WeakRef.clear(entityWeakRef);
        Memory.writeInt64(computedMetricAux, 248, (Memory.readInt64(computedMetricAux, 248) | 4096));
        Memory.writeFloat32(computedMetricAux, 168, (-Memory.readFloat32(computedMetricAux, 168)));
        Memory.writeUint8(computedMetricAux, 232, (Memory.readFloat32(computedMetricAux, 168) > -0.0));
        let computedMetricExtra = BoardEntity.playSound(this.plant, "Play_Repeater_Cannon_Fire", 0.0);
        result = computedMetricExtra;
        if ((localData & 1) != 0) {
            queryResultSixth = Memory.release(localDataNext);
            result = queryResultSixth;
        }
        Memory.writeInt32(this.plant + 264, -1);
        return result;
    }

    static processPeashooterStepSecondary(zombie, target) {
        let computedMetric = (Memory.readFloat32(zombie) * Memory.readFloat32(target)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 4));
        let computedMetricNext = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 16));
        return;
    }

    static processEscapeRootStepVariant22(zombie, target) {
        let computedMetric = (Memory.readFloat32(zombie) * Memory.readFloat32(target)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 4));
        let computedMetricNext = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 16));
        let targetX = (Memory.readFloat32(target) * zombie.positionX) + (Memory.readFloat32(target, 4) * zombie.positionY);
        return;
    }

    static processPeashooterStepTertiary(outResult, duration) {
        let localData = 0;
        let queryResult = Math.sin();
        Memory.writeFloat64(localData, queryResult);
        let queryResultNext = Math.cos(duration);
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(localData) + (queryResultNext * 0.0)), ((Memory.readBlock128(localData) * 0.0) + (queryResultNext * 0.0)));
        Memory.writeFloat32(outResult, 12, (((queryResultNext * 0.0) - Memory.readBlock128(localData)) + 0.0));
        let computedMetricNext = simd_pack_f32x2(((Memory.readBlock128(localData) * -0.0) + queryResultNext), ((Memory.readBlock128(localData) * -0.0) + (queryResultNext * 0.0)));
        let computedMetricAlt = simd_pack_f32x2(((Memory.readFloat32(localData) + (queryResultNext * 0.0)) + 0.0), (((Memory.readBlock128(localData) * 0.0) + (queryResultNext * 0.0)) + 0.0));
        let computedMetricAux = simd_pack_f32x2((((Memory.readBlock128(localData) * -0.0) + queryResultNext) + 0.0), (((Memory.readBlock128(localData) * -0.0) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, ((queryResultNext + (Memory.readBlock128(localData) * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, 4, ((Memory.readFloat32(localData) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, 8, (((Memory.readBlock128(localData) * 0.0) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, 16, (((Memory.readBlock128(localData) * -0.0) + queryResultNext) + 0.0));
        Memory.writeFloat32(outResult, 20, (((Memory.readBlock128(localData) * -0.0) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat64(outResult, 24, 0.0);
        Memory.writeInt32(outResult, 32, 1.0);
        return queryResultNext;
    }

    static processFrameworkStepFourth(zombie, target, context) {
        let workItemExtra = 0;
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, targetXNext = 0, workItemAux = 0;
        let targetXAlt = 0, entityWeakRefNext = 0;
        let targetXAux = ((Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3) + target;
        targetXAlt = (Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3;
        targetX = zombie.positionX;
        workItem = targetXAux;
        workItemNext = zombie + 24;
        workItemAlt = zombie;
        entityWeakRef = Memory.readInt64((zombie + 24) + 8);
        targetXNext = (Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3;
        if (((Memory.readInt64(workItemNext, 8) - targetX) >> 3) < workItem) {
            Engine.executeHelperVariant43(zombie, (workItem - targetXNext));
        } else {
            if ((workItemExtra & 6) == 2) {
                workItemAux = targetX + (workItem << 3);
                if (workItemAux != entityWeakRef) {
                    do {
                        WeakRef.clear(entityWeakRef - 8);
                        entityWeakRef = entityWeakRef - 8;
                    } while (workItemAux != entityWeakRef);
                }
                Memory.writeInt64(zombie, 32, workItemAux);
            }
        }
        targetX = Memory.readInt64(zombie, 8);
        if (targetX != Memory.readInt64(zombie, 16)) {
            Memory.writeInt32(targetX, (targetXNext));
            Memory.writeInt64(zombie, 8, (targetX + 4));
        } else {
            Engine.executeHelperVariant749(zombie, targetXAlt);
        }
        workItemAlt = context.renderScale;
        entityWeakRef = context + 80;
        if (workItemAlt != entityWeakRef) {
            targetXNext = 0;
            workItemAux = 2863311531;
            do {
                Engine.executeHelperVariant731(entityWeakRefNext, Memory.readInt32(context), (((workItemAlt - Memory.readInt64(context, 8)) >> 4) * (workItemAux)), workItemAlt.positionX);
                WeakRef.assign((Memory.readInt64(zombie) + (((targetXNext) + targetXAlt) << 3)), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                workItemAlt = Memory.readInt64(workItemAlt, 8);
                targetXNext = (targetXNext) + 1;
            } while (workItemAlt != entityWeakRef);
        }
        return targetXAlt;
    }

}
