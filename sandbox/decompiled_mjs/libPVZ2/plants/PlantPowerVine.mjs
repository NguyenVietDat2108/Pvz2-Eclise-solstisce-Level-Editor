/**
 * PlantPowerVine extends PlantStatefulFramework
 * Hierarchy: PlantPowerVine -> PlantStatefulFramework -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPowerVine extends PlantStatefulFramework {
    constructor() {
        super();
        this.networkedPowerVines = [];
        this.isNetworked = false;
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.stateCounter = 0;
        this.stateCounterSecondary = 0;
        this.stateCounterTertiary = 0;
        this.isStateFlagActiveSecondary = false;
    }

    getRtClass() {
        if (!PlantPowerVine._cachedRtClass) {
            PlantPowerVine._cachedRtClass = RtClass.create("PlantPowerVine", PlantStatefulFramework.getStaticClass());
            PlantPowerVine.registerReflection();
        }
        return PlantPowerVine._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantPowerVine.ClassDescriptor;
        Engine.executeHelperVariant259(engine.messageRouter, this);
        workItem = this.networkedPowerVines;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSixth;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.networkedPowerVines;
                this.cachedHandleSixth = workItem;
                Memory.release(result);
                this.classDescriptor = PlantStatefulFramework.ClassDescriptor;
                PlantPowerVine.processGrimroseStepVariant18(this.cachedHandleFourth, this.cachedHandleFifth);
                PlantPowerVine.processGrimroseStepVariant19(this.cachedHandleSecondary, this.cachedHandleTertiary);
                if ((this.isStateFlagActive & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleSixth = workItem;
            Memory.release(result);
        }
        this.classDescriptor = PlantStatefulFramework.ClassDescriptor;
        PlantPowerVine.processGrimroseStepVariant18(this.cachedHandleFourth, this.cachedHandleFifth);
        PlantPowerVine.processGrimroseStepVariant19(this.cachedHandleSecondary, this.cachedHandleTertiary);
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let timeMgr = 0;
        this.stateCounter = 0;
        timeMgr = TimeManager.getInstance();
        this.stateCounterTertiary = 0;
        this.stateCounterSecondary = BitUtils.toInt32Bits(timeMgr.curTime);
        if (this.isStateFlagActiveSecondary == 0) {
            this.registerStates(4, 0);
            this.processPowerVineStep(this.plant);
        }
        return this.getAsPlantAnimRig_PowerVine();
    }

    getPlantHitOffset(targetPlant) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.getPlantHitOffset();
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantPowerVine.staticDescriptorPrimary));
        localDataAux = Sexy_Delegate1_float.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantPowerVine.staticDescriptorSecondary));
        localDataNext = Sexy_Delegate1_float.ClassDescriptor;
        let queryResult = PlantPowerVine.processButtercupStep(targetPlant, localDataNext, localDataAux);
        return queryResult;
    }

    configureSpawnedProjectile() {
        let props = this.getProps();
        return Memory.readInt32((this.isNetworked == 0) ? (props + 88) : (props + 460));
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        this.processPOPANIMEFFECTSEMPEACH();
        return super.activatePlantFood();
    }

    finishPlantFood() {
        let workItem = 0;
        this.stateCounter = 0;
        if (this.isNetworked != 0) {
            workItem = 13;
        } else {
            workItem = 4;
        }
        this.registerStates(workItem, 0);
        return super.finishPlantFood();
    }

    canTargetZombieEntity(target) {
        let isMatch = 0;
        let workItem = 0;
        workItem = target;
        if (workItem != 0) {
            isMatch = Zombie.hasCondition(workItem, "hypnotized");
            if ((isMatch & 1) != 0) {
                return 0;
            }
        }
        return 1;
    }

    enterStateIDLE() {
        return;
    }

    updateStateIDLE() {
        return;
    }

    exitStateIDLE() {
        return;
    }

    enterStateATTACKING() {
        return;
    }

    updateStateATTACKING() {
        let isMatch = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        this.getProps();
        let queryResult = this.getFootprintTileDimensions(0);
        localData = queryResult;
        this.computeActionTriggerRect(0, localDataNext);
        this.findPrimaryTarget(localDataNext, 0, localData, entityWeakRef);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            isMatch = Zombie.hasCondition(workItem, "hypnotized");
            result = isMatch;
            if ((result & 1) != 0) return result;
        }
        Memory.writeInt32(this.plant + 264, 0);
        let queryResultAlt = Plant.updateCombatCooldowns(this.plant, workItem, 0);
        computedMetric = simd_scvtf(Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 44));
        Memory.writeFloat32(queryResultAlt, 236, computedMetric);
        let queryResultAux = this.registerStates(4, 0);
        return queryResultAux;
    }

    exitStateATTACKING() {
        return;
    }

    handleVirtualPowerVineStep() {
        return;
    }

    handleVirtualPowerVineStepSecondary() {
        return;
    }

    enterStatePFATTACKING() {
        return;
    }

    updateStatePFATTACKING() {
        let propsNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0, computedMetricNext = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let queryResultNext = this.getFootprintTileDimensions(1);
        localData = queryResultNext;
        this.computeActionTriggerRect(1, localDataNext);
        this.findPrimaryTarget(localDataNext, 1, localData, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let props = this.getProps();
        result = props;
        workItem = props;
        if (this.stateCounter == 0) {
            workItemAux = 1;
            computedMetricAlt = Memory.readFloat32(workItem, 472);
            computedMetricExtra = Memory.readFloat32(workItem, 472) - Memory.readFloat32(workItem, 468);
            if ((computedMetricAlt - Memory.readFloat32(workItem, 468)) >= 0.0) {
                workItemExtra = -1;
                workItemFifth = 1;
                computedMetricAux = 0.0;
                computedMetricFifth = 3.1415927;
                computedMetricSixth = 180.0;
                do {
                    propsNext = this.getProps(computedMetricAlt - computedMetricAux);
                    Memory.writeInt32(this.plant + 264, (workItemAux));
                    queryResultAlt = this.updateCombatActions(resolvedEntity, 1);
                    Memory.writeInt32(this.plant + 264, (workItemExtra));
                    computedMetric = (Memory.readFloat32(queryResultAlt, 144) * Memory.readFloat32(queryResultAlt, 144)) + (Memory.readFloat32(queryResultAlt, 148) * Memory.readFloat32(queryResultAlt, 148));
                    computedMetricNext = (Memory.readFloat32(propsNext, 464) * (computedMetricAlt - computedMetricAux)) * computedMetricFifth;
                    Memory.writeFloat32(queryResultAlt, 216, (computedMetricNext / computedMetricSixth));
                    workItemNext = propsNext;
                    workItemAlt = queryResultAlt;
                    computedMetricAux = computedMetric + (Memory.readFloat32(queryResultAlt, 152) * Memory.readFloat32(queryResultAlt, 152));
                    if (StreamRuntime.flushOverflow(Math.sqrt(computedMetric + (Memory.readFloat32(workItemAlt, 152) * Memory.readFloat32(workItemAlt, 152))), Math.sqrt(computedMetric + (Memory.readFloat32(workItemAlt, 152) * Memory.readFloat32(workItemAlt, 152))))) {
                        Math.sqrt(computedMetricSeventh);
                    }
                    queryResult = PlantPowerVine.processDartichokeStepTertiary(workItemAlt);
                    computedMetricAlt = simd_scvtf(Memory.readFloat32((Memory.readInt64(workItemNext, 152)) + 164));
                    Memory.writeFloat32(workItemAlt, 236, computedMetricAlt);
                    result = queryResult;
                    computedMetricAux = workItemFifth;
                    shouldJumpFirst = false;
                    if (computedMetricExtra >= computedMetricAux) {
                        workItemFifth = (workItemFifth) + 1;
                        computedMetricAlt = Memory.readFloat32(workItem, 472);
                        shouldJumpFirst = true;
                    }
                } while (shouldJumpFirst);
                workItemAux = this.stateCounter + 1;
            }
            this.stateCounter = workItemAux;
        }
        return result;
    }

    exitStatePFATTACKING() {
        this.stateCounter = 0;
        return;
    }

    handleVirtualPowerVineStepTertiary() {
        return;
    }

    handleVirtualPowerVineStepFourth() {
        return;
    }

    enterStateIDLESecondary() {
        return;
    }

    updateStateIDLESecondary() {
        return;
    }

    exitStateIDLESecondary() {
        return;
    }

    handleVirtualPowerVineStepFifth() {
        return;
    }

    handleVirtualPowerVineStepSixth() {
        return;
    }

    enterStateATTACKINGSecondary() {
        return;
    }

    updateStateATTACKINGSecondary() {
        let queryResult = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, timeMgrNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > this.stateCounterSecondary) {
            this.getProps();
            queryResult = this.getFootprintTileDimensions(0);
            localData = queryResult;
            this.computeActionTriggerRect(0, localDataNext);
            this.findPrimaryTarget(localDataNext, 0, localData, entityWeakRef);
            workItemNext = queryResultNext;
            timeMgr = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if (workItemNext != 0) {
                isMatch = Zombie.hasCondition(workItemNext, "hypnotized");
                result = isMatch;
                if ((result & 1) != 0) {
                    workItem = this.stateCounterTertiary;
                    if ((workItem) == (Memory.readInt32(timeMgr, 452))) {
                    this.stateCounterTertiary = 0;
                    queryResultAlt = this.registerStates(13, 0);
                    result = queryResultAlt;
                    }
                    return result;
                }
            }
            Memory.writeInt32(this.plant + 264, 0);
            queryResultAux = Plant.updateCombatCooldowns(this.plant, workItemNext, 0);
            result = queryResultAux;
            workItemNext = queryResultAux;
            timeMgrNext = TimeManager.getInstance();
            this.stateCounterSecondary = timeMgrNext.curTime + Memory.readFloat32(timeMgr, 476);
            computedMetric = simd_scvtf(Memory.readFloat32((Memory.readInt64(timeMgr, 152)) + 44));
            Memory.writeFloat32(workItemNext, 236, computedMetric);
            this.stateCounterTertiary = this.stateCounterTertiary + 1;
            workItem = this.stateCounterTertiary + 1;
            if ((workItem) == (Memory.readInt32(timeMgr, 452))) {
                this.stateCounterTertiary = 0;
                queryResultAlt = this.registerStates(13, 0);
                result = queryResultAlt;
            }
        }
        return result;
    }

    exitStateATTACKINGSecondary() {
        let result = 0, workItem = 0, timeMgr = 0;
        let props = this.getProps();
        result = props;
        workItem = props;
        timeMgr = TimeManager.getInstance();
        this.stateCounterSecondary = timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItem, 152)) + 40);
        return timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItem, 152)) + 40);
    }

    handleVirtualPowerVineStepSeventh() {
        return;
    }

    handleVirtualPowerVineStepEighth() {
        return;
    }

    enterStatePFATTACKINGSecondary() {
        return;
    }

    updateStatePFATTACKINGSecondary() {
        let propsNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0, computedMetricNext = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let queryResultNext = this.getFootprintTileDimensions(1);
        localData = queryResultNext;
        this.computeActionTriggerRect(1, localDataNext);
        this.findPrimaryTarget(localDataNext, 1, localData, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let props = this.getProps();
        result = props;
        workItem = props;
        if (this.stateCounter == 0) {
            workItemAux = 1;
            computedMetricAlt = Memory.readFloat32(workItem, 472);
            computedMetricExtra = Memory.readFloat32(workItem, 472) - Memory.readFloat32(workItem, 468);
            if ((computedMetricAlt - Memory.readFloat32(workItem, 468)) >= 0.0) {
                workItemExtra = -1;
                workItemFifth = 1;
                computedMetricAux = 0.0;
                computedMetricFifth = 3.1415927;
                computedMetricSixth = 180.0;
                do {
                    propsNext = this.getProps(computedMetricAlt - computedMetricAux);
                    Memory.writeInt32(this.plant + 264, (workItemAux));
                    queryResultAlt = this.updateCombatActions(resolvedEntity, 1);
                    Memory.writeInt32(this.plant + 264, (workItemExtra));
                    computedMetric = (Memory.readFloat32(queryResultAlt, 144) * Memory.readFloat32(queryResultAlt, 144)) + (Memory.readFloat32(queryResultAlt, 148) * Memory.readFloat32(queryResultAlt, 148));
                    computedMetricNext = (Memory.readFloat32(propsNext, 464) * (computedMetricAlt - computedMetricAux)) * computedMetricFifth;
                    Memory.writeFloat32(queryResultAlt, 216, (computedMetricNext / computedMetricSixth));
                    workItemNext = propsNext;
                    workItemAlt = queryResultAlt;
                    computedMetricAux = computedMetric + (Memory.readFloat32(queryResultAlt, 152) * Memory.readFloat32(queryResultAlt, 152));
                    if (StreamRuntime.flushOverflow(Math.sqrt(computedMetric + (Memory.readFloat32(workItemAlt, 152) * Memory.readFloat32(workItemAlt, 152))), Math.sqrt(computedMetric + (Memory.readFloat32(workItemAlt, 152) * Memory.readFloat32(workItemAlt, 152))))) {
                        Math.sqrt(computedMetricSeventh);
                    }
                    queryResult = PlantPowerVine.processDartichokeStepTertiary(workItemAlt);
                    computedMetricAlt = simd_scvtf(Memory.readFloat32((Memory.readInt64(workItemNext, 152)) + 164));
                    Memory.writeFloat32(workItemAlt, 236, computedMetricAlt);
                    result = queryResult;
                    computedMetricAux = workItemFifth;
                    shouldJumpFirst = false;
                    if (computedMetricExtra >= computedMetricAux) {
                        workItemFifth = (workItemFifth) + 1;
                        computedMetricAlt = Memory.readFloat32(workItem, 472);
                        shouldJumpFirst = true;
                    }
                } while (shouldJumpFirst);
                workItemAux = this.stateCounter + 1;
            }
            this.stateCounter = workItemAux;
        }
        return result;
    }

    exitStatePFATTACKINGSecondary() {
        this.stateCounter = 0;
        return;
    }

    handleVirtualPowerVineStepVariant9() {
        return;
    }

    handleVirtualPowerVineStepVariant10() {
        return;
    }

    static processButtercupStep(zombie, target, context) {
        Memory.writeBlock128((zombie + 684), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 672, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 704, target.gridCol);
        Memory.writeBlock128((zombie + 732), Memory.readBlock128(context + 20));
        Memory.writeBlock128(zombie + 720, Memory.readBlock128(context + 8));
        Memory.writeInt64(zombie, 752, context.gridCol);
        return;
    }

    static processCeleryStalkerStep(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processEMPeaStep(zombie, target, context, duration) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localData = 0;
        localDataAux = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, PlantPowerVine.staticDescriptorPrimary));
        localDataNext = Memory.readInt64(context);
        Memory.writeFloat32(localDataAlt, (duration * duration));
        Engine.executeHelperVariant194((localDataFifth + 8), localDataAux, localDataFifth);
        let queryResult = Engine.executeHelperVariant189(zombie, target, localDataFifth);
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localData;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processCeleryStalkerStepTertiary(zombie) {
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            entityWeakRef = Memory.readInt64(zombie, 8);
            if (entityWeakRef == workItem) {
                result = workItem;
                Memory.writeInt64(zombie, 8, workItem);
                return Memory.release(result);
            }
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    static processMiniPeashooterStepTertiary(zombie, target) {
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

    static processDartichokeStepTertiary(zombie, duration) {
        let queryResult = Math.cos(zombie, Memory.readFloat32(zombie, 216), Memory.readFloat32(zombie, 216));
        let queryResultNext = Math.sin(Memory.readFloat32(zombie, 216), Memory.readFloat32(zombie, 216));
        Memory.writeFloat32(zombie, 144, (queryResult * duration));
        Memory.writeFloat32(zombie, 148, (-(queryResultNext * duration)));
        Memory.writeInt32(zombie, 152, 0);
        return queryResultNext;
    }

    static getStaticClass() {
        if (!PlantStatefulFramework._cachedRtClass) {
            PlantStatefulFramework._cachedRtClass = RtClass.create("PlantStatefulFramework", PlantStatefulFramework.getStaticClass());
            PlantStatefulFramework.registerReflection();
        }
        return PlantStatefulFramework._cachedRtClass;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantStatefulFramework", 240);
        }
        StateMachineTableBuilder.registerClassStates(PlantPowerVine.getStaticClass(), [
            { stateId: 0, name: "STATE_NOTREADY", onEnter: "enterStateNOTREADY", onUpdate: "updateStateNOTREADY", onExit: "exitStateNOTREADY" },
            { stateId: 1, name: "STATE_READY", onEnter: "enterStateREADY", onUpdate: "updateStateREADY", onExit: "exitStateREADY" },
            { stateId: 2, name: "STATE_DOINGSPECIAL", onEnter: "enterStateDOINGSPECIAL", onUpdate: "updateStateDOINGSPECIAL", onExit: "exitStateDOINGSPECIAL" },
            { stateId: 3, name: "STATE_BEINGREMOVED", onEnter: "enterStateBEINGREMOVED", onUpdate: "updateStateBEINGREMOVED", onExit: "exitStateBEINGREMOVED" },
            { stateId: 4, name: "STATE_IDLE", onEnter: "enterStateIDLE", onUpdate: "updateStateIDLE", onExit: "exitStateIDLE" },
            { stateId: 5, name: "STATE_PLANTFOOD", onEnter: "enterStatePLANTFOOD", onUpdate: "updateStatePLANTFOOD", onExit: "exitStatePLANTFOOD" },
            { stateId: 6, name: "STATE_BEING_HELPED", onEnter: "enterStateHELPED", onUpdate: "updateStateHELPED", onExit: "exitStateHELPED" },
            { stateId: 7, name: "STATE_EXHAUSTED", onEnter: "enterStateEXHAUSTED", onUpdate: "updateStateEXHAUSTED", onExit: "exitStateEXHAUSTED" },
            { stateId: 8, name: "STATE_CHARGING", onEnter: "enterStateCHARGING", onUpdate: "updateStateCHARGING", onExit: "exitStateCHARGING" },
            { stateId: 9, name: "STATE_CYCLING", onEnter: "enterStateCYCLING", onUpdate: "updateStateCYCLING", onExit: "exitStateCYCLING" },
            { stateId: 10, name: "STATE_FRAMEWORK_BEGIN", onEnter: "enterStateBEGIN", onUpdate: "updateStateBEGIN", onExit: "exitStateBEGIN" },
            { stateId: 11, name: "POWERVINE_ATTACKING", onEnter: "enterStateATTACKING", onUpdate: "updateStateATTACKING", onExit: "exitStateATTACKING" },
            { stateId: 12, name: "POWERVINE_PFATTACKING", onEnter: "enterStatePFATTACKING", onUpdate: "updateStatePFATTACKING", onExit: "exitStatePFATTACKING" },
            { stateId: 13, name: "POWERVINE_NETWORK_IDLE", onEnter: "enterStateIDLE", onUpdate: "updateStateIDLE", onExit: "exitStateIDLE" },
            { stateId: 14, name: "POWERVINE_NETWORK_ATTACKING", onEnter: "enterStateATTACKING", onUpdate: "updateStateATTACKING", onExit: "exitStateATTACKING" },
            { stateId: 15, name: "POWERVINE_NETWORK_PFATTACKING", onEnter: "enterStatePFATTACKING", onUpdate: "updateStatePFATTACKING", onExit: "exitStatePFATTACKING" },
        ]);
    }

    static processGrimroseStepVariant14(zombie, target) {
        let queryResult = 0, workItemFifth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0;
        let computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAlt = 0;
        let allocatedBufferNext = Memory.allocate(24);
        Memory.writeInt64(allocatedBufferNext, 8, 0);
        Memory.writeInt64(allocatedBufferNext, 16, 0);
        Memory.writeInt64(allocatedBufferNext, 0);
        computedMetricNext = Memory.readInt64(zombie, 16);
        workItem = allocatedBufferNext;
        workItemNext = zombie;
        workItemAlt = target;
        if (computedMetricNext < (workItemNext.positionX)) {
            Memory.writeInt64(computedMetricNext, workItem);
            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
        } else {
            Engine.executeHelperVariant44((zombie + 8), computedMetric);
        }
        workItemExtra = zombie + 40;
        computedMetricAlt = zombie.gridCol;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (Memory.readInt64(workItemExtra) != 0) {
                workItemExtra = zombie + 40;
                repeatStep14: while (true) {
                    shouldJumpFirst = false;
                    shouldJumpStep12 = false;
                    if ((computedMetricAlt.positionZ) > workItemAlt) {
                        computedMetricNext = Memory.readInt64(computedMetricAlt);
                        shouldJumpStep11 = false;
                        if (computedMetricNext != 0) {
                            workItemExtra = computedMetricAlt;
                            computedMetricAlt = computedMetricNext;
                            shouldJumpStep11 = true;
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                        if (!shouldJumpStep12) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpStep12) {
                        continue repeatStep14;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpStep13 = false;
                    if (!shouldJumpSecond) {
                        if ((workItemFifth & 2) != 0) break stepGuard;
                        computedMetricNext = Memory.readInt64(computedMetricAlt, 8);
                        workItemExtra = computedMetricAlt + 8;
                        if (computedMetricNext == 0) break stepGuard;
                        computedMetricAlt = computedMetricNext;
                        shouldJumpStep13 = true;
                    }
                    if (shouldJumpStep13) {
                        continue repeatStep14;
                    }
                    break;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                computedMetricAlt = workItemExtra;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            workItemAux = Memory.readInt64(workItemExtra);
        }
        enterBranchStep9 = false;
        while (true) {
            if (enterBranchStep9 || (!skipSectionFourth)) {
                enterBranchStep10 = Boolean(enterBranchStep9);
                if (enterBranchStep10 || (workItemAux == 0)) {
                    enterBranchStep9 = false;
                    allocatedBuffer = Memory.allocate(48);
                    Memory.writeInt64(allocatedBuffer, 32, workItemAlt);
                    Memory.writeInt64(allocatedBuffer, 40, 0);
                    Memory.writeInt64(allocatedBuffer, 0);
                    Memory.writeInt64(allocatedBuffer, 8, 0);
                    Memory.writeInt64(allocatedBuffer, 16, computedMetricAlt);
                    Memory.writeInt64(workItemExtra, allocatedBuffer);
                    computedMetricNext = Memory.readInt64(workItemNext.positionZ);
                    workItemAux = allocatedBuffer;
                    if (computedMetricNext != 0) {
                        Memory.writeInt64(workItemNext, 32, computedMetricNext);
                    }
                    Engine.executeHelperVariant5(workItemNext.gridCol);
                    Memory.writeInt64(workItemNext, 48, (workItemNext.prevPositionX + 1));
                }
            }
            shouldJumpEighth = false;
            repeatStep6: while (true) {
                if (!skipSectionFourth) {
                    Memory.writeInt64(workItemAux, 40, workItem);
                }
                if (!skipSectionFourth) {
                    workItemAux = Memory.readInt64(workItemAlt, 16);
                }
                if (!skipSectionFourth) {
                    if (workItemAux != 0) {
                        do {
                            queryResult = PlantPowerVine.processGrimroseStepVariant16(workItemNext, workItemAux);
                            workItemAlt = queryResult;
                            shouldJumpFifth = false;
                            if (workItemAlt == 0) {
                                workItemAux = Memory.readInt64(workItemAux, 16);
                                if (workItemAux != 0) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    return workItem;
                                }
                            }
                        } while (shouldJumpFifth);
                        computedMetricNext = Memory.readInt64(workItemAlt);
                        if (Memory.readInt64(workItemAlt, 8) != computedMetricNext) {
                            workItemNext = 0;
                            workItemAux = 0;
                            workItemExtra = 3353953467947191203;
                            do {
                                PlantPowerVine.processGrimroseStepVariant15(workItem, (workItemNext), (computedMetricNext + workItemAux));
                                computedMetricNext = Memory.readInt64(workItemAlt);
                                workItemNext = workItemNext + 1;
                                workItemAux = workItemAux + 176;
                            } while ((((Memory.readInt64(workItemAlt, 8) - computedMetricNext) >> 4) * workItemExtra) > workItemNext);
                        }
                    }
                }
                if (!skipSectionFourth) {
                    return workItem;
                }
                skipSectionFourth = false;
                workItemAux = Memory.readInt64(computedMetricAlt);
                workItemExtra = computedMetricAlt;
                shouldJumpSeventh = false;
                if (workItemAux == 0) {
                    shouldJumpSeventh = true;
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                    break;
                }
                continue repeatStep6;
                break;
            }
            if (shouldJumpEighth) {
                enterBranchStep9 = true;
                continue;
            }
            break;
        }
    }

    static processGrimroseStepVariant15(zombie, context) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItem = context;
        workItemFifth = Memory.readInt64(zombie, 8);
        stepGuard: {
            if (Memory.readInt64(result, 8) != Memory.readInt64(result, 16)) {
                Memory.writeInt64(workItemFifth, 8, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeInt32(workItemFifth, (Memory.readInt32(workItem)));
                Memory.writeBlock128(workItemFifth + 28, Memory.readBlock128(workItem + 28));
                Memory.writeInt64(workItemFifth, 8, Sexy_Delegate1_PlantState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 16, Memory.readBlock128(workItem + 16));
                Memory.writeInt64(workItemFifth, 48, workItem.prevPositionX);
                Memory.writeInt64(workItemFifth, 56, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 76, Memory.readBlock128(workItem + 76));
                Memory.writeInt64(workItemFifth, 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 64, Memory.readBlock128(workItem + 64));
                Memory.writeInt64(workItemFifth, 96, workItem.facingDirection);
                Memory.writeInt64(workItemFifth, 104, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 124, Memory.readBlock128(workItem + 124));
                Memory.writeInt64(workItemFifth, 104, Sexy_Delegate1_PlantState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 112, Memory.readBlock128(workItem + 112));
                Memory.writeInt64((workItemFifth + 152), 0);
                Memory.writeInt64((workItemFifth + 152) + 8, 0);
                Memory.writeInt64((workItemFifth + 152) + 16, 0);
                Memory.writeInt64((workItemFifth + 152) - 8, Memory.readInt64(workItem, 144));
                workItemNext = workItem + 152;
                workItemAlt = workItemFifth + 152;
                if (((Memory.readUint8(workItemNext)) & 1) != 0) break stepGuard;
                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItemNext, 16));
                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItemNext));
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                return result;
            }
            return PlantPowerVine.processGrimroseStepVariant20(zombie, workItem);
        }
        workItemAux = Memory.readInt64(workItem, 160);
        if (workItemAux < -16) {
            workItemExtra = Memory.readInt64(workItem, 168);
            if (workItemAux < 23) {
                Memory.writeUint8(workItemAlt, (workItemAux << 1));
                workItemAlt = workItemAlt + 1;
                if (workItemAux != 0) {
                    queryResult = Memory.copy(workItemAlt, workItemExtra, workItemAux);
                    result = queryResult;
                    Memory.writeUint8(workItemAlt + workItemAux, 0);
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                    return result;
                }
                Memory.writeUint8(workItemAlt + workItemAux, 0);
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
            Memory.writeInt64(workItemFifth, 160, workItemAux);
            Memory.writeInt64(workItemFifth, 168, allocatedBuffer);
            Memory.writeInt64(workItemFifth, 152, (((workItemAux + 16) & 18446744073709551600) | 1));
            workItemAlt = allocatedBuffer;
            queryResult = Memory.copy(workItemAlt, workItemExtra, workItemAux);
            result = queryResult;
            Memory.writeUint8(workItemAlt + workItemAux, 0);
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
            return result;
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    static processGrimroseStepVariant16(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, workItem = 0, computedMetricNext = 0;
        workItem = zombie + 40;
        computedMetricNext = zombie.gridCol;
        if (Memory.readInt64(workItem) != 0) {
            computedMetric = workItem;
            do {
                computedMetric = ((computedMetricNext.positionZ) < target) ? computedMetric : computedMetricNext;
                computedMetricNext = Memory.readInt64(((computedMetricNext.positionZ) < target) ? (computedMetricNext + 8) : computedMetricNext);
            } while (computedMetricNext != 0);
            if (computedMetric != workItem) {
                if ((computedMetric.positionZ) <= target) {
                    return computedMetric.gridCol;
                }
            }
        }
        if (Memory.readInt64(target, 16) != 0) {
            queryResult = PlantPowerVine.processGrimroseStepVariant16(zombie);
            result = queryResult;
            if (result == 0) {
                return result;
            }
            queryResultNext = PlantPowerVine.processGrimroseStepVariant14(zombie, target);
            return queryResultNext;
        }
        return 0;
    }

    static registerStates() {
        let stateId = 0;
        StateMachineTableBuilder.registerClassStates(PlantPowerVine.getStaticClass(), [
            { stateId: 0, name: "STATE_NOTREADY", onEnter: "enterStateNOTREADY", onUpdate: "updateStateNOTREADY", onExit: "exitStateNOTREADY" },
            { stateId: 1, name: "STATE_READY", onEnter: "enterStateREADY", onUpdate: "updateStateREADY", onExit: "exitStateREADY" },
            { stateId: 2, name: "STATE_DOINGSPECIAL", onEnter: "enterStateDOINGSPECIAL", onUpdate: "updateStateDOINGSPECIAL", onExit: "exitStateDOINGSPECIAL" },
            { stateId: 3, name: "STATE_BEINGREMOVED", onEnter: "enterStateBEINGREMOVED", onUpdate: "updateStateBEINGREMOVED", onExit: "exitStateBEINGREMOVED" },
            { stateId: 4, name: "STATE_IDLE", onEnter: "enterStateIDLE", onUpdate: "updateStateIDLE", onExit: "exitStateIDLE" },
            { stateId: 5, name: "STATE_PLANTFOOD", onEnter: "enterStatePLANTFOOD", onUpdate: "updateStatePLANTFOOD", onExit: "exitStatePLANTFOOD" },
            { stateId: 6, name: "STATE_BEING_HELPED", onEnter: "enterStateHELPED", onUpdate: "updateStateHELPED", onExit: "exitStateHELPED" },
            { stateId: 7, name: "STATE_EXHAUSTED", onEnter: "enterStateEXHAUSTED", onUpdate: "updateStateEXHAUSTED", onExit: "exitStateEXHAUSTED" },
            { stateId: 8, name: "STATE_CHARGING", onEnter: "enterStateCHARGING", onUpdate: "updateStateCHARGING", onExit: "exitStateCHARGING" },
            { stateId: 9, name: "STATE_CYCLING", onEnter: "enterStateCYCLING", onUpdate: "updateStateCYCLING", onExit: "exitStateCYCLING" },
            { stateId: 10, name: "STATE_FRAMEWORK_BEGIN", onEnter: "enterStateBEGIN", onUpdate: "updateStateBEGIN", onExit: "exitStateBEGIN" },
            { stateId: 11, name: "POWERVINE_ATTACKING", onEnter: "enterStateATTACKING", onUpdate: "updateStateATTACKING", onExit: "exitStateATTACKING" },
            { stateId: 12, name: "POWERVINE_PFATTACKING", onEnter: "enterStatePFATTACKING", onUpdate: "updateStatePFATTACKING", onExit: "exitStatePFATTACKING" },
            { stateId: 13, name: "POWERVINE_NETWORK_IDLE", onEnter: "enterStateIDLE", onUpdate: "updateStateIDLE", onExit: "exitStateIDLE" },
            { stateId: 14, name: "POWERVINE_NETWORK_ATTACKING", onEnter: "enterStateATTACKING", onUpdate: "updateStateATTACKING", onExit: "exitStateATTACKING" },
            { stateId: 15, name: "POWERVINE_NETWORK_PFATTACKING", onEnter: "enterStatePFATTACKING", onUpdate: "updateStatePFATTACKING", onExit: "exitStatePFATTACKING" },
        ]);
    }

    static processGrimroseStepVariant17(zombie, target) {
        let workItemAlt = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        workItem = Memory.readInt32(target);
        workItemNext = Memory.readInt32(zombie);
        if (workItemNext == workItem) {
            result = 0;
        } else {
            if (((workItemNext) & BitUtils.bitMask(31)) == 0) {
                if (!(Memory.readInt64(zombie, 128) == 0) || !(Memory.readInt64(zombie, 112) == 0)) {
                    (zombie + 104).updateCombatActions();
                    workItem = Memory.readInt32(target);
                }
            }
            Memory.writeInt32(zombie, (workItem));
            Memory.writeBlock128(zombie + 28, Memory.readBlock128(target + 28));
            Memory.writeBlock128(zombie + 16, Memory.readBlock128(target + 16));
            Memory.writeInt64(zombie, 48, target.prevPositionX);
            Memory.writeBlock128(zombie + 76, Memory.readBlock128(target + 76));
            Memory.writeBlock128(zombie + 64, Memory.readBlock128(target + 64));
            Memory.writeInt64(zombie, 96, target.facingDirection);
            Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
            Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
            Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
            if (zombie != target) {
                workItemAlt = (((Memory.readUint8(target, 152)) & 1) != 0) ? Memory.readInt64(target, 168) : ((target + 152) + 1);
                workItemAux = (((Memory.readUint8(target, 152)) & 1) == 0) ? ((Memory.readUint8(target, 152)) >> 1) : Memory.readInt64(target, 160);
                StringUtils.assign((zombie + 152), workItemAlt, workItemAux);
            }
            if (zombie.positionZ == 0) {
                if (Memory.readInt64(zombie, 16) == 0) {
                    return 1;
                }
            }
            (zombie + 8).onPostSerialize(workItemNext);
            result = 1;
        }
        return result;
    }

    static processGrimroseStepVariant18(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            PlantPowerVine.processGrimroseStepVariant18(zombie, Memory.readInt64(target));
            PlantPowerVine.processGrimroseStepVariant18(zombie, Memory.readInt64(target, 8));
            return Memory.release(target);
        }
        return result;
    }

    static processGrimroseStepVariant19(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            PlantPowerVine.processGrimroseStepVariant19(zombie, Memory.readInt64(target));
            PlantPowerVine.processGrimroseStepVariant19(zombie, Memory.readInt64(target, 8));
            return Memory.release(target);
        }
        return result;
    }

    static processGrimroseStepVariant20(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricAux = 0, workItemEighth = 0, computedMetricExtra = 0, workItemNinth = 0, computedMetricFifth = 0, workItemTenth = 0;
        result = zombie;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 3353953467947191203) + 1;
        computedMetricNext = 3353953467947191203;
        workItemExtra = zombie;
        workItemFifth = Memory.readInt64(zombie);
        workItemSeventh = target;
        workItemEighth = Memory.readInt64(zombie, 8);
        workItemNinth = 104811045873349725;
        computedMetricFifth = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 3353953467947191203;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 4) * computedMetricNext) + 1) <= workItemNinth) {
                computedMetricNext = ((Memory.readInt64(zombie, 16) - workItemFifth) >> 4) * computedMetricNext;
                stepGuard: {
                    if (computedMetricNext <= (52405522936674861)) {
                        workItemNinth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                        if (workItemNinth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                    }
                    allocatedBuffer = Memory.allocate(workItemNinth * 176);
                    result = allocatedBuffer;
                    workItemSixth = allocatedBuffer;
                }
                Memory.writeInt32((workItemSixth + (computedMetricFifth * 176)), (Memory.readInt32(target)));
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 28, Memory.readBlock128(target + 28));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 8, Sexy_Delegate1_PlantState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 16, Memory.readBlock128(target + 16));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 48, target.prevPositionX);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 76, Memory.readBlock128(target + 76));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 64, Memory.readBlock128(target + 64));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 96, target.facingDirection);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 104, Sexy_Delegate1_PlantState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 124, Memory.readBlock128(target + 124));
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 112, Memory.readBlock128(target + 112));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 144, Memory.readInt64(target, 144));
                Memory.writeInt64(((workItemSixth + (computedMetricFifth * 176)) + 152), 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 160, 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 168, 0);
                computedMetric = target + 152;
                workItemAlt = Sexy_Delegate1_PlantState.ClassDescriptor;
                computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
                computedMetricAux = (workItemSixth + (computedMetricFifth * 176)) + 152;
                computedMetricExtra = workItemSixth + (computedMetricFifth * 176);
                workItemTenth = 176;
                shouldJumpSecond = false;
                if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                    Memory.writeInt64(computedMetricAux, 16, Memory.readInt64(computedMetric, 16));
                    Memory.writeBlock128(computedMetricAux, Memory.readBlock128(computedMetric));
                } else {
                    workItemFifth = Memory.readInt64(target, 160);
                    if (workItemFifth >= -16) break stepGuardSecond;
                    workItemSeventh = Memory.readInt64(target, 168);
                    shouldJumpFirst = false;
                    if (workItemFifth < 23) {
                        Memory.writeUint8(computedMetricAux, (workItemFifth << 1));
                        computedMetricAux = computedMetricAux + 1;
                        if (workItemFifth != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                        Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 160, workItemFifth);
                        Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 168, allocatedBufferNext);
                        Memory.writeInt64(computedMetricAux, (((workItemFifth + 16) & 18446744073709551600) | 1));
                        computedMetricAux = allocatedBufferNext;
                        queryResultNext = Memory.copy(computedMetricAux, workItemSeventh, workItemFifth);
                        result = queryResultNext;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(computedMetricAux + workItemFifth, 0);
                        workItemAlt = Sexy_Delegate1_PlantState.ClassDescriptor;
                        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    computedMetric = workItemSixth + (workItemNinth * workItemTenth);
                    computedMetricNext = computedMetricExtra + 176;
                    if (workItemEighth != workItemFifth) {
                        workItem = 0;
                        workItemNext = workItemFifth - workItemEighth;
                        workItemAlt = workItemAlt + 16;
                        workItemAux = Sexy_DelegateBase.ClassDescriptor;
                        computedMetricAlt = computedMetricAlt + 16;
                        do {
                            Memory.writeInt64((computedMetricExtra + workItem) - 168, workItemAux);
                            Memory.writeInt32((computedMetricExtra + workItem) - 176, (Memory.readInt32((workItemEighth + workItem) - 176)));
                            Memory.writeBlock128((computedMetricExtra + workItem) - 148, Memory.readBlock128((workItemEighth + workItem) - 148));
                            Memory.writeInt64((computedMetricExtra + workItem) - 168, workItemAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 160, Memory.readBlock128((workItemEighth + workItem) - 160));
                            Memory.writeInt64((computedMetricExtra + workItem) - 128, Memory.readInt64((workItemEighth + workItem) - 128));
                            Memory.writeInt64((computedMetricExtra + workItem) - 120, workItemAux);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 100, Memory.readBlock128((workItemEighth + workItem) - 100));
                            Memory.writeInt64((computedMetricExtra + workItem) - 120, computedMetricAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 112, Memory.readBlock128((workItemEighth + workItem) - 112));
                            Memory.writeInt64((computedMetricExtra + workItem) - 80, Memory.readInt64((workItemEighth + workItem) - 80));
                            Memory.writeInt64((computedMetricExtra + workItem) - 72, workItemAux);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 52, Memory.readBlock128((workItemEighth + workItem) - 52));
                            Memory.writeInt64((computedMetricExtra + workItem) - 72, workItemAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 64, Memory.readBlock128((workItemEighth + workItem) - 64));
                            Memory.writeInt64((computedMetricExtra + workItem) - 32, Memory.readInt64((workItemEighth + workItem) - 32));
                            Memory.writeInt64((computedMetricExtra + workItem) - 8, Memory.readInt64((workItemEighth + workItem) - 8));
                            Memory.writeBlock128((computedMetricExtra + workItem) - 24, Memory.readBlock128((workItemEighth + workItem) - 24));
                            Memory.writeInt64((workItemEighth + workItem) - 24, 0);
                            Memory.writeInt64((workItemEighth + workItem) - 16, 0);
                            Memory.writeInt64((workItemEighth + workItem) - 8, 0);
                            workItem = workItem - 176;
                        } while (workItemNext != workItem);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                        computedMetricExtra = computedMetricExtra + workItem;
                    }
                    Memory.writeInt64(zombie, computedMetricExtra);
                    Memory.writeInt64(zombie, 8, computedMetricNext);
                    Memory.writeInt64(zombie, 16, computedMetric);
                    if (workItemEighth != workItemFifth) {
                        do {
                            workItemExtra = workItemEighth - 176;
                            if (((Memory.readUint8(workItemEighth - 24)) & 1) != 0) {
                                queryResult = Memory.release(Memory.readInt64(workItemEighth - 8));
                                result = queryResult;
                            }
                            workItemEighth = workItemExtra;
                        } while (workItemFifth != workItemEighth);
                    }
                    if (workItemFifth != 0) {
                        return Memory.release(workItemFifth);
                    }
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(zombie);
            }
        }
        RuntimeError.throwLengthError(computedMetricAux);
    }

    static processDusklobberStepFourth(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultNext = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0, computedMetricNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetricAlt = (((zombie.gridCol) & 1) == 0) ? ((zombie.gridCol) >> 1) : Memory.readInt64((zombie + 40) + 8);
        let workItemSlot13 = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = zombie;
        workItemExtra = computedMetricAlt;
        computedMetric = zombie.gridCol;
        computedMetricNext = (zombie.gridCol) >> 1;
        workItemSixth = zombie + 40;
        workItemSeventh = zombie;
        workItemEighth = Memory.readUint8(context);
        workItemSlot12 = Memory.readInt64(context, 8);
        stepGuard: {
            if (workItemExtra == workItemSlot13) {
                result = (((computedMetric) & 1) != 0) ? zombie.velocityX : (zombie + 1);
                workItemAux = (((workItemEighth) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1);
                if (((computedMetric) & 1) == 0) {
                    if (workItemExtra == 0) {
                        return result;
                    }
                    computedMetric = zombie + 1;
                    computedMetricNext = -computedMetricNext;
                    do {
                        if ((Memory.readUint8(computedMetric)) != (Memory.readUint8(workItemAux))) break stepGuard;
                        workItemAux = workItemAux + 1;
                        computedMetric = computedMetric + 1;
                        computedMetricNext = computedMetricNext + 1;
                    } while (computedMetricNext != 0);
                    return result;
                }
                if (workItemExtra == 0) return result;
                queryResult = Memory.compare();
                result = queryResult;
                if (result == 0) return result;
            }
        }
        workItemNinth = zombie + 24;
        workItemSlot11 = Memory.readInt64(zombie, 16);
        shouldJumpThird = false;
        shouldJumpSixth = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || (workItemNinth != workItemSlot11)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (!enterBranchEighth) {
                    workItemTenth = context + 1;
                }
                do {
                    if (!enterBranchEighth) {
                        workItem = (((workItemSlot11.positionZ) & 1) == 0) ? ((workItemSlot11.positionZ) >> 1) : Memory.readInt64((workItemSlot11 + 32) + 8);
                    }
                    if (!enterBranchEighth) {
                        workItemExtra = workItem;
                    }
                    if (!enterBranchEighth) {
                        computedMetric = workItemSlot11 + 32;
                    }
                    if (!enterBranchEighth) {
                        computedMetricNext = workItemSlot11.positionZ;
                    }
                    if (!enterBranchEighth) {
                        workItemFifth = (workItemSlot11.positionZ) >> 1;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpSecond = false;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpFifth = false;
                    }
                    if (!enterBranchEighth) {
                        if (workItemExtra == ((((workItemEighth) & 1) == 0) ? (((workItemEighth) & 254) >> 1) : workItemSlot12)) {
                            result = (((computedMetricNext) & 1) != 0) ? workItemSlot11.prevPositionX : (computedMetric + 1);
                            workItemAux = (((workItemEighth) & 1) == 0) ? workItemTenth : Memory.readInt64(context, 16);
                            if (((computedMetricNext) & 1) != 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (workItemExtra == 0) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    computedMetric = computedMetric + 1;
                                    computedMetricNext = -workItemFifth;
                                    do {
                                        shouldJumpFirst = false;
                                        shouldJumpStep10 = false;
                                        if ((Memory.readUint8(computedMetric)) == (Memory.readUint8(workItemAux))) {
                                            workItemAux = workItemAux + 1;
                                            computedMetric = computedMetric + 1;
                                            computedMetricNext = computedMetricNext + 1;
                                            if (computedMetricNext != 0) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    } while (shouldJumpStep10);
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchEighth) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    shouldJumpStep13 = false;
                    if (enterBranchEighth || (!shouldJumpSixth)) {
                        enterBranchStep9 = Boolean(enterBranchEighth);
                        if (!enterBranchStep9) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        shouldJumpStep12 = false;
                        if (enterBranchStep9 || (!shouldJumpThird)) {
                            if (!enterBranchStep9) {
                                workItemSeventh = 0;
                            }
                            enterBranchSeventh = false;
                            workItemEighth = workItemSlot11.velocityX;
                            workItemSlot12 = workItemSlot11.velocityZ;
                            if (workItemEighth != workItemSlot12) {
                                do {
                                    queryResultAlt = PopAnimRig.setLayerVisible(target, workItemEighth, (workItemSeventh));
                                    result = queryResultAlt;
                                    workItemEighth = workItemEighth + 24;
                                } while (workItemSlot12 != workItemEighth);
                            }
                            computedMetricNext = Memory.readInt64(workItemSlot11, 8);
                            if (computedMetricNext != 0) {
                                do {
                                    computedMetric = computedMetricNext;
                                    computedMetricNext = Memory.readInt64(computedMetricNext);
                                } while (Memory.readInt64(computedMetric) != 0);
                            } else {
                                computedMetric = Memory.readInt64(workItemSlot11, 16);
                                computedMetricNext = workItemSlot11 + 16;
                                if (Memory.readInt64(computedMetric) != workItemSlot11) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(computedMetricNext) + 16)) != Memory.readInt64(computedMetricNext);
                                        computedMetric = Memory.readInt64(Memory.readInt64(computedMetricNext) + 16);
                                        computedMetricNext = Memory.readInt64(computedMetricNext) + 16;
                                    } while (workItemNext);
                                }
                            }
                            shouldJumpStep11 = false;
                            if (workItemNinth != computedMetric) {
                                workItemEighth = Memory.readUint8(context);
                                workItemSlot11 = computedMetric;
                                workItemSlot12 = Memory.readInt64(context, 8);
                                shouldJumpStep11 = true;
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                } while (shouldJumpStep13);
            }
            if (!shouldJumpSixth) {
                enterBranchFourth = Boolean(shouldJumpThird);
                if (!enterBranchFourth) {
                    if (workItemSixth != context) {
                        workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                        queryResultAux = StringUtils.assign(workItemSixth, ((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), workItemAlt);
                        result = queryResultAux;
                    }
                }
                if (!enterBranchFourth) {
                    return result;
                }
            }
            if (!enterBranchFourth && (workItemExtra != 0)) {
                queryResultNext = Memory.compare();
                result = queryResultNext;
                workItemSeventh = queryResultNext == 0;
            } else {
                workItemSeventh = 1;
            }
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerVineProps", 528);
        }
    }

    static registerReflectionVariant3() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPowerVine", 280);
        }
        StateMachineTableBuilder.registerClassStates(PlantPowerVine.getStaticClass(), [
            { stateId: 0, name: "STATE_NOTREADY", onEnter: "enterStateNOTREADY", onUpdate: "updateStateNOTREADY", onExit: "exitStateNOTREADY" },
            { stateId: 1, name: "STATE_READY", onEnter: "enterStateREADY", onUpdate: "updateStateREADY", onExit: "exitStateREADY" },
            { stateId: 2, name: "STATE_DOINGSPECIAL", onEnter: "enterStateDOINGSPECIAL", onUpdate: "updateStateDOINGSPECIAL", onExit: "exitStateDOINGSPECIAL" },
            { stateId: 3, name: "STATE_BEINGREMOVED", onEnter: "enterStateBEINGREMOVED", onUpdate: "updateStateBEINGREMOVED", onExit: "exitStateBEINGREMOVED" },
            { stateId: 4, name: "STATE_IDLE", onEnter: "enterStateIDLE", onUpdate: "updateStateIDLE", onExit: "exitStateIDLE" },
            { stateId: 5, name: "STATE_PLANTFOOD", onEnter: "enterStatePLANTFOOD", onUpdate: "updateStatePLANTFOOD", onExit: "exitStatePLANTFOOD" },
            { stateId: 6, name: "STATE_BEING_HELPED", onEnter: "enterStateHELPED", onUpdate: "updateStateHELPED", onExit: "exitStateHELPED" },
            { stateId: 7, name: "STATE_EXHAUSTED", onEnter: "enterStateEXHAUSTED", onUpdate: "updateStateEXHAUSTED", onExit: "exitStateEXHAUSTED" },
            { stateId: 8, name: "STATE_CHARGING", onEnter: "enterStateCHARGING", onUpdate: "updateStateCHARGING", onExit: "exitStateCHARGING" },
            { stateId: 9, name: "STATE_CYCLING", onEnter: "enterStateCYCLING", onUpdate: "updateStateCYCLING", onExit: "exitStateCYCLING" },
            { stateId: 10, name: "STATE_FRAMEWORK_BEGIN", onEnter: "enterStateBEGIN", onUpdate: "updateStateBEGIN", onExit: "exitStateBEGIN" },
            { stateId: 11, name: "POWERVINE_ATTACKING", onEnter: "enterStateATTACKING", onUpdate: "updateStateATTACKING", onExit: "exitStateATTACKING" },
            { stateId: 12, name: "POWERVINE_PFATTACKING", onEnter: "enterStatePFATTACKING", onUpdate: "updateStatePFATTACKING", onExit: "exitStatePFATTACKING" },
            { stateId: 13, name: "POWERVINE_NETWORK_IDLE", onEnter: "enterStateIDLE", onUpdate: "updateStateIDLE", onExit: "exitStateIDLE" },
            { stateId: 14, name: "POWERVINE_NETWORK_ATTACKING", onEnter: "enterStateATTACKING", onUpdate: "updateStateATTACKING", onExit: "exitStateATTACKING" },
            { stateId: 15, name: "POWERVINE_NETWORK_PFATTACKING", onEnter: "enterStatePFATTACKING", onUpdate: "updateStatePFATTACKING", onExit: "exitStatePFATTACKING" },
        ]);
    }

    processPowerVineStep(target) {
        let props = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, entityWeakRef = 0, workItemNext = 0, workItemAlt = 0;
        result = this;
        if (result.plant == target) {
            props = this.getProps();
            resolvedEntity = props;
            entityWeakRef = this.cachedHandleSixth;
            workItemNext = this.networkedPowerVines;
            if (entityWeakRef != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
            }
            this.cachedHandleSixth = workItemNext;
            queryResult = this.processPowervine();
            result = queryResult;
            workItem = this.cachedHandleSixth;
            workItemAlt = this.networkedPowerVines;
            if (((workItem - workItemAlt) >> 3) < (Memory.readInt32(resolvedEntity, 456))) {
                queryResultNext = this.processPowerVineStepSecondary(0, this.plant);
                result = queryResultNext;
            } else {
                if (workItem != workItemAlt) {
                    entityWeakRef = 0;
                    workItemNext = 0;
                    do {
                        resolvedEntity = WeakRef.resolve(workItemAlt + entityWeakRef);
                        queryResultAlt = PlantPowerVine.processPowerVineStepSecondary(Memory.readInt64(resolvedEntity, 128), 1, this.plant);
                        result = queryResultAlt;
                        entityWeakRef = entityWeakRef + 8;
                        workItemNext = workItemNext + 1;
                        workItemAlt = this.networkedPowerVines;
                    } while (((this.cachedHandleSixth - workItemAlt) >> 3) > workItemNext);
                }
            }
            this.isStateFlagActiveSecondary = 1;
        }
        return result;
    }

    getAsPlantAnimRig_PowerVine() {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItemNext = animRig;
        workItemAlt = this;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_PowerVine>workItemNext;
        }
        localDataNext = 0;
        localData = 0;
        workItem = (this.isNetworked == 0) ? PlantPowerVine.staticDescriptorPrimary : PlantPowerVine.staticDescriptorSecondary;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemExtra = computedMetric | 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        queryResult = PlantPowerVine.processPowerVineStepTertiary(workItemNext, computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    queryResult = PlantPowerVine.processPowerVineStepTertiary(workItemNext, computedMetric);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemExtra = allocatedBuffer;
                Memory.copy(workItemExtra, workItemAux, workItemAlt);
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
            }
            queryResult = PlantPowerVine.processPowerVineStepTertiary(workItemNext, computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PowerVineProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processPowervine(zombie) {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, queryResult = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntity = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0;
        let allocatedBufferNext = Memory.allocate(40);
        Memory.writeInt32(allocatedBufferNext, 8, (Memory.readInt32((Memory.readInt64(zombie, 8)) + 188)));
        Memory.writeInt32(allocatedBufferNext, 12, ((Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)) - 1));
        Memory.writeInt32(allocatedBufferNext, 24, (Memory.readInt32((Memory.readInt64(zombie, 8)) + 188)));
        Memory.writeInt32(allocatedBufferNext, 28, ((Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)) + 1));
        Memory.writeInt32(allocatedBufferNext, 32, (Memory.readInt32((Memory.readInt64(zombie, 8)) + 188)));
        Memory.writeInt32(allocatedBufferNext, 36, (Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)));
        Memory.writeInt32(allocatedBufferNext, 16, ((Memory.readInt32((Memory.readInt64(zombie, 8)) + 188)) + 1));
        Memory.writeInt32(allocatedBufferNext, 20, (Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)));
        Memory.writeInt32(allocatedBufferNext, ((Memory.readInt32((Memory.readInt64(zombie, 8)) + 188)) - 1));
        Memory.writeInt32(allocatedBufferNext, 4, (Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)));
        localData = zombie + 240;
        workItemAlt = allocatedBufferNext;
        workItemAux = (Memory.readInt32((Memory.readInt64(zombie, 8)) + 188)) - 1;
        workItemExtra = "powervine";
        workItemSixth = allocatedBufferNext + 40;
        workItemEighth = allocatedBufferNext;
        do {
            localDataNext = workItemAux;
            result = Memory.readInt64(workItemSeventh, 3360);
            if (result == 0) {
                allocatedBuffer = Memory.allocate(8);
                BoardEvents.subscribe(allocatedBuffer);
                result = Memory.readInt64(workItemSeventh, 3360);
            }
            queryResultNext = BoardEvents.getSubsystem(result, localDataNext);
            result = queryResultNext;
            if (result != 0) {
                workItemAux = Memory.readInt64(result, 144);
                workItemFifth = Memory.readInt64(result, 136);
                if (workItemFifth != workItemAux) {
                    do {
                        resolvedEntity = WeakRef.resolve(workItemFifth);
                        queryResult = resolvedEntity.enterUnpoweredState();
                        workItem = (((Memory.readUint8(queryResult)) & 1) == 0) ? ((Memory.readUint8(queryResult)) >> 1) : Memory.readInt64(queryResult, 8);
                        result = queryResult;
                        workItemNext = Memory.readUint8(queryResult);
                        if (workItem == 9) {
                            queryResultAlt = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(result, 16) : (result + 1)), workItemExtra, 9);
                            if (queryResultAlt == 0) {
                                resolvedEntity = Memory.readInt64(zombie, 248);
                                if (resolvedEntity != Memory.readInt64(zombie, 256)) {
                                    WeakRef.initEmpty(resolvedEntity);
                                    WeakRef.copyAssign(resolvedEntity, workItemFifth);
                                    Memory.writeInt64(zombie, 248, (Memory.readInt64(zombie, 248) + 8));
                                } else {
                                    PlantPowerVine.processMiniPeashooterStepTertiary(localData, workItemFifth);
                                }
                            }
                        }
                        workItemFifth = workItemFifth + 8;
                    } while (workItemAux != workItemFifth);
                }
            }
            workItemEighth = workItemEighth + 8;
            shouldJumpFirst = false;
            if (workItemEighth != workItemSixth) {
                workItemAux = Memory.readInt32(workItemEighth);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultAux = Memory.release(workItemAlt);
        return queryResultAux;
    }

    static processPowerVineStepSecondary(zombie, target, context) {
        let isMatch = 0, isMatchNext = 0, isMatchAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItem = 0, queryResultFifth = 0;
        let result = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let props = PlantPowerVine.getProps(zombie);
        result = props;
        workItemNext = props;
        workItemAlt = context;
        workItemAux = target & 1;
        if (workItemAux != 0) {
            PlantPowerVine.registerStates(zombie, 13, 0);
            Memory.writeUint8(zombie, 276, (workItemAux));
            queryResult = PlantPowerVine.getAsPlantAnimRig_PowerVine(zombie);
            result = queryResult;
            if (Memory.readInt64(zombie, 8) == context) return result;
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (context + 8));
            workItemNext = zombie + 240;
            entityWeakRef = context + 8;
            entityWeakRefNext = Memory.readInt64(zombie, 240);
            workItemAux = Memory.readInt64((zombie + 240) + 8);
            do {
                shouldJumpSixth = false;
                if (workItemAux != entityWeakRefNext) {
                    isMatch = WeakRef.areEqual(entityWeakRefNext, entityWeakRefAlt);
                    shouldJumpFifth = false;
                    if ((isMatch & 1) == 0) {
                        entityWeakRefNext = entityWeakRefNext + 8;
                        shouldJumpFifth = true;
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                }
            } while (shouldJumpSixth);
            queryResultNext = WeakRef.clear(entityWeakRefAlt);
            result = queryResultNext;
            if (Memory.readInt64(zombie, 248) != entityWeakRefNext) return result;
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, entityWeakRef);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
            result = Memory.readInt64(zombie, 248);
            if (result >= (Memory.readInt64(zombie, 256))) {
                PlantPowerVine.processCeleryStalkerStep(workItemNext, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                queryResultAlt = WeakRef.clear(entityWeakRefAux);
                return queryResultAlt;
            }
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(zombie, 248, (Memory.readInt64(zombie, 248) + 8));
            WeakRef.clear(entityWeakRefAlt);
            queryResultAlt = WeakRef.clear(entityWeakRefAux);
            return queryResultAlt;
        }
        if (Memory.readInt64(zombie, 8) != context) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (context + 8));
            entityWeakRef = Memory.readInt64((zombie + 248) - 8);
            entityWeakRefNext = context + 8;
            workItemExtra = zombie + 248;
            workItemFifth = Memory.readInt64(zombie, 248);
            do {
                shouldJumpFourth = false;
                if (workItemFifth != entityWeakRef) {
                    isMatchNext = WeakRef.areEqual(entityWeakRef, entityWeakRefAlt);
                    shouldJumpThird = false;
                    if ((isMatchNext & 1) == 0) {
                        entityWeakRef = entityWeakRef + 8;
                        shouldJumpThird = true;
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            } while (shouldJumpFourth);
            queryResultAux = WeakRef.clear(entityWeakRefAlt);
            result = queryResultAux;
            workItemAlt = Memory.readInt64(workItemExtra);
            if (workItemAlt == entityWeakRef) {
                if (((Memory.readInt64(workItemExtra) - Memory.readInt64(zombie, 240)) >> 3) < (Memory.readInt32(workItemNext, 456))) {
                    Memory.writeUint8(zombie, 276, (workItemAux));
                    PlantPowerVine.registerStates(zombie, 4, 0);
                    queryResultExtra = PlantPowerVine.getAsPlantAnimRig_PowerVine(zombie);
                    result = queryResultExtra;
                }
                return result;
            }
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
            entityWeakRef = Memory.readInt64(zombie, 240);
            do {
                shouldJumpSecond = false;
                if (workItemAlt != entityWeakRef) {
                    isMatchAlt = WeakRef.areEqual(entityWeakRef, entityWeakRefAlt);
                    shouldJumpFirst = false;
                    if ((isMatchAlt & 1) == 0) {
                        entityWeakRef = entityWeakRef + 8;
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
            } while (shouldJumpSecond);
            entityWeakRefNext = entityWeakRef + 8;
            workItemFifth = Memory.readInt64(zombie, 248);
            if (entityWeakRefNext != workItemFifth) {
                do {
                    WeakRef.assign(entityWeakRef, (entityWeakRef + 8));
                    workItem = entityWeakRef;
                    entityWeakRef = entityWeakRef + 8;
                    workItemAlt = workItem + 8;
                } while (workItemAlt != workItemFifth);
                entityWeakRef = workItemAlt;
                entityWeakRefNext = Memory.readInt64(workItemExtra);
                if (entityWeakRefNext == entityWeakRef) {
                    Memory.writeInt64(workItemExtra, entityWeakRef);
                    queryResultFifth = WeakRef.clear(entityWeakRefAlt);
                    result = queryResultFifth;
                    if (((Memory.readInt64(workItemExtra) - Memory.readInt64(zombie, 240)) >> 3) < (Memory.readInt32(workItemNext, 456))) {
                        Memory.writeUint8(zombie, 276, (workItemAux));
                        PlantPowerVine.registerStates(zombie, 4, 0);
                        queryResultExtra = PlantPowerVine.getAsPlantAnimRig_PowerVine(zombie);
                        result = queryResultExtra;
                    }
                    return result;
                }
            }
            do {
                WeakRef.clear(entityWeakRefNext - 8);
                entityWeakRefNext = entityWeakRefNext - 8;
            } while (entityWeakRef != entityWeakRefNext);
            Memory.writeInt64(workItemExtra, entityWeakRef);
            queryResultFifth = WeakRef.clear(entityWeakRefAlt);
            result = queryResultFifth;
            if (((Memory.readInt64(workItemExtra) - Memory.readInt64(zombie, 240)) >> 3) < (Memory.readInt32(workItemNext, 456))) {
                Memory.writeUint8(zombie, 276, (workItemAux));
                PlantPowerVine.registerStates(zombie, 4, 0);
                queryResultExtra = PlantPowerVine.getAsPlantAnimRig_PowerVine(zombie);
                result = queryResultExtra;
            }
            return result;
        }
        workItemExtra = zombie + 248;
        if (((Memory.readInt64(workItemExtra) - Memory.readInt64(zombie, 240)) >> 3) < (Memory.readInt32(workItemNext, 456))) {
            Memory.writeUint8(zombie, 276, (workItemAux));
            PlantPowerVine.registerStates(zombie, 4, 0);
            queryResultExtra = PlantPowerVine.getAsPlantAnimRig_PowerVine(zombie);
            result = queryResultExtra;
        }
        return result;
    }

    processPOPANIMEFFECTSEMPEACH() {
        let queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let props = 0, propsNext = 0, allocatedBuffer = 0, board = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0, resolvedEntityAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let propsAlt = this.getProps();
        localData = Memory.readInt32(this.plant + 24);
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)));
        PlantPowerVine.processEMPeaStep(localDataExtra, 2, localData, Memory.readFloat32(propsAlt, 520), (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)), Memory.readFloat32(this.plant + 32));
        let queryResultNext = Engine.executeHelperVariant86(this.plant);
        workItem = localDataExtra;
        workItemNext = queryResultNext;
        resolvedEntity = this;
        if (localDataFifth != workItem) {
            workItemAlt = 0;
            resolvedEntityAlt = 32;
            workItemAux = localData | 1;
            workItemExtra = "EmpStun Variable";
            do {
                queryResultAlt = Engine.executeHelperVariant398(Memory.readInt64(workItem + (workItemAlt << 3)), 5, this.plant);
                resolvedEntityNext = Memory.readInt64(workItem + (workItemAlt << 3));
                if ((queryResultAlt & 1) == 0) {
                    props = this.getProps();
                    queryResultAux = PlantPowerVine.processCactusStepFourth((props + 480), resolvedEntityNext);
                    if ((queryResultAux & 1) != 0) {
                        entityWeakRef = 0;
                        localData = 0;
                        localDataAlt = 0;
                        localDataAux = 0;
                        localData = resolvedEntityAlt;
                        Memory.writeBlock128(workItemAux, Memory.readBlock128(workItemExtra));
                        Engine.executeHelperVariant388(resolvedEntityNext, this.plant, localDataSixth, entityWeakRef, localData);
                        propsNext = this.getProps();
                        if ((Memory.readFloat32(propsNext, 524) * Memory.readFloat32(entityWeakRef)) > 0.0) {
                            resolvedEntityNext.onGridCellUpdated(workItemNext);
                        }
                    }
                }
                workItem = localDataExtra;
                workItemAlt = workItemAlt + 1;
            } while (((localDataFifth - workItem) >> 3) > workItemAlt);
        }
        let queryResultExtra = BoardEntity.computeRenderOrder(414000, Memory.readInt32(this.plant + 184), 0);
        let boardNext = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(boardNext, rtClass);
        localData = 0;
        localDataAlt = 0;
        localDataAux = 0;
        Engine.executeHelperVariant468(localData, entityWeakRef);
        workItemAlt = queryResultExtra;
        resolvedEntityAlt = queryResultFifth;
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntityNext, resolvedEntityAlt, 0);
        WeakRef.clear(entityWeakRef);
        computedMetric = Memory.readFloat32(this.plant + 24);
        resolvedEntityAlt = WeakRef.resolve(this.plant.propertySheet);
        computedMetricNext = Memory.readFloat32(this.plant + 28);
        computedMetricAlt = Memory.readFloat32(resolvedEntityAlt, 224);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        localDataAlt = 0;
        Memory.writeFloat32(localData, (computedMetric - computedMetricAlt));
        Memory.writeFloat32(localDataNext, (computedMetricNext - Memory.readFloat32(resolvedEntity, 228)));
        EffectPopAnim.setPosition3D(resolvedEntityNext, localData, -1);
        Memory.writeInt32(resolvedEntityNext, 28, (workItemAlt));
        let workItemFifth = Memory.readInt64((EngineGlobals.staticSlot199) + ((((workItemNext) > 0) ? (((workItemNext) < 1) ? (workItemNext) : (0 + 1)) : 0) << 3));
        localData = 0;
        localDataAlt = 0;
        localDataAux = 0;
        let queryResultSixth = StringUtils.byteLength(workItemFifth);
        workItemNext = workItemFifth;
        resolvedEntity = queryResultSixth;
        shouldJumpSecond = false;
        if (resolvedEntity < -16) {
            shouldJumpFirst = false;
            if (resolvedEntity < 23) {
                localData = resolvedEntity << 1;
                workItemAlt = localData | 1;
                if (resolvedEntity != 0) {
                    shouldJumpFirst = true;
                }
            } else {
                allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                localData = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, workItemNext, resolvedEntity);
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeUint8(workItemAlt + resolvedEntity, 0);
                EffectPopAnim.playEffectClip(resolvedEntityNext, localData, 0);
                board = Board.getCurrent();
                Board.triggerScreenShake(board, 3, 4294967292, 0.0);
                result = localDataExtra;
                if (result != 0) {
                    localDataFifth = result;
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processPowerVineStepTertiary(zombie, target) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        workItem = target;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(workItem, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        queryResult = PlantPowerVine.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResult = PlantPowerVine.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            queryResult = PlantPowerVine.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_PowerVine", 1128);
        }
    }

    static processCactusStepFourth(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 160);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

    static processBombardmintStepVariant12(target, outResult) {
        let queryResultNext = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(target);
        let queryResult = Engine.executeHelperVariant684(queryResultNext, (resolvedEntity + 8), outResult);
        return queryResult;
    }

}
