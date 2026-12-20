/**
 * PlantMagnetShroom extends PlantFramework
 * Hierarchy: PlantMagnetShroom -> PlantFramework -> RtObject
 */
"use strict";

export class PlantMagnetShroom extends PlantFramework {
    constructor() {
        super();
        this.nextTargetSearchTime = null;
        this.startThrowingTime = null;
        this.doneWithPlantfood = null;
        this.pulledEntity = null;
        this.plantfoodPulledEntities = [];
        this.stateStartTime = null;
        this.MagnetShroomState = null;
        this.cachedHandle = null;
        this.stateCounter = 0;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PlantMagnetShroom._cachedRtClass) {
            PlantMagnetShroom._cachedRtClass = RtClass.create("PlantMagnetShroom", PlantFramework.getStaticClass());
            PlantMagnetShroom.registerReflection();
        }
        return PlantMagnetShroom._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantMagnetShroom.ClassDescriptor;
        workItem = this.plantfoodPulledEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 24);
                    entityWeakRef = entityWeakRef - 24;
                } while (workItem != entityWeakRef);
                result = this.plantfoodPulledEntities;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                WeakRef.clear(this.pulledEntity);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.pulledEntity);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantMagnetShroom.ClassDescriptor;
        workItem = this.plantfoodPulledEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 24);
                    entityWeakRef = entityWeakRef - 24;
                } while (workItem != entityWeakRef);
                result = this.plantfoodPulledEntities;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                WeakRef.clear(this.pulledEntity);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.pulledEntity);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.stateStartTime = Number.MAX_VALUE;
        this.startThrowingTime = Number.MAX_VALUE;
        this.doneWithPlantfood = 0;
        return this.startAnimStoppedCallback(0, 1);
    }

    configureSpawnedProjectile() {
        return ((this.cachedHandleSecondary - this.plantfoodPulledEntities) >> 3) * 2863311531;
    }

    onPlantStateUpdated() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = this.processMagnetShroomSubSystem(this.pulledEntity);
        result = queryResult;
        workItem = this.plantfoodPulledEntities;
        workItemNext = this.cachedHandleSecondary;
        if (workItem != workItemNext) {
            do {
                queryResultNext = this.processMagnetShroomSubSystem(workItem);
                result = queryResultNext;
                workItem = workItem + 24;
            } while (workItemNext != workItem);
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        return this.startAnimStoppedCallback(this.MagnetShroomState, 2);
    }

    updatePlantStateMachine() {
        return this.doneWithPlantfood;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let workItem = 0;
        super.activatePlantFood();
        workItem = this.MagnetShroomState;
        if (workItem != -1) {
            this.startAnimStoppedCallback(workItem, 3);
        }
        this.MagnetShroomState = 3;
        return this.startAnimStoppedCallback(3, 1);
    }

    finishPlantFood() {
        let workItem = 0;
        workItem = this.MagnetShroomState;
        if (workItem != -1) {
            this.startAnimStoppedCallback(workItem, 3);
        }
        this.MagnetShroomState = 0;
        this.startAnimStoppedCallback(0, 1);
        return super.finishPlantFood();
    }

    onShadowStateChanged(stateContext, context) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = this;
        workItem = context;
        if ((stateContext & 1) != 0) {
            if (((workItem) & 1) == 0) {
                queryResult = this.processMagnetShroomSubSystem(this.pulledEntity);
                result = queryResult;
                workItemNext = this.plantfoodPulledEntities;
                workItemAlt = this.cachedHandleSecondary;
                if (workItemNext != workItemAlt) {
                    do {
                        queryResultNext = this.processMagnetShroomSubSystem(workItemNext);
                        result = queryResultNext;
                        workItemNext = workItemNext + 24;
                    } while (workItemAlt != workItemNext);
                }
            }
        }
        return result;
    }

    getProjectileSpawnOffset(outResult) {
        let gridCoords = 0, localData = 0;
        BoardEntity.getGridCoords(this.plant, gridCoords);
        let queryResult = this.getMagnetShroomProps();
        let queryResultNext = this.getMagnetShroomProps();
        let workItem = ((Memory.readInt32(queryResultNext, 452)) >= 0) ? (Memory.readInt32(queryResultNext, 452)) : ((Memory.readInt32(queryResultNext, 452)) + 1);
        let workItemNext = ((Memory.readInt32(queryResult, 456)) >= 0) ? (Memory.readInt32(queryResult, 456)) : ((Memory.readInt32(queryResult, 456)) + 1);
        localData = gridCoords - (workItem >> 1);
        let queryResultAlt = PlantMagnetShroom.processEmpowermintStepFourth(localData, computedMetric, outResult);
        return queryResultAlt;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, isMatch = 0, queryResultNext = 0, isMatchNext = 0, queryResultAlt = 0, isMatchAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        stepGuard: {
            if (workItemAux == 12) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "throw_object", 12);
                if (queryResult == 0) {
                    workItemNext = this.cachedHandleSecondary;
                    if (workItemNext != this.plantfoodPulledEntities) break stepGuard;
                }
            }
            return 0;
        }
        do {
            isMatch = WeakRef.isValid(workItemNext - 24);
            workItemAlt = workItemNext - 24;
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                if (resolvedEntity == 0) {
                    this.playDarkAgesMagnetShroomThrowSound(workItemAlt);
                    WeakRef.clear(this.cachedHandleSecondary - 24);
                    this.cachedHandleSecondary = this.cachedHandleSecondary - 24;
                    return 1;
                }
                queryResultNext = PlantMagnetShroom.getStaticClassVariant2();
                isMatchNext = resolvedEntity.isInstanceOf(queryResultNext);
                if ((isMatchNext & 1) == 0) {
                    this.playDarkAgesMagnetShroomThrowSound(workItemAlt);
                    WeakRef.clear(this.cachedHandleSecondary - 24);
                    this.cachedHandleSecondary = this.cachedHandleSecondary - 24;
                    return 1;
                }
                queryResultAlt = PlantMagnetShroom.processMagnetShroomStepFourth(resolvedEntity, 1);
                if ((queryResultAlt & 1) == 0) {
                    this.playDarkAgesMagnetShroomThrowSound(workItemAlt);
                    WeakRef.clear(this.cachedHandleSecondary - 24);
                    this.cachedHandleSecondary = this.cachedHandleSecondary - 24;
                    return 1;
                }
            }
            WeakRef.clear(this.cachedHandleSecondary - 24);
            this.cachedHandleSecondary = this.cachedHandleSecondary - 24;
            isMatchAlt = WeakRef.isValid(workItemAlt);
            if ((isMatchAlt & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                Board.attachEffectToEntity(workItemAlt);
            }
            result = 0;
            workItemNext = this.cachedHandleSecondary;
        } while (workItemNext != this.plantfoodPulledEntities);
        return result;
    }

    handleVirtualFrameworkStepFifth(target) {
        let animRig = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, animRigNext = 0, queryResultExtra = 0, animRigAlt = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, timeMgr = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        result = this;
        workItem = target;
        workItemNext = this.MagnetShroomState;
        workItemAux = this;
        if (result.MagnetShroomState != 3) {
            if ((workItemNext) != 2) return result;
            animRig = Plant.getAnimRig(this.plant);
            localData = 0;
            localDataNext = 0;
            localData = 8;
            localDataAlt = 0;
            localDataFifth = 0;
            localDataSixth = 0;
            localDataSeventh = 0;
            localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            localDataExtra = 0;
            queryResult = PopAnimRig.playClipWithCallback(animRig, localData, 0, localDataAux);
            result = queryResult;
            workItemAux = animRig;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataAlt);
                result = queryResultNext;
            }
            if ((Memory.readInt32(workItemAux, 588)) == 14) return result;
            Memory.writeFloat64((workItemAux + 588), 7e-323);
            return result;
        }
        let workItemExtra = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
        workItemNext = Memory.readUint8(workItem);
        workItemAlt = workItemExtra;
        if (workItemAlt != 9) {
            if (workItemAlt != 12) return result;
            queryResultAlt = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "plantfood_on", 12);
            result = queryResultAlt;
            if (result != 0) return result;
            timeMgr = TimeManager.getInstance();
            queryResultAux = this.getMagnetShroomProps();
            this.startThrowingTime = timeMgr.curTime + Memory.readFloat32(queryResultAux, 476);
            animRigNext = Plant.getAnimRig(this.plant);
            localData = 0;
            localDataNext = 0;
            localData = 40;
            localDataAlt = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSixth = 0;
            localDataSeventh = 0;
            localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResultExtra = PopAnimRig.playClipWithCallback(animRigNext, "plantfood_collection", 0, localDataAux);
            result = queryResultExtra;
            workItemAux = animRigNext;
            if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataAlt);
            result = queryResultNext;
            }
            if ((Memory.readInt32(workItemAux, 588)) == 14) return result;
            Memory.writeFloat64((workItemAux + 588), 7e-323);
            return result;
        }
        let queryResultFifth = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "plantfood", 9);
        result = queryResultFifth;
        timeMgr = "plantfood";
        if (result == 0) {
            if (this.cachedHandleSecondary == this.plantfoodPulledEntities) {
                this.doneWithPlantfood = 1;
            } else {
                animRigAlt = Plant.getAnimRig(this.plant);
                localDataAux = 0;
                localDataExtra = 0;
                localDataAux = 18;
                localDataFifth = 0;
                Memory.writeUint16(localDataAux, 9, 100);
                Memory.writeInt64(localDataAux, 1, Memory.readInt64(timeMgr));
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, this.plant.thisPtr);
                WeakRef.copy(entityWeakRef, entityWeakRefAlt);
                computedMetric = "onAnimStoppedCallback";
                PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRef, computedMetric);
                PopAnimRig.playClipLooped(animRigAlt, localDataAux, 0, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRef);
                queryResultSixth = WeakRef.clear(entityWeakRefAlt);
                result = queryResultSixth;
                if ((localDataAux & 1) != 0) {
                    queryResultSeventh = Memory.release(localDataFifth);
                    result = queryResultSeventh;
                }
            }
        }
        return result;
    }

    startAnimStoppedCallback(target, context) {
        let animRig = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, animRigNext = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0;
        let animRigAlt = 0, queryResultSlot29 = 0, animRigAux = 0, isMatchNinth = 0, queryResultSlot30 = 0, queryResultSlot31 = 0, queryResultSlot32 = 0, animRigExtra = 0, queryResultSlot33 = 0, queryResultSlot34 = 0;
        let queryResultSlot35 = 0, animRigFifth = 0, queryResultSlot36 = 0, queryResultSlot37 = 0, queryResultSlot38 = 0, queryResultSlot39 = 0, queryResultSlot40 = 0, queryResultSlot41 = 0, queryResultSlot42 = 0, queryResultSlot44 = 0;
        let queryResultSlot43 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, skipSectionStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, skipSectionStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, skipSectionStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, skipSectionStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, skipSectionStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false;
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0, isMatch = 0, isMatchNext = 0, queryResultExtra = 0, isMatchAlt = 0, queryResultFifth = 0, isMatchAux = 0, queryResultSixth = 0, isMatchExtra = 0, queryResultSeventh = 0, isMatchFifth = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, allocatedBufferNext = 0, rtClass = 0, rtClassNext = 0, queryResultSlot16 = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, queryResultSlot17 = 0, isMatchSixth = 0, queryResultSlot18 = 0, isMatchSeventh = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, isMatchEighth = 0, rtClassAlt = 0, rtClassAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, audioMgr = 0, resolvedEntity = 0, timeMgr = 0, timeMgrNext = 0, resolvedEntityNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, entityWeakRefTenth = 0, entityWeakRefSlot11 = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefSlot12 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0;
        result = this;
        workItem = target;
        workItemNext = context;
        resolvedEntity = this;
        shouldJumpEighth = false;
        shouldJumpStep16 = false;
        shouldJumpStep26 = false;
        shouldJumpStep32 = false;
        shouldJumpStep41 = false;
        shouldJumpStep48 = false;
        shouldJumpStep63 = false;
        stepGuard: {
            shouldJumpSeventh = false;
            shouldJumpStep15 = false;
            shouldJumpStep25 = false;
            shouldJumpStep31 = false;
            stepGuardThird: {
                shouldJumpSixth = false;
                stepGuardSecond: {
                    shouldJumpFifth = false;
                    if (workItem <= 3) {
                        resolvedEntityNext = entityWeakRefSlot11;
                        computedMetric = workItem;
                        if (!(computedMetric == 0)) {
                            if (computedMetric == 1) break stepGuard;
                            if (computedMetric == 2) break stepGuardSecond;
                            if (computedMetric == 3) break stepGuardThird;
                            return result;
                        }
                        if ((workItemNext) != 2) {
                            if ((workItemNext) != 1) return result;
                            timeMgr = TimeManager.getInstance();
                            this.nextTargetSearchTime = timeMgr.curTime + 1.0;
                            animRig = Plant.getAnimRig(this.plant, (timeMgr.curTime + 1.0), 1.0);
                            queryResult = animRig.playWalkAnim();
                            return queryResult;
                        }
                        queryResultNext = Engine.executeHelperVariant571(this.plant);
                        result = queryResultNext;
                        shouldJumpFourth = false;
                        if ((result & 1) == 0) {
                            timeMgr = TimeManager.getInstance();
                            shouldJumpThird = false;
                            if (timeMgr.curTime > this.nextTargetSearchTime) {
                                if (timeMgr == 0) {
                                    allocatedBuffer = Memory.allocate(104);
                                    Memory.fill(allocatedBuffer, 0, 104);
                                    Memory.writeInt64(timeMgrNext, 16, allocatedBuffer);
                                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                    timeMgr = allocatedBuffer;
                                }
                                this.nextTargetSearchTime = timeMgr.curTime + 1.0;
                                entityWeakRefSlot11 = 0;
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                this.getProjectileSpawnOffset(0, (timeMgr.curTime + 1.0), 1.0, entityWeakRefSeventh);
                                this.processMagnetShroomSubSystemSecondary(entityWeakRefSeventh, 0, entityWeakRefSlot11);
                                entityWeakRefTenth = Memory.readInt64(this.plant + 24);
                                queryResultSlot21 = PlantMagnetShroom.processMagnetShroomStepVariant27(entityWeakRefSlot11, localDataSixth, entityWeakRefTenth);
                                result = queryResultSlot21;
                                shouldJumpSecond = false;
                                if (timeMgrNext != resolvedEntityNext) {
                                    shouldJumpFirst = false;
                                    do {
                                        queryResultSlot22 = this.processMagnetShroomStepVariant14(Memory.readInt64(timeMgrNext));
                                        result = queryResultSlot22;
                                        timeMgr = queryResultSlot22;
                                        if (result != 0) {
                                            shouldJumpFirst = true;
                                            break;
                                        }
                                        timeMgrNext = timeMgrNext + 8;
                                    } while (resolvedEntityNext != timeMgrNext);
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    if (timeMgrNext != 0) {
                                        result = timeMgrNext;
                                        queryResultAlt = Memory.release(result);
                                        result = queryResultAlt;
                                    }
                                }
                            }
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
                shouldJumpStep14 = false;
                shouldJumpStep24 = false;
                shouldJumpStep30 = false;
                if (!shouldJumpSeventh) {
                    if ((workItemNext) != 2) {
                        if ((workItemNext) != 1) return result;
                        timeMgr = TimeManager.getInstance();
                        this.stateStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
                        animRigNext = Plant.getAnimRig(this.plant);
                        WeakRef.initEmpty(entityWeakRefEighth);
                        WeakRef.copyAssign(entityWeakRefEighth, this.plant.thisPtr);
                        WeakRef.copy(entityWeakRefNinth, entityWeakRefEighth);
                        entityWeakRefSlot11 = 0;
                        localDataSixth = 0;
                        localDataSeventh = 0;
                        entityWeakRefSlot11 = 42;
                        Memory.writeBlock128(resolvedEntityNext + 1, Memory.readBlock128("onAnimStoppedCallback"));
                        Memory.writeInt64(resolvedEntityNext, 14, Memory.readInt64("onAnimStoppedCallback" + 13));
                        PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRefNinth, entityWeakRefSlot11);
                        PlantMagnetShroom.processMagnetShroomStepVariant17(animRigNext, entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNinth);
                        queryResultAux = WeakRef.clear(entityWeakRefEighth);
                        return queryResultAux;
                    }
                    isMatch = WeakRef.isValid(this.pulledEntity);
                    timeMgr = this.pulledEntity;
                    shouldJumpStep13 = false;
                    shouldJumpStep23 = false;
                    shouldJumpStep29 = false;
                    if ((isMatch & 1) != 0) {
                        isMatchNext = WeakRef.isValid(timeMgr);
                        shouldJumpStep12 = false;
                        if ((isMatchNext & 1) == 0) {
                            resolvedEntityNext = 0;
                            shouldJumpStep12 = true;
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                        shouldJumpStep22 = false;
                        shouldJumpStep28 = false;
                        if (!shouldJumpStep13) {
                            queryResultExtra = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultExtra, timeMgr, entityWeakRefSlot11);
                            isMatchAlt = WeakRef.isNull(entityWeakRefSlot11);
                            timeMgrNext = queryResultExtra;
                            if ((isMatchAlt & 1) != 0) {
                                shouldJumpStep28 = true;
                            }
                            if (!shouldJumpStep28) {
                                queryResultFifth = WeakRef.getTableId(entityWeakRefSlot11);
                                queryResultSlot23 = ObjectIdManager.getTable(timeMgrNext, queryResultFifth);
                                result = queryResultSlot23;
                                if (result == 0) {
                                    shouldJumpStep28 = true;
                                }
                                if (!shouldJumpStep28) {
                                    queryResultSlot24 = ObjectIdTable.resolveWeakRef(result, entityWeakRefSlot11);
                                    timeMgrNext = queryResultSlot24;
                                    shouldJumpStep22 = true;
                                }
                            }
                        }
                        if (shouldJumpStep28) {
                            shouldJumpStep29 = true;
                        }
                        if (!shouldJumpStep29) {
                            if (shouldJumpStep22) {
                                shouldJumpStep23 = true;
                            }
                        }
                    }
                    if (shouldJumpStep29) {
                        shouldJumpStep30 = true;
                    }
                    if (!shouldJumpStep30) {
                        if (shouldJumpStep23) {
                            shouldJumpStep24 = true;
                        }
                        if (!shouldJumpStep24) {
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                            if (!shouldJumpStep14) {
                                workItem = this.MagnetShroomState;
                                if (workItem != -1) {
                                    this.startAnimStoppedCallback(workItem, 3);
                                }
                                this.MagnetShroomState = 0;
                                queryResultSlot25 = this.startAnimStoppedCallback(0, 1);
                                return queryResultSlot25;
                            }
                        }
                    }
                }
                if (shouldJumpStep30) {
                    shouldJumpStep31 = true;
                }
                if (!shouldJumpStep31) {
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                    }
                    if (!shouldJumpStep25) {
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                }
            }
            if (shouldJumpStep31) {
                shouldJumpStep32 = true;
            }
            shouldJumpStep40 = false;
            shouldJumpStep47 = false;
            shouldJumpStep62 = false;
            if (!shouldJumpStep32) {
                if (shouldJumpStep25) {
                    shouldJumpStep26 = true;
                }
                shouldJumpStep39 = false;
                shouldJumpStep46 = false;
                shouldJumpStep61 = false;
                if (!shouldJumpStep26) {
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                    shouldJumpStep38 = false;
                    shouldJumpStep45 = false;
                    shouldJumpStep60 = false;
                    if (!shouldJumpStep16) {
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        shouldJumpStep37 = false;
                        shouldJumpStep44 = false;
                        shouldJumpStep59 = false;
                        if (!shouldJumpEighth) {
                            shouldJumpStep36 = false;
                            shouldJumpStep43 = false;
                            shouldJumpStep58 = false;
                            if ((workItemNext) != 3) {
                                if ((workItemNext) == 2) {
                                    shouldJumpStep58 = true;
                                }
                                if (!shouldJumpStep58) {
                                    if ((workItemNext) != 1) return result;
                                    timeMgr = TimeManager.getInstance();
                                    this.doneWithPlantfood = 0;
                                    this.startThrowingTime = Number.MAX_VALUE;
                                    this.stateStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
                                    this.processMagnetShroomSubSystem(this.pulledEntity);
                                    timeMgr = this.cachedHandleSecondary;
                                    timeMgrNext = this.plantfoodPulledEntities;
                                    if (timeMgrNext == timeMgr) {
                                        shouldJumpStep43 = true;
                                    }
                                    if (!shouldJumpStep43) {
                                        do {
                                            this.processMagnetShroomSubSystem(timeMgrNext);
                                            timeMgrNext = timeMgrNext + 24;
                                        } while (timeMgr != timeMgrNext);
                                        timeMgr = this.plantfoodPulledEntities;
                                        timeMgrNext = Memory.readInt64(this.plantfoodPulledEntities);
                                        resolvedEntityNext = Memory.readInt64(this.plantfoodPulledEntities + 8);
                                        if (Memory.readInt64(timeMgr, 8) == Memory.readInt64(timeMgr)) {
                                            shouldJumpStep36 = true;
                                        }
                                        if (!shouldJumpStep36) {
                                            do {
                                                WeakRef.clear(resolvedEntityNext - 24);
                                                resolvedEntityNext = resolvedEntityNext - 24;
                                            } while (timeMgrNext != resolvedEntityNext);
                                            shouldJumpStep36 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep58) {
                                shouldJumpStep59 = true;
                            }
                            if (!shouldJumpStep59) {
                                if (shouldJumpStep43) {
                                    shouldJumpStep44 = true;
                                }
                                if (!shouldJumpStep44) {
                                    if (shouldJumpStep36) {
                                        shouldJumpStep37 = true;
                                    }
                                    if (!shouldJumpStep37) {
                                        timeMgr = this.plantfoodPulledEntities;
                                        workItemAlt = this.cachedHandleSecondary;
                                        if (timeMgr != workItemAlt) {
                                            timeMgrNext = this.pulledEntity;
                                            workItemAux = entityWeakRefSlot11 + 8;
                                            do {
                                                WeakRef.initEmpty(entityWeakRefSlot11);
                                                WeakRef.copyAssign(entityWeakRefSlot11, timeMgr);
                                                Memory.writeInt32(workItemAux, 8, (Memory.readInt32(timeMgr, 16)));
                                                Memory.writeInt64(workItemAux, Memory.readInt64(timeMgr, 8));
                                                isMatchAux = WeakRef.isValid(entityWeakRefSlot11);
                                                shouldJumpStep69 = false;
                                                if ((isMatchAux & 1) != 0) {
                                                    resolvedEntityNext = WeakRef.resolve(entityWeakRefSlot11);
                                                    shouldJumpStep68 = false;
                                                    if (resolvedEntityNext != 0) {
                                                        queryResultSixth = PlantMagnetShroom.getStaticClassVariant2();
                                                        isMatchExtra = resolvedEntityNext.isInstanceOf(queryResultSixth);
                                                        shouldJumpStep67 = false;
                                                        if ((isMatchExtra & 1) != 0) {
                                                            queryResultSlot26 = PlantMagnetShroom.processMagnetShroomStepFourth(resolvedEntityNext, 1);
                                                            shouldJumpStep66 = false;
                                                            if ((queryResultSlot26 & 1) != 0) {
                                                                queryResultSeventh = ObjectIdManager.getInstance();
                                                                ObjectIdManager.lookupHandle(queryResultSeventh, timeMgrNext, entityWeakRefSeventh);
                                                                isMatchFifth = WeakRef.isNull(entityWeakRefSeventh);
                                                                resolvedEntityNext = queryResultSeventh;
                                                                shouldJumpStep64 = false;
                                                                if ((isMatchFifth & 1) != 0) {
                                                                    resolvedEntityNext = 0;
                                                                    WeakRef.clear(entityWeakRefSeventh);
                                                                    Board.attachEffectToEntity(resolvedEntityNext);
                                                                    shouldJumpStep64 = true;
                                                                }
                                                                if (shouldJumpStep64) {
                                                                    shouldJumpStep66 = true;
                                                                }
                                                                if (!shouldJumpStep66) {
                                                                    queryResultEighth = WeakRef.getTableId(entityWeakRefSeventh);
                                                                    queryResultSlot27 = ObjectIdManager.getTable(resolvedEntityNext, queryResultEighth);
                                                                    result = queryResultSlot27;
                                                                    shouldJumpStep65 = false;
                                                                    if (result == 0) {
                                                                        resolvedEntityNext = 0;
                                                                        WeakRef.clear(entityWeakRefSeventh);
                                                                        Board.attachEffectToEntity(resolvedEntityNext);
                                                                        shouldJumpStep65 = true;
                                                                    }
                                                                    if (shouldJumpStep65) {
                                                                        shouldJumpStep66 = true;
                                                                    }
                                                                    if (!shouldJumpStep66) {
                                                                        queryResultSlot28 = ObjectIdTable.resolveWeakRef(result, entityWeakRefSeventh);
                                                                        resolvedEntityNext = queryResultSlot28;
                                                                        WeakRef.clear(entityWeakRefSeventh);
                                                                        Board.attachEffectToEntity(resolvedEntityNext);
                                                                        shouldJumpStep66 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep66) {
                                                                shouldJumpStep67 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep67) {
                                                            shouldJumpStep68 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep68) {
                                                        shouldJumpStep69 = true;
                                                    }
                                                    if (!shouldJumpStep69) {
                                                        this.playDarkAgesMagnetShroomThrowSound(entityWeakRefSlot11);
                                                    }
                                                }
                                                queryResultNinth = WeakRef.clear(entityWeakRefSlot11);
                                                result = queryResultNinth;
                                                timeMgr = timeMgr + 24;
                                            } while (timeMgr != workItemAlt);
                                            timeMgr = this.plantfoodPulledEntities;
                                            timeMgrNext = this.cachedHandleSecondary;
                                            if (timeMgrNext != timeMgr) {
                                                do {
                                                    queryResultTenth = WeakRef.clear(timeMgrNext - 24);
                                                    result = queryResultTenth;
                                                    timeMgrNext = timeMgrNext - 24;
                                                } while (timeMgr != timeMgrNext);
                                            }
                                        }
                                        this.cachedHandleSecondary = timeMgr;
                                        return result;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep59) {
                            shouldJumpStep60 = true;
                        }
                        if (!shouldJumpStep60) {
                            if (shouldJumpStep44) {
                                shouldJumpStep45 = true;
                            }
                            if (!shouldJumpStep45) {
                                if (shouldJumpStep37) {
                                    shouldJumpStep38 = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep60) {
                        shouldJumpStep61 = true;
                    }
                    if (!shouldJumpStep61) {
                        if (shouldJumpStep45) {
                            shouldJumpStep46 = true;
                        }
                        if (!shouldJumpStep46) {
                            if (shouldJumpStep38) {
                                shouldJumpStep39 = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep61) {
                    shouldJumpStep62 = true;
                }
                if (!shouldJumpStep62) {
                    if (shouldJumpStep46) {
                        shouldJumpStep47 = true;
                    }
                    if (!shouldJumpStep47) {
                        if (shouldJumpStep39) {
                            shouldJumpStep40 = true;
                        }
                    }
                }
            }
            if (shouldJumpStep62) {
                shouldJumpStep63 = true;
            }
            if (!shouldJumpStep63) {
                if (shouldJumpStep47) {
                    shouldJumpStep48 = true;
                }
                if (!shouldJumpStep48) {
                    if (shouldJumpStep40) {
                        shouldJumpStep41 = true;
                    }
                }
            }
        }
        if (!shouldJumpStep63) {
            skipSectionStep49 = Boolean(shouldJumpStep48);
            if (!skipSectionStep49) {
                skipSectionStep42 = Boolean(shouldJumpStep41);
            }
            if (!skipSectionStep49) {
                if (!skipSectionStep42) {
                    skipSectionStep33 = Boolean(shouldJumpStep32);
                }
            }
            if (!skipSectionStep49) {
                if (!skipSectionStep42) {
                    if (!skipSectionStep33) {
                        skipSectionStep27 = Boolean(shouldJumpStep26);
                    }
                }
            }
            if (!skipSectionStep49) {
                if (!skipSectionStep42) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep27) {
                            skipSectionStep21 = Boolean(shouldJumpStep16);
                        }
                    }
                }
            }
            if (!skipSectionStep49) {
                if (!skipSectionStep42) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep27) {
                            if (!skipSectionStep21) {
                                skipSectionStep9 = Boolean(shouldJumpEighth);
                            }
                        }
                    }
                }
            }
            shouldJumpStep56 = false;
            if (!skipSectionStep49) {
                shouldJumpStep55 = false;
                if (!skipSectionStep42) {
                    shouldJumpStep54 = false;
                    if (!skipSectionStep33) {
                        shouldJumpStep53 = false;
                        if (!skipSectionStep27) {
                            shouldJumpStep52 = false;
                            if (!skipSectionStep21) {
                                shouldJumpStep51 = false;
                                if (!skipSectionStep9) {
                                    shouldJumpStep50 = false;
                                    if ((workItemNext) != 3) {
                                        if ((workItemNext) == 2) {
                                            shouldJumpStep50 = true;
                                        }
                                        if (!shouldJumpStep50) {
                                            if ((workItemNext) != 1) return result;
                                            timeMgr = TimeManager.getInstance();
                                            this.stateStartTime = BitUtils.toInt32Bits(timeMgr.curTime);
                                            animRigAlt = Plant.getAnimRig(this.plant);
                                            WeakRef.initFromObject(local_m60, 0);
                                            local_m58 = 0;
                                            local_m48 = 0;
                                            PlantMagnetShroom.processMagnetShroomStepVariant16(animRigAlt, local_m60);
                                            if ((local_m58 & 1) != 0) {
                                                Memory.release(local_m48);
                                            }
                                            queryResultSlot11 = WeakRef.clear(local_m60);
                                            return queryResultSlot11;
                                        }
                                    }
                                    if (shouldJumpStep50) {
                                        shouldJumpStep51 = true;
                                    }
                                }
                                if (shouldJumpStep51) {
                                    shouldJumpStep52 = true;
                                }
                            }
                            if (shouldJumpStep52) {
                                shouldJumpStep53 = true;
                            }
                        }
                        if (shouldJumpStep53) {
                            shouldJumpStep54 = true;
                        }
                    }
                    if (shouldJumpStep54) {
                        shouldJumpStep55 = true;
                    }
                }
                if (shouldJumpStep55) {
                    shouldJumpStep56 = true;
                }
            }
            skipSectionStep57 = Boolean(shouldJumpStep56);
            if (!skipSectionStep57) {
                if (!skipSectionStep49) {
                    if (!skipSectionStep42) {
                        if (!skipSectionStep33) {
                            if (!skipSectionStep27) {
                                if (!skipSectionStep21) {
                                    if (!skipSectionStep9) {
                                        this.cachedHandle = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep57) {
                if (!skipSectionStep49) {
                    if (!skipSectionStep42) {
                        if (!skipSectionStep33) {
                            if (!skipSectionStep27) {
                                if (!skipSectionStep21) {
                                    if (!skipSectionStep9) {
                                        this.stateCounter = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep57) {
                if (!skipSectionStep49) {
                    if (!skipSectionStep42) {
                        if (!skipSectionStep33) {
                            if (!skipSectionStep27) {
                                if (!skipSectionStep21) {
                                    if (!skipSectionStep9) {
                                        return result;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep49) {
                if (!skipSectionStep42) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep27) {
                            if (!skipSectionStep21) {
                                if (!skipSectionStep9) {
                                    timeMgr = this.plantfoodPulledEntities;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep49) {
                if (!skipSectionStep42) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep27) {
                            if (!skipSectionStep21) {
                                if (!skipSectionStep9) {
                                    workItemAlt = this.cachedHandleSecondary;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep49) {
                if (!skipSectionStep42) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep27) {
                            if (!skipSectionStep21) {
                                if (!skipSectionStep9) {
                                    if (timeMgr != workItemAlt) {
                                        timeMgrNext = 0;
                                        do {
                                            queryResultSlot29 = this.processMagnetShroomStepVariant18(timeMgr, (timeMgrNext));
                                            result = queryResultSlot29;
                                            timeMgr = timeMgr + 24;
                                            timeMgrNext = (timeMgrNext) + 1;
                                        } while (workItemAlt != timeMgr);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep49) {
                if (!skipSectionStep42) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep27) {
                            if (!skipSectionStep21) {
                                if (!skipSectionStep9) {
                                    timeMgr = TimeManager.getInstance();
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep49) {
                if (!skipSectionStep42) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep27) {
                            if (!skipSectionStep21) {
                                if (!skipSectionStep9) {
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep49) {
                if (!skipSectionStep42) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep27) {
                            if (!skipSectionStep21) {
                                if (!skipSectionStep9) {
                                    if (timeMgr.curTime > this.startThrowingTime) {
                                        this.startThrowingTime = Number.MAX_VALUE;
                                        if (this.cachedHandleSecondary == this.plantfoodPulledEntities) {
                                            this.doneWithPlantfood = 1;
                                        } else {
                                            animRigAux = Plant.getAnimRig(this.plant);
                                            entityWeakRefSlot11 = 0;
                                            localDataSixth = 0;
                                            entityWeakRefSlot11 = 18;
                                            localDataSeventh = 0;
                                            Memory.writeUint16(resolvedEntityNext, 9, 100);
                                            Memory.writeInt64(resolvedEntityNext, 1, Memory.readInt64("plantfood"));
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                            WeakRef.copyAssign(entityWeakRefAlt, this.plant.thisPtr);
                                            WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
                                            PopAnimRig.bindCallbackDelegate(entityWeakRefSlot12, entityWeakRefAux, "onAnimStoppedCallback");
                                            PopAnimRig.playClipLooped(animRigAux, entityWeakRefSlot11, 0, entityWeakRefSlot12);
                                            WeakRef.clear(entityWeakRefSlot12);
                                            WeakRef.clear(entityWeakRefAux);
                                            queryResultSlot12 = WeakRef.clear(entityWeakRefAlt);
                                            result = queryResultSlot12;
                                            if ((entityWeakRefSlot11 & 1) != 0) {
                                                result = localDataSeventh;
                                                queryResultAlt = Memory.release(result);
                                                return queryResultAlt;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep49) {
                if (!skipSectionStep42) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep27) {
                            if (!skipSectionStep21) {
                                if (!skipSectionStep9) {
                                    return result;
                                }
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep57 = false;
        if (!skipSectionStep49) {
            if (!skipSectionStep42) {
                if (!skipSectionStep33) {
                    if (!skipSectionStep27) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep9) {
                                isMatchNinth = WeakRef.isValid(this.pulledEntity);
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep49) {
            if (!skipSectionStep42) {
                if (!skipSectionStep33) {
                    if (!skipSectionStep27) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep9) {
                                timeMgr = this.pulledEntity;
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep49) {
            if (!skipSectionStep42) {
                if (!skipSectionStep33) {
                    if (!skipSectionStep27) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep9) {
                                if ((isMatchNinth & 1) != 0) {
                                    queryResultSlot13 = this.processMagnetItem();
                                    Memory.writeFloat32(entityWeakRefSlot11, queryResultSlot13);
                                    Memory.writeFloat32(localDataFifth, computedMetricNext);
                                    Memory.writeFloat32(localDataSixth, computedMetricAlt);
                                    queryResultSlot14 = this.getMagnetShroomProps();
                                    queryResultSlot15 = this.getMagnetShroomProps();
                                    result = queryResultSlot15;
                                    timeMgrNext = Memory.readInt64(engine.plantTypeDirectory);
                                    computedMetricAux = Memory.readFloat32(queryResultSlot14, 460);
                                    computedMetricExtra = Memory.readFloat32(queryResultSlot15, 464);
                                    if (timeMgrNext == 0) {
                                        allocatedBufferNext = Memory.allocate(104);
                                        queryResultSlot30 = Memory.fill(allocatedBufferNext, 0, 104);
                                        Memory.writeInt64(resolvedEntityNext, 16, allocatedBufferNext);
                                        Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                        result = queryResultSlot30;
                                        timeMgrNext = allocatedBufferNext;
                                    }
                                    queryResultSlot31 = PlantMagnetShroom.processMagnetShroomStepVariant13(result, timeMgr, entityWeakRefSlot11, (timeMgrNext.curTime - this.stateStartTime), computedMetricFifth, elapsedDuration);
                                    result = queryResultSlot31;
                                    if ((result & 1) == 0) return result;
                                    workItem = this.MagnetShroomState;
                                    if (workItem != -1) {
                                        this.startAnimStoppedCallback(workItem, 3);
                                    }
                                    this.MagnetShroomState = 2;
                                    queryResultSlot32 = this.startAnimStoppedCallback(2, 1);
                                    return queryResultSlot32;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep49) {
            if (!skipSectionStep42) {
                if (!skipSectionStep33) {
                    if (!skipSectionStep27) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep9) {
                                animRigExtra = Plant.getAnimRig(this.plant);
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep49) {
            if (!skipSectionStep42) {
                if (!skipSectionStep33) {
                    if (!skipSectionStep27) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep9) {
                                animRigExtra.playWalkAnim();
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep49) {
            if (!skipSectionStep42) {
                if (!skipSectionStep33) {
                    if (!skipSectionStep27) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep9) {
                                workItem = this.MagnetShroomState;
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep49) {
            if (!skipSectionStep42) {
                if (!skipSectionStep33) {
                    if (!skipSectionStep27) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep9) {
                                if (workItem != -1) {
                                    this.startAnimStoppedCallback(workItem, 3);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep49) {
            if (!skipSectionStep42) {
                if (!skipSectionStep33) {
                    if (!skipSectionStep27) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep9) {
                                this.MagnetShroomState = 0;
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep49) {
            if (!skipSectionStep42) {
                if (!skipSectionStep33) {
                    if (!skipSectionStep27) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep9) {
                                queryResultSlot33 = this.startAnimStoppedCallback(0, 1);
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep49) {
            if (!skipSectionStep42) {
                if (!skipSectionStep33) {
                    if (!skipSectionStep27) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep9) {
                                result = queryResultSlot33;
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep49) {
            if (!skipSectionStep42) {
                if (!skipSectionStep33) {
                    if (!skipSectionStep27) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep9) {
                                return result;
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep49 = false;
        if (!skipSectionStep42) {
            if (!skipSectionStep33) {
                if (!skipSectionStep27) {
                    if (!skipSectionStep21) {
                        if (!skipSectionStep9) {
                            timeMgr = this.plantfoodPulledEntities;
                        }
                    }
                }
            }
        }
        skipSectionStep42 = false;
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        this.cachedHandleSecondary = timeMgrNext;
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        PlantMagnetShroom.processBombardmintStep(0, 0, Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216), Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220), localDataExtra);
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        entityWeakRefSlot11 = 0;
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        localDataSixth = 0;
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        localDataSeventh = 0;
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        this.processMagnetShroomSubSystemSecondary(localDataExtra, 1, entityWeakRefSlot11);
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        entityWeakRefSeventh = Memory.readInt64(this.plant + 24);
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        localDataAlt = Memory.readInt32(this.plant + 32);
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        PlantMagnetShroom.processMagnetShroomStepVariant27(entityWeakRefSlot11, localDataSixth, entityWeakRefSeventh);
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        queryResultSlot34 = this.getMagnetShroomProps();
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        entityWeakRefSeventh = 0;
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        localDataAlt = 0;
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        localDataAux = 0;
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        audioMgr = entityWeakRefSlot11;
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        timeMgrNext = Memory.readInt32(queryResultSlot34, 472);
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        workItemFifth = engine.app;
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        if (localDataSixth == audioMgr) {
                            timeMgrNext = entityWeakRefSeventh + 8;
                        } else {
                            shouldJumpStep35 = false;
                            if ((timeMgrNext) != 0) {
                                workItemAux = 0;
                                shouldJumpStep34 = false;
                                do {
                                    queryResultSlot35 = this.processMagnetShroomStepVariant14(Memory.readInt64(audioMgr + (workItemAux << 3)));
                                    entityWeakRefTenth = queryResultSlot35;
                                    result = queryResultSlot35;
                                    if (result != 0) {
                                        audioMgr = localDataAlt;
                                        if (audioMgr != localDataAux) {
                                            Memory.writeInt64(audioMgr, result);
                                            localDataAlt = localDataAlt + 8;
                                        } else {
                                            Engine.executeHelperVariant196(entityWeakRefSeventh, entityWeakRefTenth);
                                        }
                                    }
                                    audioMgr = entityWeakRefSlot11;
                                    workItemAux = workItemAux + 1;
                                    if (((localDataSixth - audioMgr) >> 3) <= workItemAux) {
                                        shouldJumpStep34 = true;
                                        break;
                                    }
                                } while (((resolvedEntityNext - workItemAlt) >> 3) < timeMgrNext);
                                if (shouldJumpStep34) {
                                    shouldJumpStep35 = true;
                                }
                            } else {
                                resolvedEntityNext = 0;
                                workItemAlt = 0;
                            }
                            timeMgrNext = entityWeakRefSeventh + 8;
                            if (workItemAlt != resolvedEntityNext) {
                                localDataNext = entityWeakRefTenth + 8;
                                do {
                                    PlantMagnetShroom.processMagnetShroomStepVariant12(entityWeakRefTenth, Memory.readInt64(workItemAlt));
                                    workItemAux = Memory.readInt64(workItemAlt);
                                    workItemExtra = this.cachedHandleSecondary;
                                    if (workItemExtra < this.cachedHandleTertiary) {
                                        WeakRef.copyHandle(workItemExtra, entityWeakRefTenth);
                                        Memory.writeInt32(workItemExtra, 16, (Memory.readInt32(localDataNext, 8)));
                                        Memory.writeInt64(workItemExtra, 8, Memory.readInt64(localDataNext));
                                        this.cachedHandleSecondary = this.cachedHandleSecondary + 24;
                                    } else {
                                        PlantMagnetShroom.processMagnetShroomStepVariant26(timeMgr, entityWeakRefTenth);
                                    }
                                    WeakRef.clear(entityWeakRefTenth);
                                    timeMgrNext = workItemFifth;
                                    workItemExtra = Memory.readInt64((Memory.readInt64(workItemFifth)) + 2472);
                                    if (Memory.readInt64(PlantMagnetShroom.staticDescriptorPrimary) == 0) {
                                        rtClass = RtClass.create();
                                        Memory.writeInt64(PlantMagnetShroom.staticDescriptorPrimary, rtClass);
                                        rtClassNext = GameSubSystem.getStaticClass();
                                        rtClass.initializeRtClass("MagnetShroomSubSystem", rtClassNext, MagnetShroomSubSystem.createInstance);
                                        PlantMagnetShroom.registerReflectionVariant4();
                                    }
                                    queryResultSlot16 = Board.spawnGridItemAtCell(workItemExtra);
                                    PlantMagnetShroom.processMagnetShroomStepVariant15(queryResultSlot16, this.plant, workItemAux);
                                    audioMgr = Memory.readInt64(engine.audioManager);
                                    if (audioMgr == 0) {
                                        allocatedBufferAlt = Memory.allocate(72);
                                        Memory.fill(allocatedBufferAlt, 0, 72);
                                        Memory.writeInt64(engine.audioManager, allocatedBufferAlt);
                                        Memory.writeInt64(allocatedBufferAlt, 32, 0);
                                        Memory.writeInt64(allocatedBufferAlt, localData);
                                        Memory.writeInt64((allocatedBufferAlt + 24), 0);
                                        Memory.writeInt64(allocatedBufferAlt, 16, (allocatedBufferAlt + 24));
                                        allocatedBufferAux = Memory.allocate(16);
                                        Memory.writeInt32(allocatedBufferAux, 0);
                                        Memory.writeInt64(allocatedBufferAux, 8, 0);
                                        Memory.atomicStore((allocatedBufferAlt + 56), allocatedBufferAux);
                                        Memory.atomicStore((allocatedBufferAlt + 48), allocatedBufferAux);
                                        Memory.writeInt64(allocatedBufferAlt, 40, allocatedBufferAux);
                                        Memory.writeInt64(allocatedBufferAlt, 64, 0);
                                        audioMgr = Memory.readInt64(engine.audioManager);
                                    }
                                    AudioSystem.playEvent(audioMgr, "Play_Plant_DarkAges_MagnetShroom_Attract", 0);
                                    workItemAlt = workItemAlt + 8;
                                    workItemFifth = timeMgrNext;
                                } while (resolvedEntityNext != workItemAlt);
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        animRigFifth = Plant.getAnimRig(this.plant);
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        WeakRef.initEmpty(entityWeakRefFifth);
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        WeakRef.copyAssign(entityWeakRefFifth, this.plant.thisPtr);
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        WeakRef.copy(entityWeakRefSixth, entityWeakRefFifth);
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        PopAnimRig.bindCallbackDelegate(entityWeakRef, entityWeakRefSixth, "onAnimStoppedCallback");
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        PopAnimRig.playClipLooped(animRigFifth, "plantfood_on", 0, entityWeakRef);
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        WeakRef.clear(entityWeakRef);
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        WeakRef.clear(entityWeakRefSixth);
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        WeakRef.clear(entityWeakRefFifth);
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        result = entityWeakRefSeventh;
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        if (result != 0) {
                            Memory.writeInt64(timeMgrNext, result);
                            Memory.release(result);
                        }
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        result = entityWeakRefSlot11;
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        if (result != 0) {
                            localDataSixth = result;
                            queryResultAlt = Memory.release(result);
                            return queryResultAlt;
                        }
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep27) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep9) {
                        return result;
                    }
                }
            }
        }
        skipSectionStep33 = false;
        if (!skipSectionStep27) {
            if (!skipSectionStep21) {
                if (!skipSectionStep9) {
                    timeMgrNext = 0;
                }
            }
        }
        skipSectionStep27 = false;
        if (!skipSectionStep21) {
            if (!skipSectionStep9) {
                WeakRef.clear(entityWeakRefSlot11);
            }
        }
        if (!skipSectionStep21) {
            shouldJumpStep20 = false;
        }
        if (!skipSectionStep21) {
            if (!skipSectionStep9) {
                shouldJumpStep19 = false;
                if (timeMgrNext != 0) {
                    queryResultSlot17 = PlantMagnetShroom.getStaticClassVariant2();
                    isMatchSixth = timeMgrNext.isInstanceOf(queryResultSlot17);
                    shouldJumpStep18 = false;
                    if ((isMatchSixth & 1) != 0) {
                        queryResultSlot36 = PlantMagnetShroom.processMagnetShroomStepFourth(timeMgrNext, 1);
                        shouldJumpStep17 = false;
                        if ((queryResultSlot36 & 1) != 0) {
                            resolvedEntityNext = 0;
                            shouldJumpStep17 = true;
                        }
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                        }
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
        if (!skipSectionStep21) {
            if (!shouldJumpStep20) {
                if (!skipSectionStep9) {
                    resolvedEntityNext = 1;
                }
            }
        }
        skipSectionStep21 = false;
        if (!skipSectionStep9) {
            timeMgrNext = TimeManager.getInstance();
        }
        if (!skipSectionStep9) {
            queryResultSlot37 = this.getMagnetShroomProps();
        }
        if (!skipSectionStep9) {
        }
        if (!skipSectionStep9) {
            computedMetricAux = (timeMgrNext.curTime - this.stateStartTime) / Memory.readFloat32(queryResultSlot37, 468);
        }
        if (!skipSectionStep9) {
            computedMetricExtra = 1.0;
        }
        shouldJumpStep11 = false;
        if (!skipSectionStep9) {
            shouldJumpStep10 = false;
            if (computedMetricAux < computedMetricExtra) {
                if ((resolvedEntityNext) == 0) {
                    queryResultSlot38 = this.processMagnetShroomStepVariant18(timeMgr, 0);
                    return queryResultSlot38;
                }
                queryResultSlot18 = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultSlot18, timeMgr, entityWeakRefSlot11);
                isMatchSeventh = WeakRef.isNull(entityWeakRefSlot11);
                timeMgrNext = queryResultSlot18;
                if ((isMatchSeventh & 1) != 0) {
                    shouldJumpStep10 = true;
                }
                if (!shouldJumpStep10) {
                    queryResultSlot19 = WeakRef.getTableId(entityWeakRefSlot11);
                    queryResultSlot39 = ObjectIdManager.getTable(timeMgrNext, queryResultSlot19);
                    result = queryResultSlot39;
                    if (result == 0) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        queryResultSlot40 = ObjectIdTable.resolveWeakRef(result, entityWeakRefSlot11);
                        timeMgrNext = queryResultSlot40;
                    }
                }
            } else {
                timeMgrNext = WeakRef.resolve(timeMgr);
                Board.attachEffectToEntity(timeMgr);
                workItem = this.MagnetShroomState;
                if (workItem != -1) {
                    this.startAnimStoppedCallback(workItem, 3);
                }
                this.MagnetShroomState = 0;
                queryResultSlot41 = this.startAnimStoppedCallback(0, 1);
                return queryResultSlot41;
                timeMgrNext = 0;
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
        }
        if (!skipSectionStep9) {
            WeakRef.clear(entityWeakRefSlot11);
        }
        if (!skipSectionStep9) {
            queryResultSlot42 = this.processMagnetItem();
        }
        if (!skipSectionStep9) {
            Memory.writeFloat32(entityWeakRefSlot11, queryResultSlot42);
        }
        if (!skipSectionStep9) {
            Memory.writeFloat32(localDataFifth, computedMetricNext);
        }
        if (!skipSectionStep9) {
            Memory.writeFloat32(localDataSixth, computedMetricAlt);
        }
        if (!skipSectionStep9) {
            timeMgrNext.onPlantDamaged(entityWeakRefSlot11);
        }
        if (!skipSectionStep9) {
            resolvedEntity = WeakRef.resolve(timeMgr);
        }
        if (!skipSectionStep9) {
            result = queryResultSlot43;
        }
        if (!skipSectionStep9) {
            if (resolvedEntity != 0) {
                queryResultSlot20 = PlantMagnetShroom.getStaticClassVariant2();
                isMatchEighth = resolvedEntity.isInstanceOf(queryResultSlot20);
                result = isMatchEighth;
                if ((result & 1) != 0) {
                    queryResultSlot44 = Engine.executeHelperVariant203(resolvedEntity, (computedMetricExtra - computedMetricAux));
                    result = queryResultSlot44;
                }
            }
        }
        if (!skipSectionStep9) {
            return result;
        }
        skipSectionStep9 = false;
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (timeMgr + 8));
        WeakRef.copy(entityWeakRefTenth, entityWeakRefExtra);
        WeakRef.assign(this.pulledEntity, entityWeakRefTenth);
        WeakRef.clear(entityWeakRefTenth);
        WeakRef.clear(entityWeakRefExtra);
        timeMgrNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        if (Memory.readInt64(PlantMagnetShroom.staticDescriptorPrimary) == 0) {
            rtClassAlt = RtClass.create();
            Memory.writeInt64(workItemAlt, 384, rtClassAlt);
            rtClassAux = GameSubSystem.getStaticClass();
            rtClassAlt.initializeRtClass("MagnetShroomSubSystem", rtClassAux, MagnetShroomSubSystem.createInstance);
            PlantMagnetShroom.registerReflectionVariant4();
        }
        let queryResultSlot45 = Board.spawnGridItemAtCell(timeMgrNext);
        PlantMagnetShroom.processMagnetShroomStepVariant15(queryResultSlot45, this.plant, timeMgr);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        AudioSystem.playEvent(audioMgr, "Play_Plant_DarkAges_MagnetShroom_Attract", 0);
        workItem = this.MagnetShroomState;
        if (workItem != -1) {
            this.startAnimStoppedCallback(workItem, 3);
        }
        this.MagnetShroomState = 1;
        this.startAnimStoppedCallback(1, 1);
        result = entityWeakRefSlot11;
        if (result != 0) {
            localDataSixth = result;
            queryResultAlt = Memory.release(result);
            return queryResultAlt;
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantMagnetShroom.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantMagnetShroom.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantMagnetShroom.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "MagnetShroomProps", workItem, MagnetShroomProps.createInstance);
            PlantMagnetShroom.registerReflection();
            result = Memory.readInt64(PlantMagnetShroom.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MagnetShroomProps", 536);
        }
    }

    static processKernelpultStep(zombie) {
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        if (((Memory.readUint8(zombie, 104)) & BitUtils.bitMask(2)) == 0) {
            zombie.getProjectileTypeOverride(localDataAlt);
            Memory.writeInt32(zombie, 88, localDataAlt);
            Memory.writeInt32(zombie, 92, localDataAux);
            Memory.writeInt32(zombie, 104, ((Memory.readInt32(zombie, 104)) | 4));
            Memory.writeInt32(zombie, 96, localData);
            Memory.writeInt32(zombie, 100, localDataNext);
            workItem = localDataAux;
            computedMetric = localDataAlt;
            computedMetricNext = localData;
            computedMetricAlt = localDataNext;
        } else {
            workItem = Memory.readInt32(zombie, 92);
            computedMetric = zombie.renderScale;
            computedMetricNext = zombie.facingDirection;
            computedMetricAlt = zombie.teamFlags;
        }
        let workItemNext = (((computedMetricNext) + (computedMetric)) + 25) | ((workItem) + (computedMetricAlt));
        workItem = (workItem) < 601;
        computedMetric = (computedMetric) < 826;
        computedMetricNext = workItemNext >= 0;
        return (workItem) & ((computedMetric) & (computedMetricNext));
    }

    static processMagnetShroomStep(zombie, target) {
        let queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        PlantMagnetShroom.processMagnetShroomStepVariant11(zombie, 1);
        resolvedEntity = zombie;
        workItem = target;
        if (workItem != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
            WeakRef.copy(entityWeakRef, entityWeakRefNext);
            WeakRef.assign((zombie + 376), entityWeakRef);
            WeakRef.clear(entityWeakRef);
        } else {
            WeakRef.initFromObject(entityWeakRef, 0);
            WeakRef.assign((zombie + 376), entityWeakRef);
        }
        WeakRef.clear();
        let queryResult = PlantMagnetShroom.processMagnetShroomStepSecondary(zombie + 376);
        result = queryResult;
        workItem = zombie + 376;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResultNext = PlantMagnetShroom.processMagnetShroomStepFifth(resolvedEntity, 0);
            result = queryResultNext;
        }
        return result;
    }

    static processMagnetShroomStepSecondary(zombie) {
        let result = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie);
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(zombie);
            result = resolvedEntity != 0;
        }
    }

    static processMagnetShroomStepTertiary(duration, scaleFactor) {
        let computedMetric = Math.sin(((scaleFactor / duration) * 6.2831855), 6.2831855);
        return computedMetric;
    }

    static processCactusStep(zombie, target, context) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantMagnetShroom.staticDescriptorPrimary));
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

    static getStaticClassVariant2() {
        if (!ZombieParticle._cachedRtClass) {
            ZombieParticle._cachedRtClass = RtClass.create("ZombieParticle", PlantFramework.getStaticClass());
            ZombieParticle.registerReflection();
        }
        return ZombieParticle._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieParticle", 264);
        }
    }

    static processMagnetShroomStepFourth(zombie, target) {
        return ((Memory.readInt32(zombie, 252)) & target) != 0;
    }

    static processMagnetShroomStepFifth(zombie, target) {
        let computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let localData = 0, targetX = 0;
        result = zombie;
        workItem = target;
        if ((Memory.readInt32(result, 248)) != workItem) {
            Memory.writeInt32(zombie, 248, (workItem));
            timeMgr = TimeManager.getInstance();
            Memory.writeInt32(zombie, 152, (BitUtils.toInt32Bits(timeMgr.curTime)));
            if ((workItem) == 1) {
                Memory.writeUint8(zombie, 160, 0);
                computedMetricNext = (Memory.readInt32(zombie, 176)) + (Memory.readInt32(zombie, 172));
                computedMetricAlt = Engine.executeHelperVariant126(Memory.readInt64(EngineGlobals.sexyAppInstance), ((computedMetricNext * 0.5) * 0.5), 0.5);
                result = computedMetricAlt;
                computedMetric = computedMetricAlt;
                if (zombie.positionZ < result) {
                    Memory.writeFloat32(localData, (computedMetric + 1.0));
                    targetX = zombie.positionX;
                    computedMetricAux = zombie.onPlantDamaged(targetX, (computedMetric + 1.0), 1.0);
                    result = computedMetricAux;
                }
            }
        }
        return result;
    }

    static processMagnetShroomStepSixth(zombie, duration, targetX, targetY) {
        let computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0;
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let localData = 0, targetXNext = 0;
        Memory.writeInt32(zombie, 200, 3296329728);
        Memory.writeInt64(zombie, 192, 0);
        Memory.writeFloat32(zombie, 180, duration);
        Memory.writeFloat32(zombie, 184, targetX);
        Memory.writeFloat32(zombie, 188, targetY);
        result = zombie;
        if ((Memory.readInt32(result, 248)) != 1) {
            Memory.writeInt32(zombie, 248, 1);
            timeMgr = TimeManager.getInstance();
            Memory.writeUint8(zombie, 160, 0);
            Memory.writeInt32(zombie, 152, (BitUtils.toInt32Bits(timeMgr.curTime)));
            computedMetricNext = (Memory.readInt32(zombie, 176)) + (Memory.readInt32(zombie, 172));
            computedMetricAlt = Engine.executeHelperVariant126(Memory.readInt64(EngineGlobals.sexyAppInstance), ((computedMetricNext * 0.5) * 0.5), 0.5);
            result = computedMetricAlt;
            computedMetric = computedMetricAlt;
            if (zombie.positionZ < result) {
                Memory.writeFloat32(localData, (computedMetric + 1.0));
                targetXNext = zombie.positionX;
                computedMetricAux = zombie.onPlantDamaged(targetXNext, (computedMetric + 1.0), 1.0);
                result = computedMetricAux;
            }
        }
        return result;
    }

    static processMagnetShroomStepSeventh(zombie) {
        Memory.writeInt32(zombie, 156, Number.MAX_VALUE);
        return;
    }

    static processBombardmintStep(zombie, target, context, options, outResult) {
        Memory.writeInt32(outResult, 8, (context << 6));
        Memory.writeInt32(outResult, 12, (options * 76));
        Memory.writeInt32(outResult, ((zombie << 6) + 200));
        Memory.writeInt32(outResult, 4, ((target * 76) + 160));
        return;
    }

    static processEmpowermintStepFourth(zombie, target, outResult) {
        Memory.writeInt32(outResult, 8, ((Memory.readInt32(target)) << 6));
        Memory.writeInt32(outResult, 12, ((Memory.readInt32(target, 4)) * 76));
        Memory.writeInt32(outResult, (((Memory.readInt32(zombie)) << 6) + 200));
        Memory.writeInt32(outResult, 4, (((Memory.readInt32(zombie, 4)) * 76) + 160));
        return;
    }

    static processMagnetShroomStepEighth(zombie, target, context) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.executeHelperVariant300(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(context, 4, localData);
            result = 1;
        }
        return result;
    }

    static processMagnetShroomStepVariant9(duration) {
        let workItemExtra = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0;
        Engine.executeHelperVariant389(computedMetric);
        computedMetricNext = 1.0;
        computedMetricExtra = 1.0;
        elapsedDuration = duration;
        if (workItemAlt != workItem) {
            workItemNext = workItemAlt;
            computedMetricAlt = 1.0;
            do {
                workItemExtra = workItemNext;
                workItemNext = workItemNext + 32;
                computedMetricAlt = computedMetricAlt * Memory.readFloat32(workItemExtra, 28);
            } while (workItem != workItemNext);
        }
        let workItemFifth = computedMetricAux;
        computedMetricAux = ((computedMetricAlt + computedMetricAux) > 0.0) ? Math.min((computedMetricAlt + computedMetricAux), computedMetricNext) : 0.0;
        if (workItemAlt != 0) {
            if (workItemAlt != workItem) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 32;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = localData;
                Memory.release(result);
                return computedMetricAux < 1.0;
            }
            result = workItemAlt;
            Memory.release(result);
        }
        return computedMetricAux < 1.0;
    }

    static processChilibeanStepVariant14(zombie, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        return Memory.readFloat32(localData) < 1.0;
    }

    static processMagnetShroomStepVariant10(zombie, target) {
        let computedMetricNext = 0;
        let computedMetric = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItemNext = Memory.readInt32(zombie, 124);
        resolvedEntity = zombie;
        if (workItemNext != 0) {
            computedMetric = zombie.isLobbedShooter(Memory.readFloat32(zombie, 128));
            queryResult = engine.messageRouter.destroyAndFree(PlantMagnetShroom.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemAlt = computedMetric;
            workItemAux = Memory.readFloat32(zombie, 128);
            workItemExtra = engine.messageRouter;
            workItemFifth = Memory.readInt64(queryResult);
            workItemSixth = Memory.readInt64(queryResult, 8);
            if (workItemFifth != workItemSixth) {
                do {
                    workItemFifth.registerOrSerializeFields(zombie, target);
                    workItemFifth = workItemFifth + 48;
                } while (workItemSixth != workItemFifth);
                workItem = Memory.readInt32(workItemExtra, 80);
            }
            Memory.writeInt32(workItemExtra, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemExtra);
            }
            Memory.writeInt64(zombie, 124, 0);
            computedMetricNext = zombie.spawnDroppedHelmParticle((workItemNext), (workItemAux));
            workItemNext = computedMetricNext;
            ZombieParticle.spawnDroppedLimb(workItemNext, 2, 1);
            ZombieParticle.spawnDroppedLimb(workItemNext, 4, ((workItemAlt) & 1));
            resolvedEntity = WeakRef.resolve(zombie + 1088);
            Engine.executeHelperVariant203(workItemNext, Memory.readFloat32(resolvedEntity, 556));
        }
    }

    static playLimbsPopSound(zombie, target) {
        let animRig = 0, animRigNext = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        workItem = Memory.readInt32(zombie, 368);
        workItemNext = target;
        shouldJumpFirst = false;
        if ((workItem & BitUtils.bitMask(2)) == 0) {
            Memory.writeInt32(zombie, 368, ((workItem) | 4));
            workItemAlt = Memory.readInt64(zombie, 592);
            if (!((Memory.readUint8((Memory.readInt64(zombie, 568)) + 4)) != 0) || !(Memory.readFloat32(workItemAlt, 68) >= Number.MAX_VALUE)) {
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(workItemAlt, 64, (BitUtils.toInt32Bits(timeMgr.curTime)));
                Memory.writeInt32(workItemAlt, 68, Number.MAX_VALUE);
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 4, 1);
                Engine.executeHelperVariant392(zombie, 4);
                workItemAlt = Memory.readInt64(zombie, 592);
            }
            Memory.writeFloat64(workItemAlt, 48, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 3, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 3);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 720, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 45, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 45);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 752, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 47, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 47);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 912, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 57, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 57);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 32, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 2, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 2);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 1072, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 67, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 67);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 1088, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 68, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 68);
            animRig = Zombie.getAnimRig(zombie);
            animRig.hideDroppedHeadLayers();
            PlantMagnetShroom.processMagnetShroomStepVariant10(zombie, target);
            workItemExtra = Memory.readInt64(zombie, 536);
            if (Memory.readInt64(zombie, 544) != workItemExtra) {
                workItemAlt = 0;
                workItemAux = 0;
                do {
                    timeMgr = WeakRef.resolve(workItemExtra + workItemAlt);
                    timeMgr.getPlantHitOffset(target);
                    workItemAlt = workItemAlt + 8;
                    workItemAux = workItemAux + 1;
                    workItemExtra = Memory.readInt64(zombie, 536);
                } while (((Memory.readInt64(zombie, 544) - workItemExtra) >> 3) > workItemAux);
            }
            computedMetric = zombie.allowsImitaterCopy();
            if ((computedMetric & 1) == 0) {
                workItemNext = 0;
                BoardEntity.playSound(zombie, "Play_limbs_pop", 0.0);
                Engine.executeHelperVariant385(zombie);
                zombie.onSpecialStateInterrupted();
                return workItemNext;
            }
            animRigNext = Zombie.getAnimRig(zombie);
            queryResult = animRigNext.playHeadDropVisuals(zombie);
            workItemNext = queryResult;
            if (workItemNext == 0) {
                BoardEntity.playSound(zombie, "Play_limbs_pop", 0.0);
                Engine.executeHelperVariant385(zombie);
                zombie.onSpecialStateInterrupted();
                return workItemNext;
            }
            ZombieParticle.spawnDroppedLimb(workItemNext, 1, 1);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (zombie + 1088));
            queryResultNext = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNext, entityWeakRef, entityWeakRefNext);
            isMatch = WeakRef.isNull(entityWeakRefNext);
            timeMgr = zombie + 1088;
            workItemAlt = queryResultNext;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                queryResultAux = ObjectIdManager.getTable(workItemAlt, queryResultAlt);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItemAlt = queryResultExtra;
                }
            }
        } else {
            return 0;
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        ZombieParticle.spawnDroppedLimb(workItemNext, 4, Memory.readUint8(workItemAlt, 145));
        WeakRef.clear(entityWeakRef);
        if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + 44)) != 0) {
            timeMgr = WeakRef.resolve(timeMgr);
            Engine.executeHelperVariant203(workItemNext, Memory.readFloat32(timeMgr, 556));
        }
        BoardEntity.playSound(zombie, "Play_limbs_pop", 0.0);
        Engine.executeHelperVariant385(zombie);
        zombie.onSpecialStateInterrupted();
        return workItemNext;
    }

    static processBrambleBushStepVariant9(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemAux = 0;
        let localData = 0;
        workItemNext = Memory.readInt64(zombie, 536);
        workItemAlt = target;
        workItemAux = Memory.readInt64(zombie, 544);
        shouldJumpFourth = false;
        enterBranchFifth = false;
        shouldJumpStep12 = false;
        while (true) {
            shouldJumpStep11 = false;
            if (enterBranchFifth || (workItemNext != workItemAux)) {
                enterBranchSixth = Boolean(enterBranchFifth);
                if (!enterBranchSixth) {
                    shouldJumpThird = false;
                }
                shouldJumpStep10 = false;
                do {
                    skipSectionSeventh = Boolean(enterBranchSixth);
                    if (!skipSectionSeventh) {
                        resolvedEntityNext = WeakRef.resolve(workItemNext);
                    }
                    if (!skipSectionSeventh) {
                        workItem = resolvedEntityNext.velocityX;
                    }
                    if (!skipSectionSeventh) {
                        shouldJumpSecond = false;
                    }
                    shouldJumpStep9 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpEighth = false;
                        if (workItem != 0) {
                            if (((workItem) & (workItemAlt)) != 0) {
                                shouldJumpEighth = true;
                            }
                        } else {
                            resolvedEntityAlt = Memory.readInt64(resolvedEntityNext, 16);
                            if (resolvedEntityAlt == 0) {
                                resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext + 24);
                                Memory.writeInt64(resolvedEntityNext, 16, resolvedEntityAlt);
                            }
                            shouldJumpFirst = false;
                            if (((Memory.readInt32(resolvedEntityAlt, 92)) & (workItemAlt)) != 0) {
                                resolvedEntityNext = WeakRef.resolve(localData);
                                if ((resolvedEntityNext.prevPositionY) == 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                        break;
                    }
                    if (!skipSectionSeventh) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                            break;
                        }
                    }
                    if (!skipSectionSeventh) {
                        resolvedEntityNext = 1;
                    }
                    skipSectionSeventh = false;
                    enterBranchFifth = false;
                    if (((resolvedEntityNext) & 1) == 0) return resolvedEntity;
                    workItemNext = workItemNext + 8;
                } while (workItemAux != workItemNext);
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
                break;
            }
            if (!shouldJumpFourth) {
                return 0;
            }
            resolvedEntity = WeakRef.resolve(localData);
            queryResult = resolvedEntity.getPlantHitOffset(context);
            resolvedEntity = queryResult;
            resolvedEntityNext = 0;
            enterBranchFifth = true; continue;
            break;
        }
    }

    static processMagnetShroomStepVariant11(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
        Memory.writeInt32(zombie, 284, workItem);
        return;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MagnetShroomPulledEntity", 24);
        }
    }

    static processMagnetShroomStepVariant12(zombie, target) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(zombie);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt32(zombie, 16, 0);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    getMagnetShroomProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantMagnetShroom.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    processMagnetShroomSubSystem(target) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, rtClass = 0, rtClassNext = 0, queryResultNext = 0, queryResultAlt = 0, isMatch = 0, rtClassAlt = 0, isMatchNext = 0, rtClassAux = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let gridCoords = 0, localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0;
        let queryResultExtra = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultExtra, target, entityWeakRefNext);
        let isMatchAlt = WeakRef.isNull(entityWeakRefNext);
        workItemNext = queryResultExtra;
        workItemAlt = target;
        stepGuard: {
            if ((isMatchAlt & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRefNext);
                queryResultFifth = ObjectIdManager.getTable(workItemNext, queryResult);
                result = queryResultFifth;
                if (result != 0) {
                    queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItemNext = queryResultSixth;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        let queryResultSeventh = WeakRef.clear(entityWeakRefNext);
        result = queryResultSeventh;
        if (workItemNext != 0) {
            workItemAux = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
            workItemFifth = engine.app;
            if (Memory.readInt64(PlantMagnetShroom.staticDescriptorPrimary) == 0) {
                rtClass = RtClass.create();
                Memory.writeInt64(workItemSixth, 384, rtClass);
                rtClassNext = GameSubSystem.getStaticClass();
                rtClass.initializeRtClass("MagnetShroomSubSystem", rtClassNext, MagnetShroomSubSystem.createInstance);
                PlantMagnetShroom.registerReflectionVariant4();
            }
            queryResultNext = Board.spawnGridItemAtCell(workItemAux);
            workItem = Memory.readInt64(queryResultNext, 16);
            workItemAux = queryResultNext;
            stepGuardSecond: {
                if (workItemAux.positionX != workItem) {
                    workItemExtra = 0;
                    workItemSixth = 0;
                    workItemSeventh = 0;
                    workItemEighth = 4294967296;
                    do {
                        queryResultEighth = PlantMagnetShroom.processMagnetShroomStepVariant22((workItem + workItemSeventh), workItemNext);
                        shouldJumpFirst = false;
                        if ((queryResultEighth & 1) == 0) {
                            workItem = Memory.readInt64(workItemAux, 16);
                            workItemExtra = workItemExtra + workItemEighth;
                            workItemSixth = workItemSixth + 1;
                            workItemSeventh = workItemSeventh + 32;
                            if (((workItemAux.positionX - workItem) >> 5) > workItemSixth) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                break stepGuardSecond;
                            }
                        }
                    } while (shouldJumpFirst);
                    if (((workItemSixth) & BitUtils.bitMask(31)) == 0) {
                        PlantMagnetShroom.processMagnetShroomStepVariant23((Memory.readInt64(workItemAux, 16) + (workItemExtra >> 27)), workItemNext);
                    }
                }
            }
            WeakRef.initFromObject(entityWeakRefNext, 0);
            WeakRef.assign(target, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            queryResultAlt = PlantMagnetShroom.getStaticClassVariant2();
            isMatch = workItemNext.isInstanceOf(queryResultAlt);
            if ((isMatch & 1) != 0) {
                PlantMagnetShroom.processMagnetShroomStepSixth(workItemNext, Memory.readFloat64(target, 8), Memory.readFloat32(target, 12), Memory.readFloat32(target, 16));
                queryResultNinth = Engine.executeHelperVariant203(workItemNext, 1.0);
                result = queryResultNinth;
            } else {
                rtClassAlt = Zombie.getStaticClass();
                isMatchNext = workItemNext.isInstanceOf(rtClassAlt);
                result = isMatchNext;
                if ((result & 1) != 0) {
                    BoardEntity.getGridCoords(workItemNext, gridCoords);
                    entityWeakRefNext = workItemNext.positionX;
                    Memory.writeFloat32(localDataAux, ((localData * 76) + 222));
                    rtClassAux = ZombieTosserSubSystem.getStaticClass();
                    queryResultTenth = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(workItemFifth)) + 2472), rtClassAux);
                    WeakRef.initFromObject(entityWeakRef, 0, workItemNext.positionZ, 70.0);
                    localDataAlt = 0;
                    localDataNext = 0;
                    Engine.executeHelperVariant119(queryResultTenth, workItemNext, entityWeakRefNext, entityWeakRef, 1, this.plant, (workItemNext.positionZ + 70.0), 0.6);
                    queryResultAux = WeakRef.clear(entityWeakRef);
                    result = queryResultAux;
                }
            }
        }
        return result;
    }

    static processMagnetShroomStepVariant13(target, context, duration, targetX, targetY) {
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0;
        let enterBranchFirst = false, skipSectionSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false;
        let queryResult = 0, isMatch = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, vl23_3_x = 0, vl23_4_y = 0, isMatchAlt = 0, queryResultFifth = 0;
        let result = 0, workItemNext = 0, resolvedEntity = 0, timeMgr = 0;
        let targetXNext = 0.0, computedMetric = 0.0, targetXAlt = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefNext = 0;
        let isMatchAux = WeakRef.isValid(target);
        workItemNext = target;
        resolvedEntity = context;
        elapsedDuration = targetX;
        computedMetricExtra = targetY;
        shouldJumpSixth = false;
        if ((isMatchAux & 1) != 0) {
            timeMgr = TimeManager.getInstance();
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItem = timeMgr;
            timeMgr = queryResult;
            computedMetricAlt = Memory.readFloat32(workItem, 40);
            if ((isMatch & 1) != 0) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultSixth = ObjectIdManager.getTable(timeMgr, queryResultNext);
                result = queryResultSixth;
                if (result == 0) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    timeMgr = queryResultSeventh;
                }
            }
        } else {
            return 1;
            timeMgr = 0;
        }
        Memory.writeBlock128(localData, ((duration * computedMetricNext) + targetXAlt));
        Memory.writeBlock128(localDataAux, (((duration * computedMetricNext) + targetXAlt) * computedMetricAlt));
        WeakRef.clear(entityWeakRef);
        let targetXAux = simd_pack_f32x2((Memory.readFloat32(context) - timeMgr.positionX), (Memory.readFloat32(context, 4) - timeMgr.positionY));
        let targetYNext = (Memory.readFloat32(context, 4) - timeMgr.positionY) * (Memory.readFloat32(context, 4) - timeMgr.positionY);
        let computedMetricFifth = (Memory.readFloat32(context, 8) - timeMgr.positionZ) * (Memory.readFloat32(context, 8) - timeMgr.positionZ);
        targetXNext = Math.sqrt(((targetXAux * (Memory.readFloat32(context) - timeMgr.positionX)) + targetYNext) + computedMetricFifth);
        computedMetricAux = targetXAux;
        targetXAlt = ((targetXAux * (Memory.readFloat32(context) - timeMgr.positionX)) + targetYNext) + computedMetricFifth;
        computedMetricNext = Memory.readFloat32(context, 8) - timeMgr.positionZ;
        if (StreamRuntime.flushOverflow(targetXNext, targetXNext)) {
            Memory.writeBlock128(localDataNext, computedMetricAux);
            queryResultAlt = Math.sqrt(elapsedDuration);
            targetXNext = queryResultAlt;
            computedMetricAux = Memory.readBlock128(localDataNext);
        }
        if (targetXNext < Memory.readBlock128(localDataAux)) {
            queryResultAux = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultAux, target, entityWeakRef);
            isMatchNext = WeakRef.isNull(entityWeakRef);
            timeMgr = queryResultAux;
            if ((isMatchNext & 1) != 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                workItemNext.onPlantDamaged(context);
                return 1;
            }
            queryResultExtra = WeakRef.getTableId(entityWeakRef);
            queryResultEighth = ObjectIdManager.getTable(timeMgr, queryResultExtra);
            result = queryResultEighth;
            if (result == 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                workItemNext.onPlantDamaged(context);
                return 1;
            }
            queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            workItemNext = queryResultNinth;
            WeakRef.clear(entityWeakRef);
            workItemNext.onPlantDamaged(context);
            return 1;
        }
        targetXNext = Math.sqrt(targetXAlt);
        enterBranchFirst = false;
        while (true) {
            enterBranchThird = false;
            while (true) {
                if (enterBranchThird || (enterBranchFirst || (!StreamRuntime.flushOverflow(targetXNext, targetXNext)))) {
                    enterBranchFourth = Boolean(enterBranchThird);
                    if (!enterBranchFourth) {
                        skipSectionSecond = Boolean(enterBranchFirst);
                        if (!skipSectionSecond) {
                        }
                    }
                    if (enterBranchFourth || (!skipSectionSecond)) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        if (enterBranchFifth || (targetXNext != 0.0)) {
                            enterBranchThird = false;
                            computedMetricAux = simd_pack_f32x2((computedMetric * (1.0 / targetXNext)), (simd_lane_f32(computedMetricAux, 1) * (1.0 / targetXNext)));
                            computedMetricNext = computedMetricNext * (1.0 / targetXNext);
                        }
                    }
                    skipSectionSecond = false;
                    enterBranchFirst = false;
                    Memory.writeBlock128(localDataNext, computedMetricAux);
                    resolvedEntity = WeakRef.resolve(target);
                    computedMetricSixth = simd_pack_f32x2((Memory.readFloat32(localDataNext) * Memory.readFloat32(localDataAux)), (Memory.readFloat32(localDataAlt) * Memory.readFloat32(localDataAux)));
                    vl23_3_x = (Memory.readFloat32(localDataNext) * Memory.readFloat32(localDataAux)) + resolvedEntity.positionX;
                    vl23_4_y = (Memory.readFloat32(localDataAlt) * Memory.readFloat32(localDataAux)) + resolvedEntity.positionY;
                    computedMetricSeventh = simd_pack_f32x2((Memory.readFloat32(localDataNext) * Memory.readFloat32(localData)), (Memory.readFloat32(localDataAlt) * Memory.readFloat32(localData)));
                    Memory.writeFloat32(entityWeakRef, vl23_3_x);
                    Memory.writeFloat32(localDataExtra, vl23_4_y);
                    Memory.writeFloat32(localDataFifth, ((Memory.readBlock128(localDataAux) * computedMetricNext) + resolvedEntity.positionZ));
                    Memory.writeFloat32(target, 8, (Memory.readFloat32(localDataNext) * Memory.readFloat32(localData)));
                    Memory.writeFloat32(target, 12, (Memory.readFloat32(localDataAlt) * Memory.readFloat32(localData)));
                    Memory.writeFloat32(target, 16, (Memory.readBlock128(localData) * computedMetricNext));
                    computedMetricEighth = ObjectIdManager.getInstance(simd_pack_f32x2(vl23_3_x, vl23_4_y), ((Memory.readBlock128(localDataAux) * computedMetricNext) + resolvedEntity.positionZ), computedMetricSixth, (Memory.readBlock128(localDataAux) * computedMetricNext));
                    ObjectIdManager.lookupHandle(computedMetricEighth, target, entityWeakRefNext);
                    isMatchAlt = WeakRef.isNull(entityWeakRefNext);
                    resolvedEntity = computedMetricEighth;
                    if ((isMatchAlt & 1) == 0) {
                        queryResultFifth = WeakRef.getTableId(entityWeakRefNext);
                        queryResultTenth = ObjectIdManager.getTable(resolvedEntity, queryResultFifth);
                        result = queryResultTenth;
                        if (result != 0) {
                            queryResultSlot11 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                            workItemNext = queryResultSlot11;
                            WeakRef.clear(entityWeakRefNext);
                            workItemNext.onPlantDamaged(entityWeakRef);
                            return 0;
                        }
                    }
                    workItemNext = 0;
                    WeakRef.clear(entityWeakRefNext);
                    workItemNext.onPlantDamaged(entityWeakRef);
                    return 0;
                }
                Memory.writeBlock128(localDataNext, computedMetricAux);
                queryResultSlot12 = Math.sqrt(elapsedDuration);
                targetXNext = queryResultSlot12;
                computedMetricAux = Memory.readBlock128(localDataNext);
                if (targetXNext != 0.0) {
                    enterBranchThird = true;
                    continue;
                }
                break;
            }
            enterBranchFirst = true; continue;
            break;
        }
    }

    playDarkAgesMagnetShroomThrowSound(target) {
        let queryResult = 0, queryResultAlt = 0, queryResultNext = 0;
        let result = 0, audioMgr = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0;
        let isMatch = WeakRef.isValid(target);
        result = isMatch;
        workItem = target;
        resolvedEntity = this;
        if ((result & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(target);
            queryResult = this.getMagnetShroomProps();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (queryResult + 480));
            Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, this.plant, resolvedEntityNext.positionX, resolvedEntityNext.positionY, resolvedEntityNext.positionZ);
            WeakRef.clear(entityWeakRef);
            resolvedEntityNext = queryResultNext;
            resolvedEntity = WeakRef.resolve(target);
            PlantMagnetShroom.processMagnetShroomStep(resolvedEntity, workItem);
            Memory.writeInt64(resolvedEntity, 248, (Memory.readInt64(resolvedEntity, 248) | 2101248));
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            queryResultAlt = AudioSystem.playEvent(audioMgr, "Play_Plant_DarkAges_MagnetShroom_Throw", 0);
            result = queryResultAlt;
        }
        return result;
    }

    static processMagnetItem(zombie) {
        let queryResultNext = 0, isMatch = 0, computedMetricAlt = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        localData = 0;
        let animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        let queryResult = PlantMagnetShroom.processMagnetShroomStepEighth(animRig, "Magnet_Item", localData);
        timeMgr = queryResult;
        if (((timeMgr) & 1) != 0) {
            WeakRef.initEmpty("Magnet_Item");
            WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(zombie, 8) + 312));
            queryResultNext = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNext, entityWeakRefNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            timeMgr = queryResultNext;
            if ((isMatch & 1) != 0) {
                timeMgr = 0;
                WeakRef.clear(entityWeakRef);
                computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(localData) - Memory.readFloat32(timeMgr, 224)), (Memory.readFloat32(localDataNext) - Memory.readFloat32(timeMgr, 228)));
                Memory.writeFloat32(localData, (Memory.readFloat32(localData) - Memory.readFloat32(timeMgr, 224)));
                Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) - Memory.readFloat32(timeMgr, 228)));
                queryResultAlt = WeakRef.clear(entityWeakRefNext, computedMetricAlt, Memory.readFloat64(localData));
                result = queryResultAlt;
                workItem = Memory.readInt64(zombie, 8);
                computedMetric = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24) + Memory.readFloat32(localData);
                return computedMetricNext;
            }
            queryResultAux = WeakRef.getTableId(entityWeakRef);
            queryResultExtra = ObjectIdManager.getTable(timeMgr, queryResultAux);
            result = queryResultExtra;
            if (result == 0) {
                timeMgr = 0;
                WeakRef.clear(entityWeakRef);
                computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(localData) - Memory.readFloat32(timeMgr, 224)), (Memory.readFloat32(localDataNext) - Memory.readFloat32(timeMgr, 228)));
                Memory.writeFloat32(localData, (Memory.readFloat32(localData) - Memory.readFloat32(timeMgr, 224)));
                Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) - Memory.readFloat32(timeMgr, 228)));
                queryResultAlt = WeakRef.clear(entityWeakRefNext, computedMetricAlt, Memory.readFloat64(localData));
                result = queryResultAlt;
                workItem = Memory.readInt64(zombie, 8);
                computedMetric = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24) + Memory.readFloat32(localData);
                return computedMetricNext;
            }
            queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            timeMgr = queryResultFifth;
            WeakRef.clear(entityWeakRef);
            computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(localData) - Memory.readFloat32(timeMgr, 224)), (Memory.readFloat32(localDataNext) - Memory.readFloat32(timeMgr, 228)));
            Memory.writeFloat32(localData, (Memory.readFloat32(localData) - Memory.readFloat32(timeMgr, 224)));
            Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) - Memory.readFloat32(timeMgr, 228)));
            queryResultAlt = WeakRef.clear(entityWeakRefNext, computedMetricAlt, Memory.readFloat64(localData));
            result = queryResultAlt;
            workItem = Memory.readInt64(zombie, 8);
            computedMetric = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24) + Memory.readFloat32(localData);
            return computedMetricNext;
        }
        timeMgr = TimeManager.getInstance();
        let computedMetricAux = PlantMagnetShroom.processMagnetShroomStepTertiary(3.0, 45.0, 55.0, timeMgr.curTime);
        result = computedMetricAux;
        workItem = Memory.readInt64(zombie, 8);
        computedMetric = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24);
        return computedMetricNext;
    }

    static processMagnetShroomSubSystemSecondary(zombie, target, context, options) {
        let queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false;
        let rtClass = 0, rtClassNext = 0, queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = context;
        workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemAlt = target;
        if (Memory.readInt64(PlantMagnetShroom.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(workItemAux, 384, rtClass);
            rtClassNext = GameSubSystem.getStaticClass();
            rtClass.initializeRtClass("MagnetShroomSubSystem", rtClassNext, MagnetShroomSubSystem.createInstance);
            PlantMagnetShroom.registerReflectionVariant4();
            workItemFifth = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
        }
        let queryResultNinth = Board.spawnGridItemAtCell(workItemNext);
        localDataAux = 0;
        localDataExtra = 0;
        let queryResultTenth = PlantMagnetShroom.processCactusStep(localDataAux, 2, target);
        result = queryResultTenth;
        workItemNext = queryResultNinth;
        enterBranchStep19 = false;
        while (true) {
            if (enterBranchStep19 || (workItemFifth == workItemSixth)) {
                enterBranchStep19 = false;
                if ((localDataFifth & 1) != 0) {
                    localDataExtra = localDataAux;
                    queryResultSlot11 = PlantMagnetShroom.processCactusStep(localDataAux, 16, workItemAlt);
                    result = queryResultSlot11;
                    if (workItemAlt == zombie) {
                        if (workItemAlt != 0) {
                            queryResult = Memory.release(workItemAlt);
                            result = queryResult;
                        }
                        return result;
                    }
                    do {
                        workItem = Memory.readInt64(workItemNext, 16);
                        workItemAux = Memory.readInt64(workItemAlt);
                        stepGuardSecond: {
                            stepGuard: {
                                if (workItemNext.positionX != workItem) {
                                    workItemExtra = 0;
                                    workItemFifth = 0;
                                    do {
                                        queryResultSlot12 = PlantMagnetShroom.processMagnetShroomStepVariant22((workItem + workItemFifth), workItemAux);
                                        result = queryResultSlot12;
                                        shouldJumpStep13 = false;
                                        if ((result & 1) == 0) {
                                            workItem = Memory.readInt64(workItemNext, 16);
                                            workItemExtra = workItemExtra + 1;
                                            workItemFifth = workItemFifth + 32;
                                            if (((workItemNext.positionX - workItem) >> 5) > workItemExtra) {
                                                shouldJumpStep13 = true;
                                            }
                                            if (!shouldJumpStep13) {
                                                break stepGuard;
                                            }
                                        }
                                    } while (shouldJumpStep13);
                                    if (((workItemExtra) & BitUtils.bitMask(31)) == 0) break stepGuardSecond;
                                }
                            }
                            if (workItemAux != 0) {
                                queryResultNext = PlantMagnetShroom.getStaticClassVariant2();
                                isMatch = workItemAux.isInstanceOf(queryResultNext);
                                result = isMatch;
                                if ((result & 1) != 0) {
                                    queryResultSlot13 = PlantMagnetShroom.processMagnetShroomStepFourth(workItemAux, 4);
                                    result = queryResultSlot13;
                                    if ((result & 1) != 0) {
                                        workItem = Memory.readInt64(options, 8);
                                        if (workItem < (Memory.readInt64(options, 16))) {
                                            Memory.writeInt64(workItem, workItemAux);
                                            Memory.writeInt64(options, 8, (Memory.readInt64(options, 8) + 8));
                                        } else {
                                            queryResultSlot14 = Engine.executeHelperVariant195(options, localData);
                                            result = queryResultSlot14;
                                        }
                                    }
                                }
                            }
                        }
                        workItemAlt = workItemAlt + 8;
                    } while (workItemAlt != zombie);
                }
                if (workItemAlt != 0) {
                    queryResult = Memory.release(workItemAlt);
                    result = queryResult;
                }
                return result;
            }
            shouldJumpStep18 = false;
            repeatStep12: while (true) {
                workItem = Memory.readInt64(workItemNext, 16);
                workItemExtra = Memory.readInt64(workItemFifth);
                shouldJumpSeventh = false;
                shouldJumpStep11 = false;
                shouldJumpStep17 = false;
                stepGuardThird: {
                    if (workItemNext.positionX != workItem) {
                        workItemAux = 0;
                        workItemSeventh = 0;
                        do {
                            queryResultSlot15 = PlantMagnetShroom.processMagnetShroomStepVariant22((workItem + workItemAux), workItemExtra);
                            result = queryResultSlot15;
                            shouldJumpEighth = false;
                            if ((result & 1) == 0) {
                                workItem = Memory.readInt64(workItemNext, 16);
                                workItemAux = workItemAux + 32;
                                workItemSeventh = workItemSeventh + 1;
                                if (((workItemNext.positionX - workItem) >> 5) > workItemSeventh) {
                                    shouldJumpEighth = true;
                                }
                            } else {
                                if (((workItemSeventh) & BitUtils.bitMask(31)) == 0) break stepGuardThird;
                            }
                        } while (shouldJumpEighth);
                    }
                    localData = 0;
                    localDataNext = 0;
                    queryResultSlot16 = PlantMagnetShroom.processChilibeanStepVariant14(workItemExtra, Memory.readInt64(zombie, 8), localData);
                    result = queryResultSlot16;
                    shouldJumpSixth = false;
                    if ((result & 1) != 0) {
                        shouldJumpFifth = false;
                        stepGuardFourth: {
                            shouldJumpFourth = false;
                            if (workItemExtra != 0) {
                                queryResultAlt = workItemExtra.isLobbedShooter();
                                if ((queryResultAlt & 1) == 0) {
                                    queryResultAux = workItemExtra.onSpecialAnimCue();
                                    if ((queryResultAux & 1) == 0) break stepGuardFourth;
                                }
                                queryResultExtra = PlantMagnetShroom.processKernelpultStep(workItemExtra);
                                shouldJumpThird = false;
                                if ((queryResultExtra & 1) != 0) {
                                    shouldJumpSecond = false;
                                    if (((workItemExtra.entityFlags) & BitUtils.bitMask(1)) != 0) {
                                        queryResultFifth = Zombie.getTypeRefPtr(workItemExtra);
                                        shouldJumpFirst = false;
                                        if ((Memory.readUint8((Memory.readInt64(queryResultFifth, 8)) + 23)) == 0) {
                                            queryResultSixth = Zombie.getTypeRefPtr(workItemExtra);
                                            result = queryResultSixth;
                                            if ((Memory.readUint8((Memory.readInt64(result, 8)) + 41)) == 0) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                }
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
                            queryResultSlot17 = PlantMagnetShroom.processMagnetShroomStepVariant19(zombie, workItemExtra);
                            result = queryResultSlot17;
                            workItemExtra = queryResultSlot17;
                            if ((localData & 1) != 0) {
                                queryResultSeventh = Memory.release(localDataNext);
                                result = queryResultSeventh;
                            }
                            if (((workItemExtra) & 1) == 0) break stepGuardThird;
                        }
                    } else if ((localData & 1) != 0) {
                        queryResultEighth = Memory.release(localDataNext);
                        result = queryResultEighth;
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    shouldJumpStep10 = false;
                    shouldJumpStep16 = false;
                    if (!shouldJumpSeventh) {
                        workItem = Memory.readInt64(options, 8);
                        shouldJumpStep9 = false;
                        shouldJumpStep15 = false;
                        if (workItem != Memory.readInt64(options, 16)) {
                            Memory.writeInt64(workItem, localDataAlt);
                            Memory.writeInt64(options, 8, (Memory.readInt64(options, 8) + 8));
                            workItemFifth = workItemFifth + 8;
                            if (workItemFifth != workItemSixth) {
                                shouldJumpStep9 = true;
                            }
                            shouldJumpStep14 = false;
                            if (!shouldJumpStep9) {
                                shouldJumpStep14 = true;
                            }
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                            }
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                        if (!shouldJumpStep16) {
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                queryResultSlot18 = Engine.executeHelperVariant196(options, localDataAlt);
                                result = queryResultSlot18;
                                break stepGuardThird;
                            }
                        }
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                    }
                    if (!shouldJumpStep17) {
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                    }
                }
                if (shouldJumpStep17) {
                    shouldJumpStep18 = true;
                    break;
                }
                if (shouldJumpStep11) {
                    continue repeatStep12;
                }
                workItemFifth = workItemFifth + 8;
                if (workItemFifth == workItemSixth) {
                    shouldJumpStep18 = true;
                    break;
                }
                continue repeatStep12;
                break;
            }
            if (shouldJumpStep18) {
                enterBranchStep19 = true;
                continue;
            }
            break;
        }
    }

    static processMagnetShroomStepVariant14(zombie, target) {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatchNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        workItem = zombie;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 272);
                (Memory.readInt64(zombie, 8)).enterPoweredState();
                queryResult = PlantMagnetShroom.processMagnetShroomStepVariant9(target, (resolvedEntity + 120), "MagnetPull Absolute");
                resolvedEntity = queryResult;
                if (((resolvedEntity) & 1) != 0) {
                    return 0;
                }
                queryResultNext = PlantMagnetShroom.processMagnetShroomStepVariant20(zombie, target);
                result = queryResultNext;
                if (result != 0) return result;
                queryResultAlt = PlantMagnetShroom.processEightiesPunk(zombie, target);
                result = queryResultAlt;
                if (result != 0) return result;
            }
            queryResultAux = PlantMagnetShroom.getStaticClassVariant2();
            isMatchNext = target.isInstanceOf(queryResultAux);
            if ((isMatchNext & 1) != 0) {
                PlantMagnetShroom.processMagnetShroomStepFifth(target, 0);
                PlantMagnetShroom.processMagnetShroomStepSeventh(target);
                return target;
            }
        }
        return 0;
    }

    static processMagnetShroomStepVariant15(zombie, target, context) {
        let queryResult = 0, entityWeakRefAlt = 0;
        let shouldJumpFirst = false;
        let targetX = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, targetXNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        workItem = Memory.readInt64(zombie, 16);
        workItemNext = context;
        entityWeakRef = zombie + 16;
        targetXNext = target;
        stepGuard: {
            if (Memory.readInt64(entityWeakRef, 8) != workItem) {
                workItemAlt = 0;
                workItemAux = 0;
                workItemExtra = 0;
                workItemFifth = 4294967296;
                do {
                    queryResult = PlantMagnetShroom.processMagnetShroomStepVariant22((workItem + workItemExtra), context);
                    shouldJumpFirst = false;
                    if ((queryResult & 1) == 0) {
                        workItem = Memory.readInt64(zombie, 16);
                        workItemAlt = workItemAlt + workItemFifth;
                        workItemAux = workItemAux + 1;
                        workItemExtra = workItemExtra + 32;
                        if (((zombie.positionX - workItem) >> 5) > workItemAux) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            break stepGuard;
                        }
                    }
                } while (shouldJumpFirst);
                if (((workItemAux) & BitUtils.bitMask(31)) == 0) {
                    PlantMagnetShroom.processMagnetShroomStepVariant23((Memory.readInt64(zombie) + (workItemAlt >> 27)), context);
                }
            }
        }
        let queryResultNext = PlantMagnetShroom.processMagnetShroomStepVariant24(zombie, target);
        workItemAlt = queryResultNext;
        if ((workItemAlt & BitUtils.bitMask(31)) == 0) {
            entityWeakRef = Memory.readInt64(zombie);
        } else {
            PlantMagnetShroom.processMagnetShroomStepVariant21(entityWeakRefNext, target);
            targetXNext = zombie.positionX;
            if (targetXNext < (zombie.positionZ)) {
                WeakRef.copyHandle(targetXNext, entityWeakRefNext);
                Memory.writeInt64(targetXNext, 16, 0);
                Memory.writeInt64(targetXNext, 24, 0);
                Memory.writeInt64(targetXNext, 8, 0);
                Memory.writeBlock128(targetXNext + 8, Memory.readBlock128(localData));
                Memory.writeInt64(targetXNext, 24, localDataNext);
                localDataNext = 0;
                localData = 0;
                Memory.writeInt64(zombie, 24, (zombie.positionX + 32));
            } else {
                PlantMagnetShroom.processMagnetShroomStepVariant32(zombie, entityWeakRefNext);
                if (targetXNext != 0) {
                    if (zombie != targetXNext) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 8;
                        } while (targetXNext != entityWeakRef);
                        result = localData;
                    } else {
                        result = targetXNext;
                    }
                    Memory.release(result);
                }
            }
            WeakRef.clear(entityWeakRefNext);
            targetX = ((zombie.positionX - Memory.readInt64(zombie, 16)) >> 5) - 1;
            entityWeakRef = Memory.readInt64(zombie, 16);
            workItemAlt = targetX;
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (context + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
        result = Memory.readInt64((entityWeakRef + (workItemAlt << 5)) + 16);
        workItem = entityWeakRef + (workItemAlt << 5);
        workItemNext = (entityWeakRef + (workItemAlt << 5)) + 16;
        if (result < (Memory.readInt64((workItem + 16) + 8))) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            Memory.writeInt64(workItemNext, (Memory.readInt64(workItemNext) + 8));
        } else {
            Engine.executeHelperVariant169((workItem + 8), entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        return queryResultAlt;
    }

    static processMagnetShroomStepVariant16(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 14;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                return (workItemNext) != -1;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processMagnetShroomStepVariant17(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 10;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                return (workItemNext) != -1;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processMagnetShroomStepVariant18(zombie, target, context) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResultAux = 0;
        let result = 0, typeDirectory = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = PlantMagnetShroom.processMagnetItem(zombie);
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricAlt = (context * 6.2831855) * 0.618034;
        computedMetricAux = computedMetric + 0.0;
        computedMetricExtra = queryResult + 0.0;
        computedMetricFifth = computedMetricNext + -20.0;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        let computedMetricSeventh = Math.sin((computedMetricAlt + (typeDirectory.entityFlags * 4.1887903)), 4.1887903);
        let computedMetricEighth = Math.cos((computedMetricAlt + (typeDirectory.entityFlags * 4.1887903)), 1.618034);
        Memory.writeFloat32(localDataNext, (computedMetricExtra + ((computedMetricSeventh * 22.0) * 1.618034)));
        Memory.writeFloat32(localDataAlt, (computedMetricAux + ((computedMetricEighth * 22.0) / -10.0)));
        Memory.writeFloat32(localData, (computedMetricFifth + (computedMetricEighth * 22.0)));
        let queryResultNext = PlantMagnetShroom.getMagnetShroomProps(zombie);
        let queryResultAlt = PlantMagnetShroom.getMagnetShroomProps(zombie);
        result = queryResultAlt;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricAlt = Memory.readFloat32(queryResultNext, 460);
        computedMetricAux = Memory.readFloat32(queryResultAlt, 464);
        if (typeDirectory == 0) {
            allocatedBufferNext = Memory.allocate(104);
            queryResultAux = Memory.fill(allocatedBufferNext, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
            result = queryResultAux;
            typeDirectory = allocatedBufferNext;
        }
        let queryResultExtra = PlantMagnetShroom.processMagnetShroomStepVariant13(result, target, localDataNext, (typeDirectory.entityFlags - Memory.readFloat32(zombie, 80)), computedMetricSixth, elapsedDuration);
        return queryResultExtra;
    }

    static processMagnetShroomStepVariant19(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, skipSectionStep19 = false, shouldJumpStep20 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItem = 0, workItemNext = 0, queryResultFifth = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, resolvedEntity = 0, workItemNinth = 0, workItemTenth = 0;
        let entityWeakRef = 0;
        workItemEighth = target;
        resolvedEntity = zombie;
        shouldJumpStep9 = false;
        enterBranchStep11 = false;
        while (true) {
            if (enterBranchStep11 || (workItemEighth != 0)) {
                enterBranchStep12 = Boolean(enterBranchStep11);
                if (!enterBranchStep12) {
                    queryResult = PlantMagnetShroom.processKernelpultStep(target);
                    shouldJumpEighth = false;
                }
                if (enterBranchStep12 || ((queryResult & 1) != 0)) {
                    enterBranchStep13 = Boolean(enterBranchStep12);
                    if (!enterBranchStep13) {
                        shouldJumpSeventh = false;
                    }
                    if (enterBranchStep13 || (((target.entityFlags) & BitUtils.bitMask(1)) != 0)) {
                        enterBranchStep14 = Boolean(enterBranchStep13);
                        if (!enterBranchStep14) {
                            queryResultNext = Zombie.getTypeRefPtr(target);
                            shouldJumpSixth = false;
                        }
                        if (enterBranchStep14 || ((Memory.readUint8((Memory.readInt64(queryResultNext, 8)) + 23)) == 0)) {
                            enterBranchStep15 = Boolean(enterBranchStep14);
                            if (!enterBranchStep15) {
                                queryResultAlt = Engine.executeHelperVariant382(target);
                                shouldJumpFifth = false;
                            }
                            if (enterBranchStep15 || ((queryResultAlt & 1) == 0)) {
                                enterBranchStep16 = Boolean(enterBranchStep15);
                                if (!enterBranchStep16) {
                                    queryResultAux = Zombie.isDyingOrDead(target);
                                    shouldJumpFourth = false;
                                }
                                if (enterBranchStep16 || ((queryResultAux & 1) == 0)) {
                                    enterBranchStep17 = Boolean(enterBranchStep16);
                                    if (!enterBranchStep17) {
                                        queryResultExtra = PlantMagnetShroom.getMagnetShroomProps(zombie);
                                        workItemNinth = Memory.readInt64(queryResultExtra, 512);
                                        workItemTenth = Memory.readInt64(queryResultExtra, 520);
                                        shouldJumpThird = false;
                                    }
                                    if (enterBranchStep17 || (workItemNinth != workItemTenth)) {
                                        enterBranchStep18 = Boolean(enterBranchStep17);
                                        if (!enterBranchStep18) {
                                            workItemEighth = target + 160;
                                            shouldJumpSecond = false;
                                        }
                                        do {
                                            skipSectionStep19 = Boolean(enterBranchStep18);
                                            if (!skipSectionStep19) {
                                                resolvedEntity = WeakRef.resolve(workItemEighth);
                                            }
                                            if (!skipSectionStep19) {
                                                workItem = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
                                            }
                                            if (!skipSectionStep19) {
                                                workItemNext = (((Memory.readUint8(workItemNinth)) & 1) == 0) ? ((Memory.readUint8(workItemNinth)) >> 1) : Memory.readInt64(workItemNinth, 8);
                                            }
                                            if (!skipSectionStep19) {
                                                workItemAux = workItem;
                                            }
                                            if (!skipSectionStep19) {
                                                workItemExtra = resolvedEntity + 8;
                                            }
                                            if (!skipSectionStep19) {
                                                workItemFifth = Memory.readUint8(resolvedEntity, 8);
                                            }
                                            if (!skipSectionStep19) {
                                                workItemSixth = (Memory.readUint8(resolvedEntity, 8)) >> 1;
                                            }
                                            if (!skipSectionStep19) {
                                                workItemSeventh = Memory.readUint8(workItemNinth);
                                            }
                                            if (!skipSectionStep19) {
                                                shouldJumpFirst = false;
                                            }
                                            if (!skipSectionStep19) {
                                                if (workItemAux == workItemNext) {
                                                    workItemAlt = (((workItemSeventh) & 1) != 0) ? Memory.readInt64(workItemNinth, 16) : (workItemNinth + 1);
                                                    if (((workItemFifth) & 1) != 0) {
                                                        shouldJumpFirst = true;
                                                    }
                                                    if (!shouldJumpFirst) {
                                                        if (workItemAux == 0) {
                                                            WeakRef.clear(entityWeakRef);
                                                            return 1;
                                                        }
                                                        workItemExtra = workItemExtra + 1;
                                                        workItemFifth = -workItemSixth;
                                                        do {
                                                            shouldJumpStep20 = false;
                                                            if ((Memory.readUint8(workItemExtra)) == (Memory.readUint8(workItemAlt))) {
                                                                workItemAlt = workItemAlt + 1;
                                                                workItemExtra = workItemExtra + 1;
                                                                workItemFifth = workItemFifth + 1;
                                                                if (workItemFifth != 0) {
                                                                    shouldJumpStep20 = true;
                                                                }
                                                                if (!shouldJumpStep20) {
                                                                    WeakRef.clear(entityWeakRef);
                                                                    return 1;
                                                                }
                                                            }
                                                        } while (shouldJumpStep20);
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                    break;
                                                }
                                            }
                                            skipSectionStep19 = false;
                                            enterBranchStep11 = false;
                                            result = 0;
                                            workItemNinth = workItemNinth + 24;
                                        } while (workItemNinth != workItemTenth);
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                        }
                                        if (!shouldJumpThird) {
                                            return result;
                                        }
                                    }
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
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
            }
            if (!shouldJumpStep9) {
                return 0;
            }
            shouldJumpStep10 = false;
            if (workItemAux != 0) {
                queryResultFifth = Memory.compare();
                WeakRef.clear(entityWeakRef);
                if (queryResultFifth == 0) {
                    return 1;
                }
                shouldJumpStep10 = true;
            }
            if (shouldJumpStep10) {
                enterBranchStep11 = true;
                continue;
            }
            break;
        }
        WeakRef.clear(entityWeakRef);
        return 1;
    }

    static processMagnetShroomStepVariant20(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultSixth = 0, queryResultEighth = 0;
        let workItem = 0;
        stepGuard: {
            if (target != 0) {
                queryResult = target.isLobbedShooter();
                if ((queryResult & 1) == 0) {
                    queryResultNext = target.onSpecialAnimCue();
                    if ((queryResultNext & 1) == 0) {
                        return 0;
                    }
                }
                queryResultAlt = PlantMagnetShroom.processKernelpultStep(target);
                if ((queryResultAlt & 1) != 0) {
                    if (((target.entityFlags) & BitUtils.bitMask(1)) != 0) {
                        queryResultAux = Zombie.getTypeRefPtr(target);
                        if ((Memory.readUint8((Memory.readInt64(queryResultAux, 8)) + 23)) == 0) {
                            queryResultExtra = Zombie.getTypeRefPtr(target);
                            if ((Memory.readUint8((Memory.readInt64(queryResultExtra, 8)) + 41)) == 0) break stepGuard;
                        }
                    }
                }
            }
            return 0;
        }
        let queryResultFifth = target.isLobbedShooter();
        if ((queryResultFifth & 1) != 0) {
            queryResultSixth = PlantMagnetShroom.processMagnetShroomStepVariant10(target, 2097152);
            workItem = queryResultSixth;
        } else {
            workItem = 0;
        }
        let queryResultSeventh = target.onSpecialAnimCue();
        if ((queryResultSeventh & 1) != 0) {
            queryResultEighth = PlantMagnetShroom.processBrambleBushStepVariant9(target, 1, 2097152);
            workItem = queryResultEighth;
        }
        if (workItem == 0) return workItem;
        PlantMagnetShroom.processMagnetShroomStepFifth(workItem, 0);
        PlantMagnetShroom.processMagnetShroomStepSeventh(workItem);
        return workItem;
    }

    static processEightiesPunk(zombie, target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        let queryResultAlt = PlantMagnetShroom.processMagnetShroomStepVariant19(zombie);
        resolvedEntity = target;
        workItemExtra = zombie;
        shouldJumpThird = false;
        shouldJumpSixth = false;
        if ((queryResultAlt & 1) != 0) {
            queryResultAux = PlantMagnetShroom.playLimbsPopSound(target, 2097152);
            workItemAux = queryResultAux;
            if (workItemAux != 0) {
                queryResultExtra = PlantMagnetShroom.processMagnetShroomStepFourth(workItemAux, 1);
                if ((queryResultExtra & 1) != 0) {
                    Zombie.resetToIdleAction(target, Memory.readInt64(zombie, 8));
                }
            }
            resolvedEntity = WeakRef.resolve(target + 160);
            workItem = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
            workItemNext = resolvedEntity + 8;
            workItemAlt = Memory.readUint8(resolvedEntity, 8);
            shouldJumpSecond = false;
            shouldJumpFifth = false;
            stepGuard: {
                shouldJumpFirst = false;
                shouldJumpFourth = false;
                if (workItem == 13) {
                    queryResultFifth = Memory.compare(((((workItemAlt) & 1) != 0) ? resolvedEntity.positionX : (workItemNext + 1)), "eighties_punk", 13);
                    queryResult = Engine.executeHelperVariant207();
                    localData = 0;
                    localDataNext = 0;
                    queryResultNext = StringUtils.byteLength(Memory.readInt64(EngineGlobals.staticSlot208));
                    resolvedEntity = queryResult;
                    workItemExtra = Memory.readInt64(EngineGlobals.staticSlot208);
                    workItemFifth = queryResultNext;
                    if (workItemFifth >= -16) break stepGuard;
                    if (workItemFifth >= 23) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        localDataNext = workItemFifth << 1;
                        workItemSixth = localDataNext | 1;
                        if (workItemFifth != 0) {
                            shouldJumpFirst = true;
                        }
                    }
                } else {
                    WeakRef.clear(entityWeakRef);
                    allocatedBuffer = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                    localDataNext = ((workItemFifth + 16) & 18446744073709551600) | 1;
                    workItemSixth = allocatedBuffer;
                    Memory.copy(workItemSixth, workItemExtra, workItemFifth);
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemSixth + workItemFifth, 0);
                        Engine.executeHelperVariant208(resolvedEntity, localDataNext, 100.0);
                        Engine.executeHelperVariant207();
                        Engine.executeHelperVariant209();
                    }
                }
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    RuntimeError.throwLengthError(localDataNext);
                }
            }
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 32);
        }
    }

    static processMagnetShroomStepVariant21(zombie, target) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(zombie);
        Memory.writeInt64((zombie + 8), 0);
        Memory.writeInt64((zombie + 8) + 8, 0);
        Memory.writeInt64((zombie + 8) + 16, 0);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static processMagnetShroomStepVariant22(zombie, target) {
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = Memory.readInt64(zombie, 16);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                if (resolvedEntity == target) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 0;
    }

    static processMagnetShroomStepVariant23(zombie, target) {
        let queryResultAlt = 0, queryResultNext = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        entityWeakRef = target;
        workItemExtra = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(result, 16) == Memory.readInt64(result, 8)) {
            return result;
        }
        workItemAlt = 0;
        workItemAux = 0;
        do {
            resolvedEntity = WeakRef.resolve(workItemExtra + workItemAlt);
            result = queryResultNext;
            shouldJumpFirst = false;
            if (resolvedEntity != target) {
                workItemAlt = workItemAlt + 8;
                workItemAux = workItemAux + 1;
                workItemExtra = Memory.readInt64(zombie, 8);
                if (((Memory.readInt64(zombie, 16) - workItemExtra) >> 3) > workItemAux) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    return result;
                }
            }
        } while (shouldJumpFirst);
        entityWeakRef = Memory.readInt64(zombie, 8) + workItemAlt;
        resolvedEntity = (Memory.readInt64(zombie, 8) + workItemAlt) + 8;
        workItemAux = Memory.readInt64(zombie, 16);
        if ((entityWeakRef + 8) != workItemAux) {
            do {
                queryResultAlt = WeakRef.assign(entityWeakRef, (entityWeakRef + 8));
                workItem = (entityWeakRef + 16) != workItemAux;
                result = queryResultAlt;
                workItemNext = entityWeakRef;
                entityWeakRef = entityWeakRef + 8;
                workItemAlt = workItemNext + 8;
            } while (workItem);
            entityWeakRef = workItemAlt;
            resolvedEntity = Memory.readInt64(zombie, 16);
            if (resolvedEntity == entityWeakRef) {
                Memory.writeInt64(zombie, 16, entityWeakRef);
                return result;
            }
        }
        do {
            queryResult = WeakRef.clear(resolvedEntity - 8);
            result = queryResult;
            resolvedEntity = resolvedEntity - 8;
        } while (entityWeakRef != resolvedEntity);
        Memory.writeInt64(zombie, 16, entityWeakRef);
        return result;
    }

    static processMagnetShroomStepVariant24(zombie, target) {
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        workItemAlt = Memory.readInt64(zombie, 16);
        if (zombie.positionX == workItemAlt) {
            return -1;
        }
        workItem = 0;
        workItemNext = 0;
        do {
            resolvedEntity = WeakRef.resolve(workItemAlt + workItemNext);
            if (resolvedEntity == target) return (workItem);
            workItem = workItem + 1;
            workItemNext = workItemNext + 32;
            workItemAlt = Memory.readInt64(zombie, 16);
        } while (((zombie.positionX - workItemAlt) >> 5) > workItem);
        return -1;
    }

    static processMagnetShroomStepVariant25(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        workItemNext = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(result, 8) != Memory.readInt64(result)) {
            entityWeakRef = Memory.readInt64(target, 8);
            do {
                WeakRef.initEmpty(entityWeakRef - 32);
                WeakRef.copyAssign((entityWeakRef - 32), (workItemNext - 32));
                queryResult = PlantBlastberry.processBlastberryStepFourth((entityWeakRef - 24), (workItemNext - 24));
                Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) - 32));
                result = queryResult;
                entityWeakRef = Memory.readInt64(target, 8) - 32;
                workItemNext = workItemNext - 32;
            } while (workItem != workItemNext);
            workItem = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(target, 8, workItem);
            Memory.writeInt64(zombie, 8, Memory.readInt64(target, 16));
            Memory.writeInt64(target, 16, Memory.readInt64(zombie, 8));
            Memory.writeInt64(zombie, 16, target.positionX);
            Memory.writeInt64(target, 24, Memory.readInt64(zombie, 16));
            Memory.writeInt64(target, Memory.readInt64(target, 8));
            return result;
        }
        entityWeakRef = Memory.readInt64(target, 8);
        Memory.writeInt64(zombie, entityWeakRef);
        Memory.writeInt64(target, 8, workItem);
        Memory.writeInt64(zombie, 8, Memory.readInt64(target, 16));
        Memory.writeInt64(target, 16, Memory.readInt64(zombie, 8));
        Memory.writeInt64(zombie, 16, target.positionX);
        Memory.writeInt64(target, 24, Memory.readInt64(zombie, 16));
        Memory.writeInt64(target, Memory.readInt64(target, 8));
        return result;
    }

    static processMagnetShroomStepVariant26(zombie, target) {
        let allocatedBuffer = 0, computedMetricAux = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, computedMetricAlt = 0, entityWeakRefNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 12297829382473034411;
        computedMetricAlt = target;
        entityWeakRefNext = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411;
        workItemAux = 768614336404564650;
        if (computedMetric <= workItemAux) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * workItem;
            stepGuard: {
                if (computedMetricNext <= (384307168202282324)) {
                    workItemAux = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemAux == 0) {
                        workItemNext = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemAux + (workItemAux << 1)) << 3);
                workItemNext = allocatedBuffer;
            }
            computedMetricAux = WeakRef.copyHandle((workItemNext + (entityWeakRefNext * 24)), target);
            Memory.writeInt32((workItemNext + (entityWeakRefNext * 24)) + 16, (Memory.readInt32(target, 16)));
            Memory.writeInt64((workItemNext + (entityWeakRefNext * 24)) + 8, Memory.readInt64(target, 8));
            result = computedMetricAux;
            entityWeakRef = workItemNext + (entityWeakRefNext * 24);
            computedMetricAlt = (workItemNext + (entityWeakRefNext * 24)) + 24;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = 24;
            workItemFifth = Memory.readInt64(zombie, 8);
            if (workItemFifth != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 24);
                    queryResult = WeakRef.copyAssign((entityWeakRef - 24), (workItemFifth - 24));
                    Memory.writeInt32(entityWeakRef - 8, (Memory.readInt32(workItemFifth - 8)));
                    Memory.writeInt64(entityWeakRef - 16, Memory.readInt64(workItemFifth - 16));
                    result = queryResult;
                    entityWeakRef = entityWeakRef - 24;
                    workItemFifth = workItemFifth - 24;
                } while (entityWeakRefNext != workItemFifth);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemAlt = Memory.readInt64(zombie);
            } else {
                workItemAlt = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, computedMetricAlt);
            Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
            if (entityWeakRefNext != workItemAlt) {
                do {
                    queryResultNext = WeakRef.clear(entityWeakRefNext - 24);
                    result = queryResultNext;
                    entityWeakRefNext = entityWeakRefNext - 24;
                } while (workItemAlt != entityWeakRefNext);
            }
            if (workItemAlt != 0) {
                return Memory.release(workItemAlt);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processMagnetShroomStepVariant27(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, computedMetricSlot39 = 0, computedMetricSlot40 = 0, computedMetricSlot41 = 0, computedMetricSlot42 = 0, computedMetricSlot43 = 0, computedMetricSlot44 = 0, computedMetricSlot45 = 0, computedMetricSlot46 = 0;
        let computedMetricSlot47 = 0, computedMetricSlot48 = 0, computedMetricSlot49 = 0, vl26_8_y = 0, vl26_10_y = 0, vl26_12_y = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let computedMetricSlot50 = 0, computedMetricSlot51 = 0, computedMetricSlot52 = 0, computedMetricSlot53 = 0, computedMetricSlot54 = 0, computedMetricSlot55 = 0, vl59_8_y = 0, vl59_10_y = 0, vl59_12_y = 0, targetX = 0;
        let targetY = 0, computedMetricSlot56 = 0, vl62_4_y = 0, vl62_5_y = 0, vl62_6_y = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false;
        let vl9_5_x = 0, vl9_6_y = 0, vl9_7_x = 0, vl9_8_y = 0, vl9_9_x = 0, vl9_10_y = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItem = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, workItemNext = 0, vl26_7_x = 0, vl26_9_x = 0, vl26_11_x = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, workItemAlt = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0, computedMetricSlot26 = 0, vl59_7_x = 0, vl59_9_x = 0, vl59_11_x = 0, workItemAux = 0, vl62_7_x = 0, vl62_8_x = 0, vl62_9_x = 0, vl62_10_y = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0;
        let computedMetricSlot27 = 0.0, computedMetricSlot28 = 0.0, computedMetricSlot29 = 0.0, computedMetricSlot30 = 0.0, computedMetricSlot31 = 0.0, computedMetricSlot32 = 0.0, computedMetricSlot33 = 0.0, computedMetricSlot34 = 0.0;
        let computedMetricSlot35 = 0.0, elapsedDuration = 0.0, computedMetricSlot36 = 0.0, elapsedDurationNext = 0.0, computedMetricSlot37 = 0.0, elapsedDurationAlt = 0.0, computedMetricSlot38 = 0.0;
        result = zombie;
        workItemEighth = target;
        workItemNinth = zombie;
        workItemTenth = context;
        workItemSlot15 = 7993;
        workItemSlot16 = 1;
        do {
            workItemSlot11 = workItemEighth - 8;
            workItemSlot17 = workItemEighth - 16;
            shouldJumpStep42 = false;
            do {
                workItemExtra = (workItemEighth - workItemNinth) >> 3;
                workItemFifth = workItemEighth - workItemNinth;
                shouldJumpStep31 = false;
                shouldJumpStep41 = false;
                stepGuard: {
                    shouldJumpSixth = false;
                    shouldJumpStep30 = false;
                    shouldJumpStep37 = false;
                    stepGuardSecond: {
                        shouldJumpFifth = false;
                        shouldJumpStep12 = false;
                        enterBranchStep22 = false;
                        shouldJumpStep29 = false;
                        shouldJumpStep36 = false;
                        while (true) {
                            shouldJumpStep28 = false;
                            shouldJumpStep35 = false;
                            if (enterBranchStep22 || (workItemExtra > 5)) {
                                skipSectionStep23 = Boolean(enterBranchStep22);
                                if (!skipSectionStep23) {
                                    if (workItemFifth <= 247) break stepGuard;
                                }
                                if (!skipSectionStep23) {
                                    workItemSlot12 = workItemNinth + ((((workItemExtra >= 0) ? workItemExtra : (workItemExtra + 1)) << 2) & 18446744073709551608);
                                }
                                if (!skipSectionStep23) {
                                    if (workItemFifth >= workItemSlot15) {
                                        queryResult = PlantMagnetShroom.processMagnetShroomStepVariant30(workItemNinth, (workItemNinth + ((((workItemExtra < 0) ? (workItemExtra + 3) : workItemExtra) << 1) & 18446744073709551608)), workItemSlot12, (workItemSlot12 + ((((workItemExtra < 0) ? (workItemExtra + 3) : workItemExtra) << 1) & 18446744073709551608)), workItemSlot11, workItemTenth);
                                        result = queryResult;
                                    } else {
                                        queryResultNext = PlantMagnetShroom.processMagnetShroomStepVariant28(workItemNinth, workItemSlot12, workItemSlot11, workItemTenth);
                                        result = queryResultNext;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    computedMetricSlot39 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItemNinth)) + 24), Memory.readFloat32((Memory.readInt64(workItemSlot12) + 24) + 0));
                                }
                                if (!skipSectionStep23) {
                                    computedMetricSlot40 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItemNinth)) + 28), Memory.readFloat32((Memory.readInt64(workItemSlot12) + 28) + 0));
                                }
                                if (!skipSectionStep23) {
                                    computedMetricSlot41 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItemNinth)) + 32), Memory.readFloat32((Memory.readInt64(workItemSlot12) + 32) + 0));
                                }
                                if (!skipSectionStep23) {
                                    computedMetricSlot42 = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItemNinth)) + 24) - Memory.readFloat32(workItemTenth)), (Memory.readFloat32((Memory.readInt64(workItemSlot12) + 24) + 0) - Memory.readFloat32(workItemTenth)));
                                }
                                if (!skipSectionStep23) {
                                    vl9_5_x = Memory.readFloat32((Memory.readInt64(workItemNinth)) + 28) - Memory.readFloat32(workItemTenth, 4);
                                }
                                if (!skipSectionStep23) {
                                    vl9_6_y = Memory.readFloat32((Memory.readInt64(workItemSlot12) + 28) + 0) - Memory.readFloat32(workItemTenth, 4);
                                }
                                if (!skipSectionStep23) {
                                    vl9_7_x = Memory.readFloat32((Memory.readInt64(workItemNinth)) + 32) - Memory.readFloat32(workItemTenth, 8);
                                }
                                if (!skipSectionStep23) {
                                    vl9_8_y = Memory.readFloat32((Memory.readInt64(workItemSlot12) + 32) + 0) - Memory.readFloat32(workItemTenth, 8);
                                }
                                if (!skipSectionStep23) {
                                    vl9_9_x = (Memory.readFloat32((Memory.readInt64(workItemNinth)) + 24) - Memory.readFloat32(workItemTenth)) * (Memory.readFloat32((Memory.readInt64(workItemNinth)) + 24) - Memory.readFloat32(workItemTenth));
                                }
                                if (!skipSectionStep23) {
                                    vl9_10_y = (Memory.readFloat32((Memory.readInt64(workItemSlot12) + 24) + 0) - Memory.readFloat32(workItemTenth)) * (Memory.readFloat32((Memory.readInt64(workItemSlot12) + 24) + 0) - Memory.readFloat32(workItemTenth));
                                }
                                if (!skipSectionStep23) {
                                    computedMetricSlot43 = simd_pack_f32x2(((vl9_9_x + (vl9_5_x * vl9_5_x)) + (vl9_7_x * vl9_7_x)), ((vl9_10_y + (vl9_6_y * vl9_6_y)) + (vl9_8_y * vl9_8_y)));
                                }
                                if (!skipSectionStep23) {
                                }
                                if (!skipSectionStep23) {
                                    workItemFifth = Memory.readInt64(workItemNinth);
                                }
                                if (!skipSectionStep23) {
                                    computedMetricSlot27 = Memory.readFloat32(workItemTenth);
                                }
                                if (!skipSectionStep23) {
                                    computedMetricSlot28 = Memory.readFloat32(workItemTenth, 4);
                                }
                                if (!skipSectionStep23) {
                                    computedMetricSlot29 = Memory.readFloat32(workItemTenth, 8);
                                }
                                if (!skipSectionStep23) {
                                    elapsedDurationNext = simd_pack_f32x2(Memory.readFloat32(workItemTenth), Memory.readFloat32(workItemTenth));
                                }
                                if (!skipSectionStep23) {
                                    computedMetricSlot37 = simd_pack_f32x2(Memory.readFloat32(workItemTenth, 4), Memory.readFloat32(workItemTenth, 4));
                                }
                                if (!skipSectionStep23) {
                                    elapsedDurationAlt = simd_pack_f32x2(Memory.readFloat32(workItemTenth, 8), Memory.readFloat32(workItemTenth, 8));
                                }
                                if (!skipSectionStep23) {
                                    computedMetricSlot38 = computedMetricSlot43;
                                }
                                if (!skipSectionStep23) {
                                    computedMetricSlot34 = (vl9_10_y + (vl9_6_y * vl9_6_y)) + (vl9_8_y * vl9_8_y);
                                }
                                if (!skipSectionStep23) {
                                    if (computedMetricSlot38 < computedMetricSlot34) {
                                        workItemExtra = workItemSlot11;
                                    } else {
                                        workItemExtra = workItemSlot17;
                                        if (workItemNinth == workItemExtra) break stepGuardSecond;
                                        do {
                                            computedMetric = (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 24) - computedMetricSlot27) * (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 24) - computedMetricSlot27);
                                            computedMetricNext = (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 28) - computedMetricSlot28) * (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 28) - computedMetricSlot28);
                                            computedMetricAlt = (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 32) - computedMetricSlot29) * (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 32) - computedMetricSlot29);
                                            workItemSixth = Memory.readInt64(workItemExtra);
                                            shouldJumpStep24 = false;
                                            if (((computedMetric + computedMetricNext) + computedMetricAlt) >= computedMetricSlot34) {
                                                workItemExtra = workItemExtra - 8;
                                                if (workItemNinth != workItemExtra) {
                                                    shouldJumpStep24 = true;
                                                }
                                                if (!shouldJumpStep24) {
                                                    break stepGuardSecond;
                                                }
                                            }
                                        } while (shouldJumpStep24);
                                        Memory.writeInt64(workItemNinth, workItemSixth);
                                        Memory.writeInt64(workItemExtra, workItemFifth);
                                        result = (result) + 1;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    workItemSlot13 = workItemNinth + 8;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep14 = false;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep17 = false;
                                }
                                if (!skipSectionStep23) {
                                    if (workItemSlot13 >= workItemExtra) {
                                        if (workItemSlot13 != workItemSlot12) {
                                            shouldJumpStep17 = true;
                                        }
                                        if (!shouldJumpStep17) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                }
                                if (!skipSectionStep23) {
                                    enterBranchStep18 = Boolean(shouldJumpStep17);
                                }
                                if (!skipSectionStep23) {
                                    if (!enterBranchStep18) {
                                        enterBranchStep15 = Boolean(shouldJumpStep14);
                                    }
                                }
                                skipSectionStep23 = false;
                                enterBranchStep22 = false;
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        computedMetricAux = (Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 24) - computedMetricSlot27) * (Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 24) - computedMetricSlot27);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        computedMetricExtra = (Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 28) - computedMetricSlot28) * (Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 28) - computedMetricSlot28);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        computedMetricFifth = (Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 32) - computedMetricSlot29) * (Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 32) - computedMetricSlot29);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemFifth = workItemSlot13 - 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        computedMetricSlot33 = (computedMetricAux + computedMetricExtra) + computedMetricFifth;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            computedMetricSixth = (Memory.readFloat32((Memory.readInt64(workItemFifth, 8)) + 24) - computedMetricSlot27) * (Memory.readFloat32((Memory.readInt64(workItemFifth, 8)) + 24) - computedMetricSlot27);
                                            computedMetricSeventh = (Memory.readFloat32((Memory.readInt64(workItemFifth, 8)) + 28) - computedMetricSlot28) * (Memory.readFloat32((Memory.readInt64(workItemFifth, 8)) + 28) - computedMetricSlot28);
                                            computedMetricEighth = (Memory.readFloat32((Memory.readInt64(workItemFifth, 8)) + 32) - computedMetricSlot29) * (Memory.readFloat32((Memory.readInt64(workItemFifth, 8)) + 32) - computedMetricSlot29);
                                            workItem = workItemFifth;
                                            workItemFifth = workItemFifth + 8;
                                            workItemSixth = Memory.readInt64(workItem, 8);
                                        } while (((computedMetricSixth + computedMetricSeventh) + computedMetricEighth) < computedMetricSlot33);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemSlot13 = workItemFifth + 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            computedMetricNinth = (Memory.readFloat32((Memory.readInt64(workItemExtra - 8)) + 24) - computedMetricSlot27) * (Memory.readFloat32((Memory.readInt64(workItemExtra - 8)) + 24) - computedMetricSlot27);
                                            computedMetricTenth = (Memory.readFloat32((Memory.readInt64(workItemExtra - 8)) + 28) - computedMetricSlot28) * (Memory.readFloat32((Memory.readInt64(workItemExtra - 8)) + 28) - computedMetricSlot28);
                                            computedMetricSlot11 = (Memory.readFloat32((Memory.readInt64(workItemExtra - 8)) + 32) - computedMetricSlot29) * (Memory.readFloat32((Memory.readInt64(workItemExtra - 8)) + 32) - computedMetricSlot29);
                                            workItemNext = workItemExtra;
                                            workItemExtra = workItemExtra - 8;
                                            workItemSeventh = Memory.readInt64(workItemNext - 8);
                                        } while (((computedMetricNinth + computedMetricTenth) + computedMetricSlot11) >= computedMetricSlot33);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        if (workItemFifth <= workItemExtra) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                shouldJumpStep27 = false;
                                shouldJumpStep34 = false;
                                if (enterBranchStep18 || (enterBranchStep15 || (!shouldJumpStep12))) {
                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                    if (!enterBranchStep19) {
                                        skipSectionStep16 = Boolean(enterBranchStep15);
                                        if (!skipSectionStep16) {
                                            workItemSlot13 = workItemFifth;
                                        }
                                    }
                                    if (enterBranchStep19 || (!skipSectionStep16)) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                        if (enterBranchStep20 || (workItemSlot13 != workItemSlot12)) {
                                            computedMetricSlot44 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 24), Memory.readFloat32((Memory.readInt64(workItemSlot13) + 24) + 0));
                                            computedMetricSlot45 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 28), Memory.readFloat32((Memory.readInt64(workItemSlot13) + 28) + 0));
                                            computedMetricSlot46 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 32), Memory.readFloat32((Memory.readInt64(workItemSlot13) + 32) + 0));
                                            computedMetricSlot47 = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 24) - computedMetricSlot30), (Memory.readFloat32((Memory.readInt64(workItemSlot13) + 24) + 0) - simd_lane_f32(elapsedDurationNext, 1)));
                                            computedMetricSlot48 = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 28) - computedMetricSlot31), (Memory.readFloat32((Memory.readInt64(workItemSlot13) + 28) + 0) - simd_lane_f32(computedMetricSlot37, 1)));
                                            computedMetricSlot49 = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 32) - computedMetricSlot32), (Memory.readFloat32((Memory.readInt64(workItemSlot13) + 32) + 0) - simd_lane_f32(elapsedDurationAlt, 1)));
                                            vl26_7_x = (Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 24) - computedMetricSlot30) * (Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 24) - computedMetricSlot30);
                                            vl26_8_y = (Memory.readFloat32((Memory.readInt64(workItemSlot13) + 24) + 0) - simd_lane_f32(elapsedDurationNext, 1)) * (Memory.readFloat32((Memory.readInt64(workItemSlot13) + 24) + 0) - simd_lane_f32(elapsedDurationNext, 1));
                                            vl26_9_x = (Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 28) - computedMetricSlot31) * (Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 28) - computedMetricSlot31);
                                            vl26_10_y = (Memory.readFloat32((Memory.readInt64(workItemSlot13) + 28) + 0) - simd_lane_f32(computedMetricSlot37, 1)) * (Memory.readFloat32((Memory.readInt64(workItemSlot13) + 28) + 0) - simd_lane_f32(computedMetricSlot37, 1));
                                            vl26_11_x = (Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 32) - computedMetricSlot32) * (Memory.readFloat32((Memory.readInt64(workItemSlot12)) + 32) - computedMetricSlot32);
                                            vl26_12_y = (Memory.readFloat32((Memory.readInt64(workItemSlot13) + 32) + 0) - simd_lane_f32(elapsedDurationAlt, 1)) * (Memory.readFloat32((Memory.readInt64(workItemSlot13) + 32) + 0) - simd_lane_f32(elapsedDurationAlt, 1));
                                            workItemExtra = Memory.readInt64(workItemSlot12);
                                            workItemFifth = Memory.readInt64(workItemSlot13);
                                            if (simd_pack_f32x2(((vl26_7_x + vl26_9_x) + vl26_11_x), ((vl26_8_y + vl26_10_y) + vl26_12_y)) < ((vl26_8_y + vl26_10_y) + vl26_12_y)) {
                                                Memory.writeInt64(workItemSlot13, workItemExtra);
                                                Memory.writeInt64(workItemSlot12, workItemFifth);
                                                result = (result) + 1;
                                            }
                                        }
                                    }
                                    skipSectionStep16 = false;
                                    shouldJumpFourth = false;
                                    if ((result) == 0) {
                                        queryResultAlt = PlantMagnetShroom.processMagnetShroomStepVariant31(workItemNinth, workItemSlot13, workItemTenth);
                                        queryResultAux = PlantMagnetShroom.processMagnetShroomStepVariant31((workItemSlot13 + 8), workItemEighth, workItemTenth);
                                        result = queryResultAux;
                                        workItemSlot12 = workItemSlot13 + 8;
                                        workItemSlot14 = queryResultAlt;
                                        shouldJumpSecond = false;
                                        if ((result & 1) != 0) {
                                            workItemExtra = (((workItemSlot14) & 1) != 0) ? (workItemSlot16) : ((workItemSlot16) + 1);
                                            workItemEighth = (((workItemSlot14) & 1) != 0) ? workItemEighth : workItemSlot13;
                                            shouldJumpSecond = true;
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            shouldJumpThird = false;
                                            if (((workItemSlot14) & 1) != 0) {
                                                workItemExtra = 2;
                                                workItemNinth = workItemSlot12;
                                                shouldJumpThird = true;
                                            }
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    shouldJumpStep26 = false;
                                    shouldJumpStep33 = false;
                                    if (!shouldJumpFifth) {
                                        shouldJumpStep25 = false;
                                        if ((workItemSlot13 - workItemNinth) < (workItemEighth - workItemSlot13)) {
                                            queryResultExtra = PlantMagnetShroom.processMagnetShroomStepVariant27(workItemNinth, workItemSlot13, workItemTenth);
                                            result = queryResultExtra;
                                            workItemNinth = workItemSlot13 + 8;
                                            shouldJumpStep25 = true;
                                        }
                                        if (shouldJumpStep25) {
                                            shouldJumpStep26 = true;
                                        }
                                        shouldJumpStep32 = false;
                                        if (!shouldJumpStep26) {
                                            queryResultFifth = PlantMagnetShroom.processMagnetShroomStepVariant27((workItemSlot13 + 8), workItemEighth, workItemTenth);
                                            result = queryResultFifth;
                                            workItemEighth = workItemSlot13;
                                            shouldJumpStep32 = true;
                                        }
                                        if (shouldJumpStep32) {
                                            shouldJumpStep33 = true;
                                        }
                                    }
                                    if (shouldJumpStep33) {
                                        shouldJumpStep34 = true;
                                    }
                                    if (!shouldJumpStep34) {
                                        if (shouldJumpStep26) {
                                            shouldJumpStep27 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep34) {
                                    shouldJumpStep35 = true;
                                }
                                if (!shouldJumpStep35) {
                                    if (shouldJumpStep27) {
                                        shouldJumpStep28 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep35) {
                                shouldJumpStep36 = true;
                                break;
                            }
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                                break;
                            }
                            enterBranchStep13 = Boolean(shouldJumpStep12);
                            if (!enterBranchStep13) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            shouldJumpStep21 = false;
                            if (enterBranchStep13 || (!shouldJumpSixth)) {
                                if (!enterBranchStep13) {
                                    return (Memory.readInt32(PlantMagnetShroom.staticDescriptorPrimary + (workItemExtra << 2)) + PlantMagnetShroom.staticDescriptorPrimary)(result);
                                }
                                Memory.writeInt64(workItemFifth, workItemSeventh);
                                Memory.writeInt64(workItemExtra, workItemSixth);
                                result = (result) + 1;
                                workItemSlot12 = (workItemSlot12 == workItemFifth) ? workItemExtra : workItemSlot12;
                                shouldJumpStep21 = true;
                            }
                            if (shouldJumpStep21) {
                                enterBranchStep22 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep36) {
                            shouldJumpStep37 = true;
                        }
                        if (!shouldJumpStep37) {
                            if (shouldJumpStep29) {
                                shouldJumpStep30 = true;
                            }
                        }
                    }
                    if (shouldJumpStep37) {
                        shouldJumpStep41 = true;
                    }
                    if (!shouldJumpStep41) {
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep40 = false;
                        if (!shouldJumpStep31) {
                            enterBranchSeventh = Boolean(shouldJumpSixth);
                            if (!enterBranchSeventh) {
                                computedMetricSlot12 = (Memory.readFloat32((Memory.readInt64(workItemSlot11)) + 24) - computedMetricSlot27) * (Memory.readFloat32((Memory.readInt64(workItemSlot11)) + 24) - computedMetricSlot27);
                            }
                            if (!enterBranchSeventh) {
                                computedMetricSlot13 = (Memory.readFloat32((Memory.readInt64(workItemSlot11)) + 28) - computedMetricSlot28) * (Memory.readFloat32((Memory.readInt64(workItemSlot11)) + 28) - computedMetricSlot28);
                            }
                            if (!enterBranchSeventh) {
                                computedMetricSlot14 = (Memory.readFloat32((Memory.readInt64(workItemSlot11)) + 32) - computedMetricSlot29) * (Memory.readFloat32((Memory.readInt64(workItemSlot11)) + 32) - computedMetricSlot29);
                            }
                            if (!enterBranchSeventh) {
                            }
                            if (!enterBranchSeventh) {
                                workItemExtra = workItemNinth + 8;
                            }
                            if (!enterBranchSeventh) {
                                workItemFifth = Memory.readInt64(workItemSlot11);
                            }
                            if (!enterBranchSeventh) {
                                if (computedMetricSlot33 >= ((computedMetricSlot12 + computedMetricSlot13) + computedMetricSlot14)) {
                                    if (workItemExtra == workItemSlot11) {
                                        return result;
                                    }
                                    workItemExtra = workItemNinth + 16;
                                    do {
                                        computedMetricSlot15 = (Memory.readFloat32((Memory.readInt64(workItemExtra - 8)) + 24) - computedMetricSlot27) * (Memory.readFloat32((Memory.readInt64(workItemExtra - 8)) + 24) - computedMetricSlot27);
                                        computedMetricSlot16 = (Memory.readFloat32((Memory.readInt64(workItemExtra - 8)) + 28) - computedMetricSlot28) * (Memory.readFloat32((Memory.readInt64(workItemExtra - 8)) + 28) - computedMetricSlot28);
                                        computedMetricSlot17 = (Memory.readFloat32((Memory.readInt64(workItemExtra - 8)) + 32) - computedMetricSlot29) * (Memory.readFloat32((Memory.readInt64(workItemExtra - 8)) + 32) - computedMetricSlot29);
                                        workItemSixth = Memory.readInt64(workItemExtra - 8);
                                        shouldJumpStep11 = false;
                                        if (computedMetricSlot33 >= ((computedMetricSlot15 + computedMetricSlot16) + computedMetricSlot17)) {
                                            workItemExtra = workItemExtra + 8;
                                            if (workItemEighth != workItemExtra) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                return result;
                                            }
                                        }
                                    } while (shouldJumpStep11);
                                    Memory.writeInt64(workItemExtra - 8, workItemFifth);
                                    Memory.writeInt64(workItemSlot11, workItemSixth);
                                }
                            }
                            shouldJumpStep39 = false;
                            if (!enterBranchSeventh && (workItemExtra == workItemSlot11)) {
                            } else {
                                skipSectionEighth = Boolean(enterBranchSeventh);
                                do {
                                    if (!skipSectionEighth) {
                                        computedMetricSlot18 = (Memory.readFloat32((Memory.readInt64(workItemNinth)) + 24) - computedMetricSlot27) * (Memory.readFloat32((Memory.readInt64(workItemNinth)) + 24) - computedMetricSlot27);
                                    }
                                    if (!skipSectionEighth) {
                                        computedMetricSlot19 = (Memory.readFloat32((Memory.readInt64(workItemNinth)) + 28) - computedMetricSlot28) * (Memory.readFloat32((Memory.readInt64(workItemNinth)) + 28) - computedMetricSlot28);
                                    }
                                    if (!skipSectionEighth) {
                                        computedMetricSlot20 = (Memory.readFloat32((Memory.readInt64(workItemNinth)) + 32) - computedMetricSlot29) * (Memory.readFloat32((Memory.readInt64(workItemNinth)) + 32) - computedMetricSlot29);
                                    }
                                    if (!skipSectionEighth) {
                                        computedMetricSlot30 = (computedMetricSlot18 + computedMetricSlot19) + computedMetricSlot20;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            computedMetricSlot21 = (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 24) - computedMetricSlot27) * (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 24) - computedMetricSlot27);
                                            computedMetricSlot22 = (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 28) - computedMetricSlot28) * (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 28) - computedMetricSlot28);
                                            computedMetricSlot23 = (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 32) - computedMetricSlot29) * (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 32) - computedMetricSlot29);
                                            workItemAlt = workItemExtra;
                                            workItemExtra = workItemExtra + 8;
                                            workItemFifth = Memory.readInt64(workItemAlt);
                                        } while (computedMetricSlot30 >= ((computedMetricSlot21 + computedMetricSlot22) + computedMetricSlot23));
                                    }
                                    if (!skipSectionEighth) {
                                        workItemSixth = workItemExtra - 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            computedMetricSlot24 = (Memory.readFloat32((Memory.readInt64(workItemSlot11 - 8)) + 24) - computedMetricSlot27) * (Memory.readFloat32((Memory.readInt64(workItemSlot11 - 8)) + 24) - computedMetricSlot27);
                                            computedMetricSlot25 = (Memory.readFloat32((Memory.readInt64(workItemSlot11 - 8)) + 28) - computedMetricSlot28) * (Memory.readFloat32((Memory.readInt64(workItemSlot11 - 8)) + 28) - computedMetricSlot28);
                                            computedMetricSlot26 = (Memory.readFloat32((Memory.readInt64(workItemSlot11 - 8)) + 32) - computedMetricSlot29) * (Memory.readFloat32((Memory.readInt64(workItemSlot11 - 8)) + 32) - computedMetricSlot29);
                                            workItemSeventh = Memory.readInt64(workItemSlot11 - 8);
                                            workItemSlot11 = workItemSlot11 - 8;
                                        } while (computedMetricSlot30 < ((computedMetricSlot24 + computedMetricSlot25) + computedMetricSlot26));
                                    }
                                    shouldJumpStep10 = false;
                                    if (!skipSectionEighth) {
                                        shouldJumpStep9 = false;
                                        if (workItemSixth < workItemSlot11) {
                                            Memory.writeInt64(workItemExtra - 8, workItemSeventh);
                                            Memory.writeInt64(workItemSlot11, workItemFifth);
                                            shouldJumpStep9 = true;
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                } while (shouldJumpStep10);
                                if (!skipSectionEighth) {
                                    workItemExtra = 4;
                                }
                                if (!skipSectionEighth) {
                                    workItemNinth = workItemSixth;
                                }
                                skipSectionEighth = false;
                                workItemExtra = (workItemExtra) & 7;
                                shouldJumpStep38 = false;
                                if (workItemExtra <= 4) {
                                    if ((((workItemSlot16) << ((workItemExtra) & 31)) & 21) != 0) {
                                        shouldJumpStep38 = true;
                                    }
                                }
                                if (shouldJumpStep38) {
                                    shouldJumpStep39 = true;
                                }
                            }
                            if (shouldJumpStep39) {
                                shouldJumpStep40 = true;
                            }
                            if (!shouldJumpStep40) {
                                return result;
                            }
                        }
                        if (shouldJumpStep40) {
                            shouldJumpStep41 = true;
                        }
                    }
                }
                if (shouldJumpStep41) {
                    shouldJumpStep42 = true;
                    break;
                }
            } while (shouldJumpStep31);
        } while (shouldJumpStep42);
        let queryResultSixth = PlantMagnetShroom.processMagnetShroomStepVariant28(workItemNinth, (workItemNinth + 8), (workItemNinth + 16), workItemTenth);
        result = queryResultSixth;
        workItemFifth = workItemNinth + 24;
        workItemSlot11 = workItemNinth + 16;
        if (workItemFifth != workItemEighth) {
            workItemExtra = 0;
            computedMetricSlot35 = simd_pack_f32x2(Memory.readFloat32(workItemTenth, 0), Memory.readFloat32(workItemTenth, 0));
            elapsedDuration = simd_pack_f32x2(Memory.readFloat32((workItemTenth + 8) + 0), Memory.readFloat32((workItemTenth + 8) + 0));
            computedMetricSlot36 = simd_pack_f32x2(Memory.readFloat32((workItemTenth + 4) + 0), Memory.readFloat32((workItemTenth + 4) + 0));
            do {
                computedMetricSlot50 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItemFifth)) + 24), Memory.readFloat32((Memory.readInt64(workItemSlot11) + 24) + 0));
                computedMetricSlot51 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItemFifth)) + 28), Memory.readFloat32((Memory.readInt64(workItemSlot11) + 28) + 0));
                computedMetricSlot52 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItemFifth)) + 32), Memory.readFloat32((Memory.readInt64(workItemSlot11) + 32) + 0));
                computedMetricSlot53 = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItemFifth)) + 24) - computedMetricSlot27), (Memory.readFloat32((Memory.readInt64(workItemSlot11) + 24) + 0) - simd_lane_f32(computedMetricSlot35, 1)));
                computedMetricSlot54 = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItemFifth)) + 28) - computedMetricSlot29), (Memory.readFloat32((Memory.readInt64(workItemSlot11) + 28) + 0) - simd_lane_f32(computedMetricSlot36, 1)));
                computedMetricSlot55 = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItemFifth)) + 32) - computedMetricSlot28), (Memory.readFloat32((Memory.readInt64(workItemSlot11) + 32) + 0) - simd_lane_f32(elapsedDuration, 1)));
                vl59_7_x = (Memory.readFloat32((Memory.readInt64(workItemFifth)) + 24) - computedMetricSlot27) * (Memory.readFloat32((Memory.readInt64(workItemFifth)) + 24) - computedMetricSlot27);
                vl59_8_y = (Memory.readFloat32((Memory.readInt64(workItemSlot11) + 24) + 0) - simd_lane_f32(computedMetricSlot35, 1)) * (Memory.readFloat32((Memory.readInt64(workItemSlot11) + 24) + 0) - simd_lane_f32(computedMetricSlot35, 1));
                vl59_9_x = (Memory.readFloat32((Memory.readInt64(workItemFifth)) + 28) - computedMetricSlot29) * (Memory.readFloat32((Memory.readInt64(workItemFifth)) + 28) - computedMetricSlot29);
                vl59_10_y = (Memory.readFloat32((Memory.readInt64(workItemSlot11) + 28) + 0) - simd_lane_f32(computedMetricSlot36, 1)) * (Memory.readFloat32((Memory.readInt64(workItemSlot11) + 28) + 0) - simd_lane_f32(computedMetricSlot36, 1));
                vl59_11_x = (Memory.readFloat32((Memory.readInt64(workItemFifth)) + 32) - computedMetricSlot28) * (Memory.readFloat32((Memory.readInt64(workItemFifth)) + 32) - computedMetricSlot28);
                vl59_12_y = (Memory.readFloat32((Memory.readInt64(workItemSlot11) + 32) + 0) - simd_lane_f32(elapsedDuration, 1)) * (Memory.readFloat32((Memory.readInt64(workItemSlot11) + 32) + 0) - simd_lane_f32(elapsedDuration, 1));
                workItemAux = workItemFifth;
                workItemFifth = Memory.readInt64(workItemFifth);
                workItemSlot11 = workItemAux;
                if (simd_pack_f32x2(((vl59_7_x + vl59_9_x) + vl59_11_x), ((vl59_8_y + vl59_10_y) + vl59_12_y)) < ((vl59_8_y + vl59_10_y) + vl59_12_y)) {
                    workItemSixth = workItemExtra;
                    do {
                        Memory.writeInt64((workItemNinth + workItemSixth) + 24, Memory.readInt64((workItemNinth + workItemSixth) + 16));
                        workItemSeventh = workItemNinth + workItemSixth;
                        shouldJumpFirst = false;
                        if (workItemSixth != -16) {
                            targetX = simd_pack_f32x2(workItemFifth.positionX, Memory.readFloat32((Memory.readInt64(workItemSeventh, 8) + 24) + 0));
                            targetY = simd_pack_f32x2(workItemFifth.positionY, Memory.readFloat32((Memory.readInt64(workItemSeventh, 8) + 28) + 0));
                            computedMetricSlot56 = simd_pack_f32x2(workItemFifth.positionZ, Memory.readFloat32((Memory.readInt64(workItemSeventh, 8) + 32) + 0));
                            vl62_4_y = Memory.readFloat32((Memory.readInt64(workItemSeventh, 8) + 24) + 0) - simd_lane_f32(computedMetricSlot35, 1);
                            vl62_5_y = Memory.readFloat32((Memory.readInt64(workItemSeventh, 8) + 28) + 0) - simd_lane_f32(computedMetricSlot36, 1);
                            vl62_6_y = Memory.readFloat32((Memory.readInt64(workItemSeventh, 8) + 32) + 0) - simd_lane_f32(elapsedDuration, 1);
                            vl62_7_x = (workItemFifth.positionX - computedMetricSlot27) * (workItemFifth.positionX - computedMetricSlot27);
                            vl62_8_x = (workItemFifth.positionY - computedMetricSlot29) * (workItemFifth.positionY - computedMetricSlot29);
                            vl62_9_x = (workItemFifth.positionZ - computedMetricSlot28) * (workItemFifth.positionZ - computedMetricSlot28);
                            vl62_10_y = ((vl62_4_y * vl62_4_y) + (vl62_5_y * vl62_5_y)) + (vl62_6_y * vl62_6_y);
                            workItemSixth = workItemSixth - 8;
                            if (simd_pack_f32x2(((vl62_7_x + vl62_8_x) + vl62_9_x), vl62_10_y) < vl62_10_y) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpFirst);
                    Memory.writeInt64(workItemSeventh, 16, workItemFifth);
                }
                workItemExtra = workItemExtra + 8;
                workItemFifth = workItemSlot11 + 8;
            } while (workItemFifth != workItemEighth);
        }
        return result;
    }

    static processMagnetShroomStepVariant28(zombie, target, context, options) {
        let computedMetricSlot15 = 0, computedMetricSlot16 = 0, computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, vl4_7_x = 0, vl4_8_y = 0, vl4_9_x = 0, vl4_10_y = 0;
        let vl4_11_x = 0, vl4_12_y = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0, elapsedDuration = 0.0, computedMetricSixth = 0.0, elapsedDurationNext = 0.0;
        let computedMetricSeventh = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(target)) + 24), Memory.readFloat32((Memory.readInt64(zombie) + 24) + 0));
        let computedMetricEighth = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(target)) + 28), Memory.readFloat32((Memory.readInt64(zombie) + 28) + 0));
        let computedMetricNinth = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(target)) + 32), Memory.readFloat32((Memory.readInt64(zombie) + 32) + 0));
        let computedMetricTenth = (Memory.readFloat32((Memory.readInt64(context)) + 24) - Memory.readFloat32(options)) * (Memory.readFloat32((Memory.readInt64(context)) + 24) - Memory.readFloat32(options));
        let computedMetricSlot11 = (Memory.readFloat32((Memory.readInt64(context)) + 28) - Memory.readFloat32(options, 4)) * (Memory.readFloat32((Memory.readInt64(context)) + 28) - Memory.readFloat32(options, 4));
        let computedMetricSlot12 = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(target)) + 24) - Memory.readFloat32(options)), (Memory.readFloat32((Memory.readInt64(zombie) + 24) + 0) - Memory.readFloat32(options)));
        let vl0_7_x = Memory.readFloat32((Memory.readInt64(target)) + 28) - Memory.readFloat32(options, 4);
        let vl0_8_y = Memory.readFloat32((Memory.readInt64(zombie) + 28) + 0) - Memory.readFloat32(options, 4);
        let vl0_9_x = Memory.readFloat32((Memory.readInt64(target)) + 32) - Memory.readFloat32(options, 8);
        let vl0_10_y = Memory.readFloat32((Memory.readInt64(zombie) + 32) + 0) - Memory.readFloat32(options, 8);
        let vl0_11_x = (Memory.readFloat32((Memory.readInt64(target)) + 24) - Memory.readFloat32(options)) * (Memory.readFloat32((Memory.readInt64(target)) + 24) - Memory.readFloat32(options));
        let vl0_12_y = (Memory.readFloat32((Memory.readInt64(zombie) + 24) + 0) - Memory.readFloat32(options)) * (Memory.readFloat32((Memory.readInt64(zombie) + 24) + 0) - Memory.readFloat32(options));
        let computedMetricSlot13 = simd_pack_f32x2(((vl0_11_x + (vl0_7_x * vl0_7_x)) + (vl0_9_x * vl0_9_x)), ((vl0_12_y + (vl0_8_y * vl0_8_y)) + (vl0_10_y * vl0_10_y)));
        let computedMetricSlot14 = (Memory.readFloat32((Memory.readInt64(context)) + 32) - Memory.readFloat32(options, 8)) * (Memory.readFloat32((Memory.readInt64(context)) + 32) - Memory.readFloat32(options, 8));
        result = zombie;
        workItem = target;
        workItemNext = context;
        workItemAlt = Memory.readInt64(zombie);
        workItemAux = Memory.readInt64(target);
        workItemExtra = Memory.readInt64(context);
        computedMetricFifth = simd_pack_f32x2(Memory.readFloat32(options, 8), Memory.readFloat32(options, 8));
        elapsedDuration = simd_pack_f32x2(Memory.readFloat32(options), Memory.readFloat32(options));
        computedMetricSixth = simd_pack_f32x2(Memory.readFloat32(options, 4), Memory.readFloat32(options, 4));
        elapsedDurationNext = computedMetricSlot13;
        computedMetricExtra = (computedMetricTenth + computedMetricSlot11) + computedMetricSlot14;
        stepGuard: {
            if (elapsedDurationNext < ((vl0_12_y + (vl0_8_y * vl0_8_y)) + (vl0_10_y * vl0_10_y))) {
                if (computedMetricExtra >= computedMetricAux) break stepGuard;
                Memory.writeInt64(result, workItemExtra);
                Memory.writeInt64(workItemNext, workItemAlt);
                return 1;
            }
            if (computedMetricExtra < computedMetricAux) {
                Memory.writeInt64(workItem, workItemExtra);
                Memory.writeInt64(workItemNext, workItemAux);
                computedMetricSlot15 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItem)) + 24), Memory.readFloat32((Memory.readInt64(result) + 24) + 0));
                computedMetricSlot16 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItem)) + 28), Memory.readFloat32((Memory.readInt64(result) + 28) + 0));
                computedMetricSlot17 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItem)) + 32), Memory.readFloat32((Memory.readInt64(result) + 32) + 0));
                computedMetricSlot18 = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItem)) + 24) - computedMetricNext), (Memory.readFloat32((Memory.readInt64(result) + 24) + 0) - simd_lane_f32(elapsedDuration, 1)));
                computedMetricSlot19 = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItem)) + 28) - computedMetricAlt), (Memory.readFloat32((Memory.readInt64(result) + 28) + 0) - simd_lane_f32(computedMetricSixth, 1)));
                computedMetricSlot20 = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItem)) + 32) - computedMetric), (Memory.readFloat32((Memory.readInt64(result) + 32) + 0) - simd_lane_f32(computedMetricFifth, 1)));
                vl4_7_x = (Memory.readFloat32((Memory.readInt64(workItem)) + 24) - computedMetricNext) * (Memory.readFloat32((Memory.readInt64(workItem)) + 24) - computedMetricNext);
                vl4_8_y = (Memory.readFloat32((Memory.readInt64(result) + 24) + 0) - simd_lane_f32(elapsedDuration, 1)) * (Memory.readFloat32((Memory.readInt64(result) + 24) + 0) - simd_lane_f32(elapsedDuration, 1));
                vl4_9_x = (Memory.readFloat32((Memory.readInt64(workItem)) + 28) - computedMetricAlt) * (Memory.readFloat32((Memory.readInt64(workItem)) + 28) - computedMetricAlt);
                vl4_10_y = (Memory.readFloat32((Memory.readInt64(result) + 28) + 0) - simd_lane_f32(computedMetricSixth, 1)) * (Memory.readFloat32((Memory.readInt64(result) + 28) + 0) - simd_lane_f32(computedMetricSixth, 1));
                vl4_11_x = (Memory.readFloat32((Memory.readInt64(workItem)) + 32) - computedMetric) * (Memory.readFloat32((Memory.readInt64(workItem)) + 32) - computedMetric);
                vl4_12_y = (Memory.readFloat32((Memory.readInt64(result) + 32) + 0) - simd_lane_f32(computedMetricFifth, 1)) * (Memory.readFloat32((Memory.readInt64(result) + 32) + 0) - simd_lane_f32(computedMetricFifth, 1));
                workItemAlt = Memory.readInt64(workItem);
                workItemAux = Memory.readInt64(result);
                if (simd_pack_f32x2(((vl4_7_x + vl4_9_x) + vl4_11_x), ((vl4_8_y + vl4_10_y) + vl4_12_y)) >= ((vl4_8_y + vl4_10_y) + vl4_12_y)) {
                    return 1;
                }
                Memory.writeInt64(result, workItemAlt);
                Memory.writeInt64(workItem, workItemAux);
                return 2;
            }
            return 0;
        }
        Memory.writeInt64(result, workItemAux);
        Memory.writeInt64(workItem, workItemAlt);
        let computedMetricSlot21 = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItemNext)) + 24) - computedMetricNext), (Memory.readFloat32((workItemAlt + 24) + 0) - simd_lane_f32(elapsedDuration, 1)));
        let computedMetricSlot22 = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItemNext)) + 28) - computedMetricAlt), (Memory.readFloat32((workItemAlt + 28) + 0) - simd_lane_f32(computedMetricSixth, 1)));
        let computedMetricSlot23 = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItemNext)) + 32) - computedMetric), (Memory.readFloat32((workItemAlt + 32) + 0) - simd_lane_f32(computedMetricFifth, 1)));
        let vl6_4_x = (Memory.readFloat32((Memory.readInt64(workItemNext)) + 24) - computedMetricNext) * (Memory.readFloat32((Memory.readInt64(workItemNext)) + 24) - computedMetricNext);
        let vl6_5_y = (Memory.readFloat32((workItemAlt + 24) + 0) - simd_lane_f32(elapsedDuration, 1)) * (Memory.readFloat32((workItemAlt + 24) + 0) - simd_lane_f32(elapsedDuration, 1));
        let vl6_6_x = (Memory.readFloat32((Memory.readInt64(workItemNext)) + 28) - computedMetricAlt) * (Memory.readFloat32((Memory.readInt64(workItemNext)) + 28) - computedMetricAlt);
        let vl6_7_y = (Memory.readFloat32((workItemAlt + 28) + 0) - simd_lane_f32(computedMetricSixth, 1)) * (Memory.readFloat32((workItemAlt + 28) + 0) - simd_lane_f32(computedMetricSixth, 1));
        let vl6_8_x = (Memory.readFloat32((Memory.readInt64(workItemNext)) + 32) - computedMetric) * (Memory.readFloat32((Memory.readInt64(workItemNext)) + 32) - computedMetric);
        let vl6_9_y = (Memory.readFloat32((workItemAlt + 32) + 0) - simd_lane_f32(computedMetricFifth, 1)) * (Memory.readFloat32((workItemAlt + 32) + 0) - simd_lane_f32(computedMetricFifth, 1));
        workItemAux = Memory.readInt64(workItemNext);
        if (simd_pack_f32x2(((vl6_4_x + vl6_6_x) + vl6_8_x), ((vl6_5_y + vl6_7_y) + vl6_9_y)) < ((vl6_5_y + vl6_7_y) + vl6_9_y)) {
            Memory.writeInt64(workItem, workItemAux);
            Memory.writeInt64(workItemNext, workItemAlt);
            return 2;
        }
        return 1;
    }

    static processMagnetShroomStepVariant29(zombie, target, context, options) {
        let computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, vl1_4_y = 0, vl1_5_y = 0, vl1_6_y = 0, vl1_7_x = 0, vl1_8_x = 0, vl1_9_x = 0, computedMetricSlot13 = 0;
        let computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, vl2_4_y = 0, vl2_5_y = 0, vl2_6_y = 0, vl2_7_x = 0, vl2_8_x = 0, vl2_9_x = 0, computedMetricSlot17 = 0;
        let workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0;
        let queryResult = PlantMagnetShroom.processMagnetShroomStepVariant28(zombie, target, context, workItemAlt);
        let computedMetricFifth = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(options)) + 24), Memory.readFloat32((Memory.readInt64(context) + 24) + 0));
        let computedMetricSixth = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(options)) + 28), Memory.readFloat32((Memory.readInt64(context) + 28) + 0));
        let computedMetricSeventh = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(options)) + 32), Memory.readFloat32((Memory.readInt64(context) + 32) + 0));
        let vl0_5_x = Memory.readFloat32((Memory.readInt64(options)) + 24) - Memory.readFloat32(workItemAlt, 0);
        let vl0_6_y = Memory.readFloat32((Memory.readInt64(context) + 24) + 0) - Memory.readFloat32(workItemAlt, 0);
        let vl0_7_x = Memory.readFloat32((Memory.readInt64(options)) + 28) - Memory.readFloat32((workItemAlt + 4) + 0);
        let vl0_8_y = Memory.readFloat32((Memory.readInt64(context) + 28) + 0) - Memory.readFloat32((workItemAlt + 4) + 0);
        let vl0_9_x = Memory.readFloat32((Memory.readInt64(options)) + 32) - Memory.readFloat32((workItemAlt + 8) + 0);
        let vl0_10_y = Memory.readFloat32((Memory.readInt64(context) + 32) + 0) - Memory.readFloat32((workItemAlt + 8) + 0);
        let computedMetricEighth = simd_pack_f32x2(((vl0_5_x * vl0_5_x) + (vl0_7_x * vl0_7_x)), ((vl0_6_y * vl0_6_y) + (vl0_8_y * vl0_8_y)));
        let computedMetricNinth = simd_pack_f32x2((((vl0_5_x * vl0_5_x) + (vl0_7_x * vl0_7_x)) + (vl0_9_x * vl0_9_x)), (((vl0_6_y * vl0_6_y) + (vl0_8_y * vl0_8_y)) + (vl0_10_y * vl0_10_y)));
        result = queryResult;
        workItem = Memory.readInt64(options);
        workItemNext = Memory.readInt64(context);
        computedMetricAux = simd_pack_f32x2(Memory.readFloat32(workItemAlt, 0), Memory.readFloat32(workItemAlt, 0));
        elapsedDuration = simd_pack_f32x2(Memory.readFloat32((workItemAlt + 8) + 0), Memory.readFloat32((workItemAlt + 8) + 0));
        computedMetricExtra = simd_pack_f32x2(Memory.readFloat32((workItemAlt + 4) + 0), Memory.readFloat32((workItemAlt + 4) + 0));
        if (computedMetricNinth < (((vl0_6_y * vl0_6_y) + (vl0_8_y * vl0_8_y)) + (vl0_10_y * vl0_10_y))) {
            Memory.writeInt64(context, workItem);
            Memory.writeInt64(options, workItemNext);
            computedMetricTenth = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(context)) + 24), Memory.readFloat32((Memory.readInt64(target) + 24) + 0));
            computedMetricSlot11 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(context)) + 28), Memory.readFloat32((Memory.readInt64(target) + 28) + 0));
            computedMetricSlot12 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(context)) + 32), Memory.readFloat32((Memory.readInt64(target) + 32) + 0));
            vl1_4_y = Memory.readFloat32((Memory.readInt64(target) + 24) + 0) - simd_lane_f32(computedMetricAux, 1);
            vl1_5_y = Memory.readFloat32((Memory.readInt64(target) + 28) + 0) - simd_lane_f32(computedMetricExtra, 1);
            vl1_6_y = Memory.readFloat32((Memory.readInt64(target) + 32) + 0) - simd_lane_f32(elapsedDuration, 1);
            vl1_7_x = (Memory.readFloat32((Memory.readInt64(context)) + 24) - computedMetric) * (Memory.readFloat32((Memory.readInt64(context)) + 24) - computedMetric);
            vl1_8_x = (Memory.readFloat32((Memory.readInt64(context)) + 28) - computedMetricAlt) * (Memory.readFloat32((Memory.readInt64(context)) + 28) - computedMetricAlt);
            vl1_9_x = (Memory.readFloat32((Memory.readInt64(context)) + 32) - computedMetricNext) * (Memory.readFloat32((Memory.readInt64(context)) + 32) - computedMetricNext);
            computedMetricSlot13 = simd_pack_f32x2(((vl1_7_x + vl1_8_x) + vl1_9_x), (((vl1_4_y * vl1_4_y) + (vl1_5_y * vl1_5_y)) + (vl1_6_y * vl1_6_y)));
            workItem = Memory.readInt64(context);
            workItemNext = Memory.readInt64(target);
            if (computedMetricSlot13 < (((vl1_4_y * vl1_4_y) + (vl1_5_y * vl1_5_y)) + (vl1_6_y * vl1_6_y))) {
                Memory.writeInt64(target, workItem);
                Memory.writeInt64(context, workItemNext);
                computedMetricSlot14 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(target)) + 24), Memory.readFloat32((Memory.readInt64(zombie) + 24) + 0));
                computedMetricSlot15 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(target)) + 28), Memory.readFloat32((Memory.readInt64(zombie) + 28) + 0));
                computedMetricSlot16 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(target)) + 32), Memory.readFloat32((Memory.readInt64(zombie) + 32) + 0));
                vl2_4_y = Memory.readFloat32((Memory.readInt64(zombie) + 24) + 0) - simd_lane_f32(computedMetricAux, 1);
                vl2_5_y = Memory.readFloat32((Memory.readInt64(zombie) + 28) + 0) - simd_lane_f32(computedMetricExtra, 1);
                vl2_6_y = Memory.readFloat32((Memory.readInt64(zombie) + 32) + 0) - simd_lane_f32(elapsedDuration, 1);
                vl2_7_x = (Memory.readFloat32((Memory.readInt64(target)) + 24) - computedMetric) * (Memory.readFloat32((Memory.readInt64(target)) + 24) - computedMetric);
                vl2_8_x = (Memory.readFloat32((Memory.readInt64(target)) + 28) - computedMetricAlt) * (Memory.readFloat32((Memory.readInt64(target)) + 28) - computedMetricAlt);
                vl2_9_x = (Memory.readFloat32((Memory.readInt64(target)) + 32) - computedMetricNext) * (Memory.readFloat32((Memory.readInt64(target)) + 32) - computedMetricNext);
                computedMetricSlot17 = simd_pack_f32x2(((vl2_7_x + vl2_8_x) + vl2_9_x), (((vl2_4_y * vl2_4_y) + (vl2_5_y * vl2_5_y)) + (vl2_6_y * vl2_6_y)));
                workItem = Memory.readInt64(target);
                workItemNext = Memory.readInt64(zombie);
                if (computedMetricSlot17 >= (((vl2_4_y * vl2_4_y) + (vl2_5_y * vl2_5_y)) + (vl2_6_y * vl2_6_y))) {
                    return (result) + 2;
                }
                Memory.writeInt64(zombie, workItem);
                Memory.writeInt64(target, workItemNext);
                return (result) + 3;
            }
            result = (result) + 1;
        }
        return result;
    }

    static processMagnetShroomStepVariant30(zombie, target, context, options) {
        let computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, vl1_4_y = 0, vl1_5_y = 0, vl1_6_y = 0, vl1_7_x = 0, vl1_8_x = 0, vl1_9_x = 0, computedMetricSlot13 = 0;
        let computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, vl2_4_y = 0, vl2_5_y = 0, vl2_6_y = 0, vl2_7_x = 0, vl2_8_x = 0, vl2_9_x = 0, computedMetricSlot17 = 0;
        let computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, vl3_4_y = 0, vl3_5_y = 0, vl3_6_y = 0, vl3_7_x = 0, vl3_8_x = 0, vl3_9_x = 0, computedMetricSlot21 = 0;
        let workItemAlt = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0;
        let queryResult = PlantMagnetShroom.processMagnetShroomStepVariant29(zombie, target, context, options, workItemAlt);
        let computedMetricFifth = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItemAux)) + 24), Memory.readFloat32((Memory.readInt64(options) + 24) + 0));
        let computedMetricSixth = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItemAux)) + 28), Memory.readFloat32((Memory.readInt64(options) + 28) + 0));
        let computedMetricSeventh = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItemAux)) + 32), Memory.readFloat32((Memory.readInt64(options) + 32) + 0));
        let vl0_5_x = Memory.readFloat32((Memory.readInt64(workItemAux)) + 24) - Memory.readFloat32(workItemAlt, 0);
        let vl0_6_y = Memory.readFloat32((Memory.readInt64(options) + 24) + 0) - Memory.readFloat32(workItemAlt, 0);
        let vl0_7_x = Memory.readFloat32((Memory.readInt64(workItemAux)) + 28) - Memory.readFloat32((workItemAlt + 4) + 0);
        let vl0_8_y = Memory.readFloat32((Memory.readInt64(options) + 28) + 0) - Memory.readFloat32((workItemAlt + 4) + 0);
        let vl0_9_x = Memory.readFloat32((Memory.readInt64(workItemAux)) + 32) - Memory.readFloat32((workItemAlt + 8) + 0);
        let vl0_10_y = Memory.readFloat32((Memory.readInt64(options) + 32) + 0) - Memory.readFloat32((workItemAlt + 8) + 0);
        let computedMetricEighth = simd_pack_f32x2(((vl0_5_x * vl0_5_x) + (vl0_7_x * vl0_7_x)), ((vl0_6_y * vl0_6_y) + (vl0_8_y * vl0_8_y)));
        let computedMetricNinth = simd_pack_f32x2((((vl0_5_x * vl0_5_x) + (vl0_7_x * vl0_7_x)) + (vl0_9_x * vl0_9_x)), (((vl0_6_y * vl0_6_y) + (vl0_8_y * vl0_8_y)) + (vl0_10_y * vl0_10_y)));
        result = queryResult;
        workItem = Memory.readInt64(workItemAux);
        workItemNext = Memory.readInt64(options);
        computedMetricAux = simd_pack_f32x2(Memory.readFloat32(workItemAlt, 0), Memory.readFloat32(workItemAlt, 0));
        elapsedDuration = simd_pack_f32x2(Memory.readFloat32((workItemAlt + 8) + 0), Memory.readFloat32((workItemAlt + 8) + 0));
        computedMetricExtra = simd_pack_f32x2(Memory.readFloat32((workItemAlt + 4) + 0), Memory.readFloat32((workItemAlt + 4) + 0));
        if (computedMetricNinth < (((vl0_6_y * vl0_6_y) + (vl0_8_y * vl0_8_y)) + (vl0_10_y * vl0_10_y))) {
            Memory.writeInt64(options, workItem);
            Memory.writeInt64(workItemAux, workItemNext);
            computedMetricTenth = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(options)) + 24), Memory.readFloat32((Memory.readInt64(context) + 24) + 0));
            computedMetricSlot11 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(options)) + 28), Memory.readFloat32((Memory.readInt64(context) + 28) + 0));
            computedMetricSlot12 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(options)) + 32), Memory.readFloat32((Memory.readInt64(context) + 32) + 0));
            vl1_4_y = Memory.readFloat32((Memory.readInt64(context) + 24) + 0) - simd_lane_f32(computedMetricAux, 1);
            vl1_5_y = Memory.readFloat32((Memory.readInt64(context) + 28) + 0) - simd_lane_f32(computedMetricExtra, 1);
            vl1_6_y = Memory.readFloat32((Memory.readInt64(context) + 32) + 0) - simd_lane_f32(elapsedDuration, 1);
            vl1_7_x = (Memory.readFloat32((Memory.readInt64(options)) + 24) - computedMetric) * (Memory.readFloat32((Memory.readInt64(options)) + 24) - computedMetric);
            vl1_8_x = (Memory.readFloat32((Memory.readInt64(options)) + 28) - computedMetricAlt) * (Memory.readFloat32((Memory.readInt64(options)) + 28) - computedMetricAlt);
            vl1_9_x = (Memory.readFloat32((Memory.readInt64(options)) + 32) - computedMetricNext) * (Memory.readFloat32((Memory.readInt64(options)) + 32) - computedMetricNext);
            computedMetricSlot13 = simd_pack_f32x2(((vl1_7_x + vl1_8_x) + vl1_9_x), (((vl1_4_y * vl1_4_y) + (vl1_5_y * vl1_5_y)) + (vl1_6_y * vl1_6_y)));
            workItem = Memory.readInt64(options);
            workItemNext = Memory.readInt64(context);
            if (computedMetricSlot13 < (((vl1_4_y * vl1_4_y) + (vl1_5_y * vl1_5_y)) + (vl1_6_y * vl1_6_y))) {
                Memory.writeInt64(context, workItem);
                Memory.writeInt64(options, workItemNext);
                computedMetricSlot14 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(context)) + 24), Memory.readFloat32((Memory.readInt64(target) + 24) + 0));
                computedMetricSlot15 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(context)) + 28), Memory.readFloat32((Memory.readInt64(target) + 28) + 0));
                computedMetricSlot16 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(context)) + 32), Memory.readFloat32((Memory.readInt64(target) + 32) + 0));
                vl2_4_y = Memory.readFloat32((Memory.readInt64(target) + 24) + 0) - simd_lane_f32(computedMetricAux, 1);
                vl2_5_y = Memory.readFloat32((Memory.readInt64(target) + 28) + 0) - simd_lane_f32(computedMetricExtra, 1);
                vl2_6_y = Memory.readFloat32((Memory.readInt64(target) + 32) + 0) - simd_lane_f32(elapsedDuration, 1);
                vl2_7_x = (Memory.readFloat32((Memory.readInt64(context)) + 24) - computedMetric) * (Memory.readFloat32((Memory.readInt64(context)) + 24) - computedMetric);
                vl2_8_x = (Memory.readFloat32((Memory.readInt64(context)) + 28) - computedMetricAlt) * (Memory.readFloat32((Memory.readInt64(context)) + 28) - computedMetricAlt);
                vl2_9_x = (Memory.readFloat32((Memory.readInt64(context)) + 32) - computedMetricNext) * (Memory.readFloat32((Memory.readInt64(context)) + 32) - computedMetricNext);
                computedMetricSlot17 = simd_pack_f32x2(((vl2_7_x + vl2_8_x) + vl2_9_x), (((vl2_4_y * vl2_4_y) + (vl2_5_y * vl2_5_y)) + (vl2_6_y * vl2_6_y)));
                workItem = Memory.readInt64(context);
                workItemNext = Memory.readInt64(target);
                if (computedMetricSlot17 >= (((vl2_4_y * vl2_4_y) + (vl2_5_y * vl2_5_y)) + (vl2_6_y * vl2_6_y))) {
                    return (result) + 2;
                }
                Memory.writeInt64(target, workItem);
                Memory.writeInt64(context, workItemNext);
                computedMetricSlot18 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(target)) + 24), Memory.readFloat32((Memory.readInt64(zombie) + 24) + 0));
                computedMetricSlot19 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(target)) + 28), Memory.readFloat32((Memory.readInt64(zombie) + 28) + 0));
                computedMetricSlot20 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(target)) + 32), Memory.readFloat32((Memory.readInt64(zombie) + 32) + 0));
                vl3_4_y = Memory.readFloat32((Memory.readInt64(zombie) + 24) + 0) - simd_lane_f32(computedMetricAux, 1);
                vl3_5_y = Memory.readFloat32((Memory.readInt64(zombie) + 28) + 0) - simd_lane_f32(computedMetricExtra, 1);
                vl3_6_y = Memory.readFloat32((Memory.readInt64(zombie) + 32) + 0) - simd_lane_f32(elapsedDuration, 1);
                vl3_7_x = (Memory.readFloat32((Memory.readInt64(target)) + 24) - computedMetric) * (Memory.readFloat32((Memory.readInt64(target)) + 24) - computedMetric);
                vl3_8_x = (Memory.readFloat32((Memory.readInt64(target)) + 28) - computedMetricAlt) * (Memory.readFloat32((Memory.readInt64(target)) + 28) - computedMetricAlt);
                vl3_9_x = (Memory.readFloat32((Memory.readInt64(target)) + 32) - computedMetricNext) * (Memory.readFloat32((Memory.readInt64(target)) + 32) - computedMetricNext);
                computedMetricSlot21 = simd_pack_f32x2(((vl3_7_x + vl3_8_x) + vl3_9_x), (((vl3_4_y * vl3_4_y) + (vl3_5_y * vl3_5_y)) + (vl3_6_y * vl3_6_y)));
                workItem = Memory.readInt64(target);
                workItemNext = Memory.readInt64(zombie);
                if (computedMetricSlot21 >= (((vl3_4_y * vl3_4_y) + (vl3_5_y * vl3_5_y)) + (vl3_6_y * vl3_6_y))) {
                    return (result) + 3;
                }
                Memory.writeInt64(zombie, workItem);
                Memory.writeInt64(target, workItemNext);
                return (result) + 4;
            }
            result = (result) + 1;
        }
        return result;
    }

    static processMagnetShroomStepVariant31(zombie, target, context) {
        let computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, vl7_8_y = 0, vl7_10_y = 0, vl7_12_y = 0, targetX = 0;
        let targetY = 0, computedMetricSlot12 = 0, vl10_4_y = 0, vl10_5_y = 0, vl10_6_y = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0, vl7_7_x = 0, vl7_9_x = 0, vl7_11_x = 0, workItem = 0, vl10_7_x = 0, vl10_8_x = 0, vl10_9_x = 0, vl10_10_y = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0, computedMetricFifth = 0.0;
        workItemNext = (target - zombie) >> 3;
        workItemSeventh = context;
        stepGuard: {
            if (workItemNext <= 5) {
                result = 1;
                computedMetric = Memory.readInt32(PlantMagnetShroom.staticDescriptorPrimary + (workItemNext << 2)) + PlantMagnetShroom.staticDescriptorPrimary;
                if ((computedMetric == 0) || (computedMetric == 1)) return result;
                if (computedMetric == 2) break stepGuard;
                if (computedMetric == 3) {
                    PlantMagnetShroom.processMagnetShroomStepVariant28(zombie, (zombie + 8), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 4) {
                    PlantMagnetShroom.processMagnetShroomStepVariant29(zombie, (zombie + 8), (zombie + 16), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 5) {
                    PlantMagnetShroom.processMagnetShroomStepVariant30(zombie, (zombie + 8), (zombie + 16), (zombie + 24), (target - 8), context);
                    return 1;
                }
            }
            PlantMagnetShroom.processMagnetShroomStepVariant28(zombie, (zombie + 8), (zombie + 16), context);
            workItemAux = zombie + 24;
            workItemSixth = zombie + 16;
            if (workItemAux != target) {
                workItemNext = 0;
                workItemAlt = 0;
                computedMetricExtra = simd_pack_f32x2(Memory.readFloat32(context, 0), Memory.readFloat32(context, 0));
                elapsedDuration = simd_pack_f32x2(Memory.readFloat32((context + 8) + 0), Memory.readFloat32((context + 8) + 0));
                computedMetricFifth = simd_pack_f32x2(Memory.readFloat32((context + 4) + 0), Memory.readFloat32((context + 4) + 0));
                do {
                    computedMetricSixth = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItemAux)) + 24), Memory.readFloat32((Memory.readInt64(workItemSixth) + 24) + 0));
                    computedMetricSeventh = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItemAux)) + 28), Memory.readFloat32((Memory.readInt64(workItemSixth) + 28) + 0));
                    computedMetricEighth = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(workItemAux)) + 32), Memory.readFloat32((Memory.readInt64(workItemSixth) + 32) + 0));
                    computedMetricNinth = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItemAux)) + 24) - computedMetricNext), (Memory.readFloat32((Memory.readInt64(workItemSixth) + 24) + 0) - simd_lane_f32(computedMetricExtra, 1)));
                    computedMetricTenth = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItemAux)) + 28) - computedMetricAux), (Memory.readFloat32((Memory.readInt64(workItemSixth) + 28) + 0) - simd_lane_f32(computedMetricFifth, 1)));
                    computedMetricSlot11 = simd_pack_f32x2((Memory.readFloat32((Memory.readInt64(workItemAux)) + 32) - computedMetricAlt), (Memory.readFloat32((Memory.readInt64(workItemSixth) + 32) + 0) - simd_lane_f32(elapsedDuration, 1)));
                    vl7_7_x = (Memory.readFloat32((Memory.readInt64(workItemAux)) + 24) - computedMetricNext) * (Memory.readFloat32((Memory.readInt64(workItemAux)) + 24) - computedMetricNext);
                    vl7_8_y = (Memory.readFloat32((Memory.readInt64(workItemSixth) + 24) + 0) - simd_lane_f32(computedMetricExtra, 1)) * (Memory.readFloat32((Memory.readInt64(workItemSixth) + 24) + 0) - simd_lane_f32(computedMetricExtra, 1));
                    vl7_9_x = (Memory.readFloat32((Memory.readInt64(workItemAux)) + 28) - computedMetricAux) * (Memory.readFloat32((Memory.readInt64(workItemAux)) + 28) - computedMetricAux);
                    vl7_10_y = (Memory.readFloat32((Memory.readInt64(workItemSixth) + 28) + 0) - simd_lane_f32(computedMetricFifth, 1)) * (Memory.readFloat32((Memory.readInt64(workItemSixth) + 28) + 0) - simd_lane_f32(computedMetricFifth, 1));
                    vl7_11_x = (Memory.readFloat32((Memory.readInt64(workItemAux)) + 32) - computedMetricAlt) * (Memory.readFloat32((Memory.readInt64(workItemAux)) + 32) - computedMetricAlt);
                    vl7_12_y = (Memory.readFloat32((Memory.readInt64(workItemSixth) + 32) + 0) - simd_lane_f32(elapsedDuration, 1)) * (Memory.readFloat32((Memory.readInt64(workItemSixth) + 32) + 0) - simd_lane_f32(elapsedDuration, 1));
                    workItem = workItemAux;
                    workItemAux = Memory.readInt64(workItemAux);
                    workItemSixth = workItem;
                    if (simd_pack_f32x2(((vl7_7_x + vl7_9_x) + vl7_11_x), ((vl7_8_y + vl7_10_y) + vl7_12_y)) < ((vl7_8_y + vl7_10_y) + vl7_12_y)) {
                        workItemFifth = workItemNext;
                        do {
                            Memory.writeInt64((zombie + workItemFifth) + 24, Memory.readInt64((zombie + workItemFifth) + 16));
                            workItemExtra = zombie + workItemFifth;
                            shouldJumpFirst = false;
                            if (workItemFifth != -16) {
                                targetX = simd_pack_f32x2(workItemAux.positionX, Memory.readFloat32((Memory.readInt64(workItemExtra, 8) + 24) + 0));
                                targetY = simd_pack_f32x2(workItemAux.positionY, Memory.readFloat32((Memory.readInt64(workItemExtra, 8) + 28) + 0));
                                computedMetricSlot12 = simd_pack_f32x2(workItemAux.positionZ, Memory.readFloat32((Memory.readInt64(workItemExtra, 8) + 32) + 0));
                                vl10_4_y = Memory.readFloat32((Memory.readInt64(workItemExtra, 8) + 24) + 0) - simd_lane_f32(computedMetricExtra, 1);
                                vl10_5_y = Memory.readFloat32((Memory.readInt64(workItemExtra, 8) + 28) + 0) - simd_lane_f32(computedMetricFifth, 1);
                                vl10_6_y = Memory.readFloat32((Memory.readInt64(workItemExtra, 8) + 32) + 0) - simd_lane_f32(elapsedDuration, 1);
                                vl10_7_x = (workItemAux.positionX - computedMetricNext) * (workItemAux.positionX - computedMetricNext);
                                vl10_8_x = (workItemAux.positionY - computedMetricAux) * (workItemAux.positionY - computedMetricAux);
                                vl10_9_x = (workItemAux.positionZ - computedMetricAlt) * (workItemAux.positionZ - computedMetricAlt);
                                vl10_10_y = ((vl10_4_y * vl10_4_y) + (vl10_5_y * vl10_5_y)) + (vl10_6_y * vl10_6_y);
                                workItemFifth = workItemFifth - 8;
                                if (simd_pack_f32x2(((vl10_7_x + vl10_8_x) + vl10_9_x), vl10_10_y) < vl10_10_y) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        Memory.writeInt64(workItemExtra, 16, workItemAux);
                        result = (workItemSixth + 8) == target;
                        workItemAlt = (workItemAlt) + 1;
                        if (workItemAlt == 8) return result;
                    }
                    workItemNext = workItemNext + 8;
                    workItemAux = workItemSixth + 8;
                } while (workItemAux != target);
            }
            return 1;
        }
        let computedMetricSlot13 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(target - 8)) + 24), Memory.readFloat32((Memory.readInt64(zombie) + 24) + 0));
        let computedMetricSlot14 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(target - 8)) + 28), Memory.readFloat32((Memory.readInt64(zombie) + 28) + 0));
        let computedMetricSlot15 = simd_pack_f32x2(Memory.readFloat32((Memory.readInt64(target - 8)) + 32), Memory.readFloat32((Memory.readInt64(zombie) + 32) + 0));
        let vl2_4_x = Memory.readFloat32((Memory.readInt64(target - 8)) + 24) - Memory.readFloat32(context, 0);
        let vl2_5_y = Memory.readFloat32((Memory.readInt64(zombie) + 24) + 0) - Memory.readFloat32(context, 0);
        let vl2_6_x = Memory.readFloat32((Memory.readInt64(target - 8)) + 28) - Memory.readFloat32((context + 4) + 0);
        let vl2_7_y = Memory.readFloat32((Memory.readInt64(zombie) + 28) + 0) - Memory.readFloat32((context + 4) + 0);
        let vl2_8_x = Memory.readFloat32((Memory.readInt64(target - 8)) + 32) - Memory.readFloat32((context + 8) + 0);
        let vl2_9_y = Memory.readFloat32((Memory.readInt64(zombie) + 32) + 0) - Memory.readFloat32((context + 8) + 0);
        let computedMetricSlot16 = simd_pack_f32x2(((vl2_4_x * vl2_4_x) + (vl2_6_x * vl2_6_x)), ((vl2_5_y * vl2_5_y) + (vl2_7_y * vl2_7_y)));
        let computedMetricSlot17 = simd_pack_f32x2((((vl2_4_x * vl2_4_x) + (vl2_6_x * vl2_6_x)) + (vl2_8_x * vl2_8_x)), (((vl2_5_y * vl2_5_y) + (vl2_7_y * vl2_7_y)) + (vl2_9_y * vl2_9_y)));
        workItemNext = Memory.readInt64(target - 8);
        workItemAlt = Memory.readInt64(zombie);
        if (computedMetricSlot17 < (((vl2_5_y * vl2_5_y) + (vl2_7_y * vl2_7_y)) + (vl2_9_y * vl2_9_y))) {
            Memory.writeInt64(zombie, workItemNext);
            Memory.writeInt64(target - 8, workItemAlt);
        }
        return 1;
    }

    static processMagnetShroomStepVariant32(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, workItemNext = 0, queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItemAlt = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5) + 1;
        workItemAux = Memory.readInt64(zombie);
        entityWeakRef = zombie;
        entityWeakRefNext = target;
        workItemFifth = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5;
        if ((workItemAlt >> 59) == 0) {
            workItem = ((Memory.readInt64(zombie, 16) - workItemAux) >> 5) >= (288230376151711743);
            workItemNext = workItemAux;
            workItemAux = zombie + 16;
            workItemExtra = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if (!workItem) {
                        localDataAlt = 0;
                        localDataAux = workItemAux;
                        workItemSixth = ((workItemExtra >> 4) < workItemAlt) ? workItemAlt : (workItemExtra >> 4);
                        if (workItemSixth == 0) {
                            result = 0;
                            break stepGuard;
                        }
                        if ((workItemSixth >> 59) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    localDataAlt = 0;
                    localDataAux = workItemAux;
                    workItemSixth = 576460752303423487;
                }
                allocatedBuffer = Memory.allocate(workItemSixth << 5);
                result = allocatedBuffer;
            }
            localData = result;
            WeakRef.copyHandle((result + (workItemFifth << 5)), target);
            Memory.writeInt64((result + (workItemFifth << 5)) + 16, 0);
            Memory.writeInt64((result + (workItemFifth << 5)) + 24, 0);
            Memory.writeBlock128((result + (workItemFifth << 5)) + 8, Memory.readBlock128(target + 8));
            Memory.writeInt64((result + (workItemFifth << 5)) + 24, target.positionX);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 24, 0);
            Memory.writeInt64(target, 8, 0);
            localDataNext = localDataNext + 32;
            PlantMagnetShroom.processMagnetShroomStepVariant25(zombie, computedMetric);
            workItemFifth = result + (workItemFifth << 5);
            do {
                shouldJumpThird = false;
                if (workItemSixth != workItemFifth) {
                    entityWeakRef = workItemSixth - 32;
                    workItemSeventh = Memory.readInt64(workItemSixth - 24);
                    shouldJumpFirst = false;
                    if (workItemSeventh == 0) {
                        WeakRef.clear(entityWeakRef);
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        entityWeakRefNext = Memory.readInt64(workItemSixth - 16);
                        shouldJumpSecond = false;
                        if (entityWeakRefNext != workItemSeventh) {
                            do {
                                WeakRef.clear(entityWeakRefNext - 8);
                                entityWeakRefNext = entityWeakRefNext - 8;
                            } while (workItemSeventh != entityWeakRefNext);
                            result = Memory.readInt64(workItemSixth - 24);
                            Memory.writeInt64(workItemSixth - 16, workItemSeventh);
                            Memory.release(result);
                            WeakRef.clear(entityWeakRef);
                            shouldJumpSecond = true;
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            result = workItemSeventh;
                            Memory.writeInt64(workItemSixth - 16, workItemSeventh);
                            Memory.release(result);
                            WeakRef.clear(entityWeakRef);
                            shouldJumpThird = true;
                        }
                    }
                }
            } while (shouldJumpThird);
            result = localData;
            if (result != 0) {
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
