/**
 * PlantEmpowermint extends PlantFramework
 * Hierarchy: PlantEmpowermint -> PlantFramework -> RtObject
 */
"use strict";

export class PlantEmpowermint extends PlantFramework {
    constructor() {
        super();
        this.powerUpFlags = 0;
        this.powerUpRegionRect = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.state = null;
        this.activeEndTime = null;
        this.powerUpRegion = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!PlantEmpowermint._cachedRtClass) {
            PlantEmpowermint._cachedRtClass = RtClass.create("PlantEmpowermint", PlantFramework.getStaticClass());
            PlantEmpowermint.registerReflection();
        }
        return PlantEmpowermint._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let board = 0;
        let entityWeakRef = {};
        let workItem = 0;
        this.classDescriptor = PlantEmpowermint.ClassDescriptor;
        let isMatch = WeakRef.isValid(this.powerUpRegion);
        workItem = this.powerUpRegion;
        if ((isMatch & 1) != 0) {
            board = Board.getCurrent();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this);
            PlantEmpowermint.processEmpowermintStepSixth(board, entityWeakRef);
            WeakRef.clear(entityWeakRef);
        }
        this.handleVirtualEmpowermintStepTertiary();
        Engine.executeHelperVariant259(engine.messageRouter, this);
        WeakRef.clear(this);
        let queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResult = this.getAsPlantAnimRig_Empowermint(10);
        this.activeEndTime = Number.MAX_VALUE;
        return queryResult;
    }

    onPlantStateUpdated() {
        return;
    }

    executeMeleeOrSpecialAction() {
        let result = 0, timeMgr = 0;
        result = this;
        if (result.state == 11) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > this.activeEndTime) {
                return this.getAsPlantAnimRig_Empowermint(12);
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 0;
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    canBePushedOrPulled() {
        return 0;
    }

    allowsMultiTileOccupancy() {
        return 1;
    }

    getEffectiveAttackDamage() {
        return;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, queryResultNext = 0, board = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        stepGuard: {
            if (workItemAlt == 10) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
                if (queryResult == 0) break stepGuard;
            }
            return 0;
        }
        if (this.isStateFlagActive != 0) {
            queryResultNext = this.getEmpowermintProps();
            StringUtils.copy(localData, (queryResultNext + 476));
            board = Board.getCurrent();
            PlantEmpowermint.processEmpowermintStepSeventh(board, (queryResultNext + 476), localData, 0.75);
        } else {
        }
        this.handleVirtualEmpowermintStepFourth();
        this.isStateFlagActive = 0;
        return 1;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    handleVirtualEmpowermintStep() {
        let result = 0, workItem = 0;
        result = this;
        workItem = this.state;
        if (result.state != 12) {
            if ((workItem) != 10) {
                return result;
            }
            return result.getAsPlantAnimRig_Empowermint(11);
        }
        return Engine.executeHelperVariant574(Memory.readInt64(result, 8), 34359738368, 0);
    }

    allowsImitaterCopy() {
        return 0;
    }

    handleVirtualEmpowermintStepSecondary() {
        return;
    }

    handleVirtualEmpowermintStepTertiary() {
        return;
    }

    handleVirtualEmpowermintStepFourth() {
        return;
    }

    getAsPlantAnimRig_Empowermint(targetPlant) {
        let animRig = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, animRigNext = 0, workItemAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0;
        this.state = targetPlant;
        result = this;
        workItem = targetPlant;
        workItemNext = this;
        if (workItem != 12) {
            if ((workItem) != 11) {
                if ((workItem) != 10) return result;
                animRig = Plant.getAnimRig(this.plant);
                timeMgr = animRig;
                if (timeMgr != 0) {
                    timeMgr = rt_dynamic_cast<PlantAnimRig_Empowermint>timeMgr;
                }
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, this.plant.thisPtr);
                WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
                PopAnimRig.bindCallbackDelegate(entityWeakRefSixth, entityWeakRefAux, "onAnimStoppedCallback");
                PlantEmpowermint.processEmpowermintStepVariant9(timeMgr, entityWeakRefSixth);
                WeakRef.clear(entityWeakRefSixth);
                WeakRef.clear(entityWeakRefAux);
                queryResult = WeakRef.clear(entityWeakRefAlt);
                return queryResult;
            }
            this.getBoardRegionPowerUp();
            queryResultNext = this.getEmpowermintProps();
            timeMgr = queryResultNext;
            if ((Memory.readUint8(timeMgr, 472)) != 0) {
                this.handleVirtualEmpowermintStepFifth();
            }
            if ((Memory.readUint8(timeMgr, 473)) != 0) {
                this.handleVirtualEmpowermintStepSixth();
            }
            this.handleVirtualEmpowermintStepSecondary();
            timeMgr = TimeManager.getInstance();
            queryResultAlt = this.getEmpowermintProps();
            this.activeEndTime = timeMgr.currentTime + Memory.readFloat32(queryResultAlt, 452);
            animRigNext = Plant.getAnimRig(this.plant);
            workItemNext = animRigNext;
            workItemAlt = rt_dynamic_cast<PlantAnimRig_Empowermint>workItemNext;
            queryResultAux = (workItemAlt).canReceiveMintOrTileBoost();
            return queryResultAux;
        }
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.powerUpRegion);
        PlantEmpowermint.processEmpowermintStepSixth(board, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let animRigAlt = Plant.getAnimRig(this.plant);
        timeMgr = animRigAlt;
        if (timeMgr != 0) {
            timeMgr = rt_dynamic_cast<PlantAnimRig_Empowermint>timeMgr;
        }
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, this.plant.thisPtr);
        WeakRef.copy(entityWeakRef, entityWeakRefFifth);
        computedMetric = "onAnimStoppedCallback";
        PopAnimRig.bindCallbackDelegate(entityWeakRefExtra, entityWeakRef, computedMetric);
        PlantEmpowermint.processEmpowermintStepVariant10(timeMgr, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefFifth);
        let queryResultExtra = this.plant.enterUnpoweredState();
        PlantEmpowermint.processPOPANIMEMPOWERMINTSPLANT(this.plant, 0, queryResultExtra);
        let queryResultFifth = this.handleVirtualEmpowermintStepTertiary();
        return queryResultFifth;
    }

    handleVirtualEmpowermintStepFifth() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.powerUpRegion, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = queryResult;
        workItemAlt = this.powerUpFlags;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultAux;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        let workItemAux = std_function_func_PlantEmpowermint_healAffectedPlants_9_std_allocator_PlantEmpowermint_healAffectedPlants_9_void_BoardEntity.ClassDescriptor;
        localDataAlt = workItemAux + 16;
        localDataAux = localDataAlt;
        localDataNext = 0;
        PlantEmpowermint.processEmpowermintStepVariant15(workItemNext, 1, localDataAlt, localData);
        result = localDataNext;
        stepGuardSecond: {
            if (localData != result) {
                if (result == 0) break stepGuardSecond;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = localDataAux;
        if (localDataAlt != result) {
            if (result == 0) return result;
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            queryResultExtra = FunctionPointer.invoke(workItem)(result);
            return queryResultExtra;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        queryResultExtra = FunctionPointer.invoke(workItem)(result);
        return queryResultExtra;
    }

    handleVirtualEmpowermintStepSixth() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.powerUpRegion, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = queryResult;
        workItemAlt = this.powerUpFlags;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultAux;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        let workItemAux = std_function_func_PlantEmpowermint_plantfoodAffectedPlants_10_std_allocator_PlantEmpowermint_plantfoodAffectedPlants_10_void_BoardEntity.ClassDescriptor;
        localDataAlt = workItemAux + 16;
        localDataAux = localDataAlt;
        localDataNext = 0;
        PlantEmpowermint.processEmpowermintStepVariant15(workItemNext, 1, localDataAlt, localData);
        result = localDataNext;
        stepGuardSecond: {
            if (localData != result) {
                if (result == 0) break stepGuardSecond;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = localDataAux;
        if (localDataAlt != result) {
            if (result == 0) return result;
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            queryResultExtra = FunctionPointer.invoke(workItem)(result);
            return queryResultExtra;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        queryResultExtra = FunctionPointer.invoke(workItem)(result);
        return queryResultExtra;
    }

    static processEmpowermintStep(zombie, target) {
        let props = PropsResolver.getEffect_PopAnim(zombie);
        Engine.executeHelperVariant540(props, target);
        let queryResult = Engine.executeHelperVariant368(props, 1);
        Memory.writeInt32(zombie, 40, 3);
        return queryResult;
    }

    static processEmpowermintStepSecondary(target) {
        let queryResult = 0;
        let result = 0;
        let props = PropsResolver.getEffect_PopAnim();
        result = props;
        if (result != 0) {
            queryResult = Engine.executeHelperVariant62();
            return PopAnimRig.isPlayingClip(queryResult, target);
        }
        return result;
    }

    static processEmpowermintStepTertiary(zombie, target, context, options, duration) {
        let result = 0, workItem = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, computedMetric = 0;
        Memory.writeUint8(zombie, 64, 0);
        result = zombie;
        workItem = options;
        timeMgr = TimeManager.getInstance();
        Memory.writeBlock128(zombie + 16, Memory.readBlock128(target));
        Memory.writeFloat32(zombie, 48, timeMgr.curTime);
        Memory.writeFloat32(zombie, 52, (timeMgr.curTime + duration));
        Memory.writeUint8(zombie, 65, 0);
        Memory.writeBlock128(zombie + 32, Memory.readBlock128(context));
        if (Memory.readInt64(zombie, 104) == 0) {
            if (zombie.renderScale == 0) {
                Memory.writeInt32(zombie, 60, (workItem));
                Memory.writeUint8(zombie, 56, 1);
                return result;
            }
        }
        Memory.writeBlock128(localDataNext, Memory.readBlock128(zombie + 100));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Memory.writeBlock128(localData, Memory.readBlock128(zombie + 88));
        Memory.writeInt64(zombie, 88, 0);
        Memory.writeInt64(zombie, 96, 0);
        Memory.writeInt32(zombie, 112, 0);
        Memory.writeInt64(zombie, 104, 0);
        let queryResult = computedMetric.getZombieEatSound();
        result = queryResult;
        Memory.writeInt32(zombie, 60, (workItem));
        Memory.writeUint8(zombie, 56, 1);
        return result;
    }

    static processCactusStep(zombie, target, context) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantEmpowermint.staticDescriptorPrimary));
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

    static processEmpowermintStepFourth(zombie, target, outResult) {
        Memory.writeInt32(outResult, 8, ((Memory.readInt32(target)) << 6));
        Memory.writeInt32(outResult, 12, ((Memory.readInt32(target, 4)) * 76));
        Memory.writeInt32(outResult, (((Memory.readInt32(zombie)) << 6) + 200));
        Memory.writeInt32(outResult, 4, (((Memory.readInt32(zombie, 4)) * 76) + 160));
        return;
    }

    static processEmpowermintStepFifth(zombie, target) {
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = Board.createBoardEffect(target, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        result = Memory.readInt64(zombie, 360);
        workItem = queryResult;
        if (result < (Memory.readInt64(zombie, 368))) {
            WeakRef.copyHandle(result, entityWeakRef);
            Memory.writeInt64(zombie, 360, (Memory.readInt64(zombie, 360) + 8));
        } else {
            PlantEmpowermint.processEmpowermintStepEighth((zombie + 352), entityWeakRef);
        }
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static processEmpowermintStepSixth(zombie, target) {
        let isMatchNext = 0, isMatchAlt = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, workItemAux = 0;
        let isMatch = WeakRef.isValid(target);
        workItemNext = zombie;
        entityWeakRefNext = target;
        if ((isMatch & 1) != 0) {
            entityWeakRef = zombie.animRigWeakRef;
            workItemAux = Memory.readInt64(zombie, 360);
            if (workItemAux != entityWeakRef) {
                do {
                    isMatchNext = WeakRef.areEqual(entityWeakRef, target);
                    shouldJumpFirst = false;
                    if ((isMatchNext & 1) == 0) {
                        entityWeakRef = entityWeakRef + 8;
                        if (workItemAux != entityWeakRef) {
                            shouldJumpFirst = true;
                        }
                    }
                } while (shouldJumpFirst);
                if (workItemAux != entityWeakRef) {
                    workItemAlt = entityWeakRef + 8;
                    if (workItemAlt != workItemAux) {
                        do {
                            isMatchAlt = WeakRef.areEqual(workItemAlt, target);
                            if ((isMatchAlt & 1) == 0) {
                                WeakRef.assign(entityWeakRef, workItemAlt);
                                entityWeakRef = entityWeakRef + 8;
                            }
                            workItemAlt = workItemAlt + 8;
                        } while (workItemAux != workItemAlt);
                    }
                }
            }
            entityWeakRefNext = Memory.readInt64(zombie, 360);
            if (entityWeakRef != entityWeakRefNext) {
                workItem = entityWeakRefNext - entityWeakRef;
                if ((entityWeakRef + workItem) != entityWeakRefNext) {
                    entityWeakRefNext = entityWeakRefNext - ((workItem >> 3) << 3);
                    workItemAlt = (workItem >> 3) << 3;
                    do {
                        WeakRef.assign(entityWeakRef, (entityWeakRef + workItemAlt));
                        entityWeakRef = entityWeakRef + 8;
                    } while (entityWeakRefNext != entityWeakRef);
                    entityWeakRefNext = Memory.readInt64(zombie, 360);
                }
                if (entityWeakRefNext != entityWeakRef) {
                    do {
                        WeakRef.clear(entityWeakRefNext - 8);
                        entityWeakRefNext = entityWeakRefNext - 8;
                    } while (entityWeakRef != entityWeakRefNext);
                }
                Memory.writeInt64(zombie, 360, entityWeakRef);
            }
        }
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot70);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        entityWeakRef = Memory.readInt64(queryResult);
        entityWeakRefNext = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                computedMetric = entityWeakRef.registerOrSerializeFields(0);
                result = computedMetric;
                entityWeakRef = entityWeakRef + 48;
            } while (entityWeakRefNext != entityWeakRef);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    static processEmpowermintStepSeventh(zombie, target, context) {
        return PlantEmpowermint.processEmpowermintStepTertiary((zombie + 1608), target, context, 3);
    }

    static processEmpowermintStepEighth(zombie, target) {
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

    static processEmpowermintStepVariant9(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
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
        workItemNext = zombie;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
            queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    getBoardRegionPowerUp() {
        let queryResultAlt = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = this.getEmpowermintProps();
        let board = Board.getCurrent();
        let rtClass = PlantEmpowermint.getStaticClass();
        let queryResultNext = PlantEmpowermint.processEmpowermintStepFifth(board, rtClass);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResultNext + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.powerUpRegion, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        workItem = queryResult;
        workItemNext = this.powerUpRegion;
        resolvedEntityNext = queryResultAlt;
        resolvedEntity = WeakRef.resolve(this.powerUpRegion);
        PlantEmpowermint.processEmpowermintStepVariant12(resolvedEntityNext, this.powerUpFlags);
        resolvedEntityNext = WeakRef.resolve(workItemNext);
        PlantEmpowermint.processEmpowermintStepVariant13(workItemNext, (workItem + 456));
        let queryResultAux = this.plant.enterUnpoweredState();
        let queryResultExtra = PlantEmpowermint.processPOPANIMEMPOWERMINTSPLANT(this.plant, (this.powerUpFlags > 0), queryResultAux);
        return queryResultExtra;
    }

    getEmpowermintProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = EmpowermintProps.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processEmpowermintStepVariant10(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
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
        workItemNext = zombie;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
            queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Empowermint", 1064);
        }
    }

    static processPOPANIMEMPOWERMINTSPLANT(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, isMatch = 0, queryResultSeventh = 0, rtClass = 0, isMatchNext = 0;
        let queryResultEighth = 0, allocatedBuffer = 0, queryResultNinth = 0, queryResultTenth = 0, props = 0, queryResultSlot11 = 0, queryResultSlot13 = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, typeDirectory = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefNext = 0;
        localDataNext = 0;
        localDataExtra = 0;
        localDataSeventh = 0;
        localDataNext = 20;
        localDataFifth = 26478;
        localDataSixth = 0;
        let queryResult = (zombie + 576).setupPlantProperties(localDataNext);
        result = queryResult;
        workItem = zombie;
        workItemNext = zombie + 576;
        resolvedEntity = context;
        typeDirectory = target;
        workItemAlt = queryResult;
        if ((localDataNext & 1) != 0) {
            queryResultNext = Memory.release(localDataSeventh);
            result = queryResultNext;
        }
        stepGuard: {
            if ((workItemAlt) != -1) {
                localDataNext = 0;
                localDataExtra = 0;
                localDataSeventh = 0;
                localDataNext = 20;
                localDataFifth = 26478;
                localDataSixth = 0;
                queryResultAlt = Engine.executeHelperVariant100(workItemNext, localDataNext);
                workItem = queryResultAlt;
                if (((typeDirectory) & 1) == 0) break stepGuard;
                localDataNext = 0;
                localDataExtra = 0;
                localDataSeventh = 0;
                localDataNext = 10;
                localDataAlt = StringUtils.packAscii("outr");
                localDataAux = 111;
                queryResultAux = PlantEmpowermint.processEmpowermintStepSecondary(workItem, localDataNext);
                result = queryResultAux;
                workItemNext = queryResultAux;
                if ((localDataNext & 1) != 0) {
                    queryResultExtra = Memory.release(localDataSeventh);
                    result = queryResultExtra;
                }
                if (((workItemNext) & 1) == 0) return result;
                queryResultFifth = PlantEmpowermint.processEmpowermintStepVariant11(result, workItem);
                return queryResultFifth;
            }
            if (((typeDirectory) & 1) != 0) {
                typeDirectory = Memory.readInt64(PlantEmpowermint.staticDescriptorPrimary);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
                queryResultSixth = Engine.executeHelperVariant28((typeDirectory + 8), context);
                resolvedEntity = queryResultSixth;
                if ((typeDirectory + 16) != resolvedEntity) {
                    WeakRef.initEmpty();
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 56));
                } else {
                    WeakRef.initEmpty();
                }
                Engine.executeHelperVariant776(localData, 1);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    queryResultSeventh = Engine.executeHelperVariant402(resolvedEntity);
                    resolvedEntity = queryResultSeventh;
                    if (resolvedEntity != 0) {
                        rtClass = EmpowermintProps.getStaticClass();
                        isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                        if ((isMatchNext & 1) != 0) {
                            Memory.writeBlock128(localData, Memory.readBlock128(resolvedEntity + 492));
                        }
                    }
                }
                localDataNext = 0;
                localDataExtra = 0;
                localDataSeventh = 0;
                localDataNext = 20;
                localDataFifth = 26478;
                localDataSixth = 0;
                queryResultEighth = Engine.executeHelperVariant100(workItemNext, localDataNext);
                workItemNext = queryResultEighth;
                localDataNext = 0;
                localDataExtra = 0;
                localDataSeventh = 0;
                allocatedBuffer = Memory.allocate(48);
                localDataSeventh = allocatedBuffer;
                Memory.writeUint16(allocatedBuffer, 32, 22598);
                Memory.writeBlock128(localDataNext, Memory.readBlock128("1"));
                Engine.executeHelperVariant468(localDataNext, entityWeakRefNext);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                PropsResolver.getEffect_PopAnim(workItemNext, resolvedEntity);
                queryResultNinth = WeakRef.clear(entityWeakRefNext);
                result = queryResultNinth;
                if ((localDataNext & 1) != 0) {
                    queryResultTenth = Memory.release(localDataSeventh);
                    result = queryResultTenth;
                }
                PlantEmpowermint.processEmpowermintStepVariant11(result, workItemNext);
                props = PropsResolver.getEffect_PopAnim(workItemNext);
                props.onPlantDamaged(localData);
                localDataExtra = 0;
                Memory.writeFloat64(localDataNext, -134217728.0);
                workItemNext.destroyAndFree(zombie, localDataNext, -1);
                queryResultSlot11 = WeakRef.clear(entityWeakRef);
                result = queryResultSlot11;
            }
            return result;
        }
        localDataNext = 0;
        localDataExtra = 0;
        localDataSeventh = 0;
        localDataNext = 10;
        localDataAlt = StringUtils.packAscii("outr");
        localDataAux = 111;
        let queryResultSlot12 = Engine.executeHelperVariant99(workItem, localDataNext, 2);
        result = queryResultSlot12;
        if ((localDataNext & 1) != 0) {
            queryResultSlot13 = Memory.release(localDataSeventh);
            result = queryResultSlot13;
        }
        return result;
    }

    static processEmpowermintStepVariant11(target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataExtra = 0;
        localData = 0;
        localDataExtra = 10;
        localDataFifth = StringUtils.packAscii("intr");
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localDataSixth = 111;
        Engine.executeHelperVariant537(localDataAlt, localDataExtra, 0);
        localDataExtra = 0;
        localData = 0;
        localDataNext = 0;
        localDataExtra = 8;
        localDataFifth = StringUtils.packAscii("loop");
        localDataSixth = 0;
        Engine.executeHelperVariant538(localDataAlt, localDataExtra, 0, Number.MAX_VALUE);
        let queryResult = PlantEmpowermint.processEmpowermintStep(target, localDataAlt);
        result = queryResult;
        if (target != 0) {
            workItem = localDataAux;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 32;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataAlt;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = target;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoardRegion", 40);
        }
    }

    static getStaticClass() {
        if (!BoardRegion._cachedRtClass) {
            BoardRegion._cachedRtClass = RtClass.create("BoardRegion", PlantFramework.getStaticClass());
            BoardRegion.registerReflection();
        }
        return BoardRegion._cachedRtClass;
    }

    static processEmpowermintStepVariant12(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt32(zombie, 16, target);
        let queryResult = engine.messageRouter.destroyAndFree(PlantEmpowermint.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    static processEmpowermintStepVariant13(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0;
        localDataNext = Memory.readInt64(target);
        PlantEmpowermint.processEmpowermintStepFourth(localDataNext, computedMetric, localData);
        computedMetricNext = simd_scvtf_4s(Memory.readBlock128(localData));
        Memory.writeBlock128(zombie + 20, computedMetricNext);
        let queryResult = engine.messageRouter.destroyAndFree(PlantEmpowermint.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(workItemNext);
            result = queryResultAlt;
        }
        return result;
    }

    static processEmpowermintStepVariant14(zombie, target, context, options) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricAux = 0.0, targetY = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        computedMetricAux = simd_fcvtzs_2s(Memory.readFloat64(zombie, 20));
        targetY = simd_fcvtzs_2s(zombie.positionY);
        Memory.writeFloat64(localDataExtra, computedMetricAux);
        Memory.writeFloat64(localData, targetY);
        PlantEmpowermint.processCactusStep(target, context, localDataExtra);
        result = options.positionZ;
        workItemAlt = options;
        shouldJumpFifth = false;
        stepGuardSecond: {
            shouldJumpFourth = false;
            stepGuard: {
                shouldJumpThird = false;
                if (result != 0) {
                    workItemNext = Memory.readInt64(target);
                    workItemAux = Memory.readInt64(target, 8);
                    shouldJumpSecond = false;
                    if (options != result) {
                        computedMetric = result.destroy();
                        localDataAux = computedMetric;
                        if (workItemAux != workItemNext) {
                            shouldJumpSecond = true;
                        }
                    } else {
                        localDataAux = localDataAlt;
                        result.destroyAndFree(localDataAlt);
                        if (workItemAux != workItemNext) {
                            do {
                                localDataNext = Memory.readInt64(workItemNext);
                                result = localDataAux;
                                if (result == 0) break stepGuard;
                                computedMetricNext = result.onPostSerialize(localDataNext);
                                shouldJumpFirst = false;
                                if ((computedMetricNext & 1) != 0) {
                                    workItemNext = workItemNext + 8;
                                    if (workItemAux != workItemNext) {
                                        shouldJumpFirst = true;
                                    }
                                }
                            } while (shouldJumpFirst);
                            if (workItemAux != workItemNext) {
                                workItemAlt = workItemNext + 8;
                                if (workItemAlt != workItemAux) {
                                    do {
                                        localDataNext = Memory.readInt64(workItemAlt);
                                        result = localDataAux;
                                        if (result == 0) break stepGuardSecond;
                                        computedMetricAlt = result.onPostSerialize(localDataNext);
                                        if ((computedMetricAlt & 1) != 0) {
                                            Memory.writeInt64(workItemNext, Memory.readInt64(workItemAlt));
                                            workItemNext = workItemNext + 8;
                                        }
                                        workItemAlt = workItemAlt + 8;
                                    } while (workItemAux != workItemAlt);
                                }
                            }
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        result = localDataAux;
                        if (localDataAlt != result) {
                            if (result == 0) {
                                workItem = Memory.readInt64(target, 8);
                                if (workItemNext != workItem) {
                                    workItemAlt = (workItem - (workItemNext + (workItem - workItemNext))) >> 3;
                                    if ((workItem - (workItemNext + (workItem - workItemNext))) != 0) {
                                        queryResult = Memory.move(workItemNext);
                                        result = queryResult;
                                    }
                                    Memory.writeInt64(target, 8, (workItemNext + (workItemAlt << 3)));
                                }
                                return result;
                            }
                            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
                        } else {
                            workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
                        }
                        queryResultNext = FunctionPointer.invoke(workItem)(result);
                        result = queryResultNext;
                        workItem = Memory.readInt64(target, 8);
                        if (workItemNext != workItem) {
                            workItemAlt = (workItem - (workItemNext + (workItem - workItemNext))) >> 3;
                            if ((workItem - (workItemNext + (workItem - workItemNext))) != 0) {
                                queryResult = Memory.move(workItemNext);
                                result = queryResult;
                            }
                            Memory.writeInt64(target, 8, (workItemNext + (workItemAlt << 3)));
                        }
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    return result;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                queryResultAlt = RuntimeError.allocate(8);
                Memory.writeInt64(queryResultAlt, (std_bad_function_call.ClassDescriptor + 16));
                RuntimeError.raise(queryResultAlt, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
            }
        }
        let queryResultAux = RuntimeError.allocate(8);
        Memory.writeInt64(queryResultAux, (std_bad_function_call.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAux, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
    }

    static processEmpowermintStepVariant15(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, computedMetricNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItem = options;
        workItemNext = options.positionZ;
        workItemAlt = target;
        stepGuard: {
            if (workItem.positionZ != 0) {
                if (workItem == workItemNext) {
                    localDataAlt = localDataNext;
                    workItemNext.destroyAndFree(localDataNext);
                    break stepGuard;
                }
                queryResult = workItemNext.destroy();
                localDataAlt = queryResult;
            } else {
                localDataAlt = 0;
            }
        }
        PlantEmpowermint.processEmpowermintStepVariant14(zombie, computedMetric, (workItemAlt), localDataNext);
        result = localDataAlt;
        stepGuardSecond: {
            if (localDataNext != result) {
                if (result == 0) break stepGuardSecond;
                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            queryResultNext = FunctionPointer.invoke(workItemNext)(result);
            result = queryResultNext;
        }
        stepGuardThird: {
            if (workItemAlt != zombie) {
                do {
                    localData = Memory.readInt64(workItemAlt);
                    result = context.positionZ;
                    if (result == 0) break stepGuardThird;
                    computedMetricNext = result.onPostSerialize(localData);
                    result = computedMetricNext;
                    workItemAlt = workItemAlt + 8;
                } while (zombie != workItemAlt);
            }
            if (workItemAlt != 0) {
                queryResultAlt = Memory.release(workItemAlt);
                result = queryResultAlt;
            }
            return result;
        }
        let queryResultAux = RuntimeError.allocate(8);
        Memory.writeInt64(queryResultAux, (std_bad_function_call.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAux, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
    }

}
