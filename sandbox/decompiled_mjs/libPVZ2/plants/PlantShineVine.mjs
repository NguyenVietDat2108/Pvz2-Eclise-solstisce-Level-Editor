/**
 * PlantShineVine extends PlantFramework
 * Hierarchy: PlantShineVine -> PlantFramework -> RtObject
 */
"use strict";

export class PlantShineVine extends PlantFramework {
    constructor() {
        super();
        this.basePlant = null;
        this.sunProductionModifier = 0;
        this.nextAttackTime = 0.0;
        this.cachedHandle = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!PlantShineVine._cachedRtClass) {
            PlantShineVine._cachedRtClass = RtClass.create("PlantShineVine", PlantFramework.getStaticClass());
            PlantShineVine.registerReflection();
        }
        return PlantShineVine._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantShineVine.ClassDescriptor;
        Engine.executeHelperVariant259(engine.messageRouter, this);
        WeakRef.clear(this.basePlant);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantShineVine.ClassDescriptor;
        Engine.executeHelperVariant259(engine.messageRouter, this);
        WeakRef.clear(this.basePlant);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, gridCoords = 0;
        let props = this.getProps();
        this.sunProductionModifier = Memory.readInt32(props, 452);
        workItem = Memory.readInt64(PlantShineVine.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItem = Memory.readInt64(resolvedEntity, 3360);
        }
        BoardEntity.getGridCoords(this.plant, gridCoords);
        let queryResult = PlantShineVine.processCeleryStalkerStepSecondary(workItem, gridCoords, 1);
        workItem = queryResult;
        workItemNext = 1;
        if (workItem != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItem + 312));
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if ((Memory.readUint8(resolvedEntity, 402)) == 0) {
                queryResultNext = this.getAsPlantMagnifyingGrass(workItem);
                return queryResultNext;
            }
        }
        gridCoords = Sexy_Delegate1_Plant.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantShineVine.staticDescriptorSecondary));
        let queryResultAlt = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot78, gridCoords);
        return queryResultAlt;
    }

    onPlantRemovedFromBoard() {
        return PlantShineVine.processChilibeanStepVariant22(this.plant, 1);
    }

    onPlantEatenByZombie() {
        let queryResult = this.canFireAtTargetsInLane();
        if ((queryResult & 1) != 0) {
        } else {
        }
        return PlantShineVine.processShineVineStepSixth();
    }

    executeMeleeOrSpecialAction() {
        let computedMetricNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, animRig = 0, workItemAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, animRigNext = 0;
        let workItemExtra = 0, queryResultEighth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAlt = 0, localDataSixth = 0;
        let queryResult = Plant.hasTargetInLane(this.plant);
        result = queryResult;
        workItemAlt = this;
        if ((result & 1) == 0) {
            timeMgr = TimeManager.getInstance();
            workItem = this.plant;
            computedMetric = timeMgr.curTime;
            stepGuard: {
                if (computedMetric > Memory.readFloat32(workItem, 208)) {
                    workItemNext = this.cachedHandle;
                    if (workItemNext != 0) {
                        localData = 0;
                        localDataNext = 0;
                        Memory.writeFloat32(localDataExtra, 1.0);
                        Memory.writeFloat32(localDataFifth, 0.0);
                        computedMetricNext = Memory.readFloat32((Memory.readInt64(workItemNext, 8)) + 28) - Memory.readFloat32((Memory.readInt64(workItemNext, 8)) + 32);
                        localDataAux = Memory.readInt32((Memory.readInt64(workItemNext, 8)) + 24);
                        Memory.writeFloat32(localDataSixth, computedMetricNext);
                        PlantShineVine.processShineVineStep(localData, 6, localDataAux, localDataExtra, Memory.readInt32(workItem, 184), (Memory.readInt32(workItem, 184)), computedMetricNext, Memory.readFloat32((Memory.readInt64(workItemNext, 8)) + 32));
                        result = localData;
                        if (result != localDataNext) {
                            queryResultNext = PlantShineVine.getAsPlantAnimRig_MagnifyingGrass(this.cachedHandle, 1);
                            if ((queryResultNext & 1) != 0) {
                                PlantShineVine.processChilibeanStepVariant22(this.plant, 0);
                            }
                            result = localData;
                        }
                        if (result == 0) break stepGuard;
                        localDataNext = result;
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                        break stepGuard;
                    }
                    queryResultAux = PlantShineVine.processGoldbloomStepSecondary();
                    if ((queryResultAux & 1) != 0) {
                        animRig = Plant.getAnimRig(this.plant);
                        timeMgr = animRig;
                        if (timeMgr != 0) {
                            workItemAux = rt_dynamic_cast<PlantAnimRig_ShineVine>timeMgr;
                        }
                        queryResultExtra = PlantShineVine.processShineVineStepFourth();
                        result = queryResultExtra;
                        if ((result & 1) == 0) return result;
                    }
                    queryResultFifth = PlantShineVine.processChilibeanStepVariant22(this.plant, 0);
                    result = queryResultFifth;
                }
            }
            if (computedMetric >= this.nextAttackTime) {
                queryResultSixth = this.processShineVineStepFifth(0);
                result = queryResultSixth;
                if ((result & 1) != 0) {
                    timeMgr = WeakRef.resolve(this.plant.propertySheet);
                    Engine.executeHelperVariant71(localData, Memory.readInt64(timeMgr, 152));
                    this.nextAttackTime = computedMetric + Memory.readFloat32(localDataAlt);
                    animRigNext = Plant.getAnimRig(this.plant);
                    timeMgr = animRigNext;
                    workItemExtra = rt_dynamic_cast<PlantAnimRig_ShineVine>timeMgr;
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                    PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
                    (((queryResultSeventh & 1) != 0) ? timeMgr : 0).onPopAnimCommand(entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                    queryResultEighth = WeakRef.clear((localData + 8), localData);
                    result = queryResultEighth;
                }
            }
        }
        return result;
    }

    canActivatePlantFood() {
        let queryResult = this.canFireAtTargetsInLane();
        return (~queryResult) & 1;
    }

    onGridCellUpdated(target) {
        let queryResultNext = 0, isMatch = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0;
        let localData = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResult = this.canFireAtTargetsInLane();
        PlantShineVine.processEscapeRootStepFourth((resolvedEntity + 176), 1, (((queryResult & 1) == 0) ? 2 : (2 + 1)), entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            queryResultNext = PlantShineVine.getStaticClassVariant2();
            isMatch = resolvedEntity.isInstanceOf(queryResultNext);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.clear(entityWeakRef);
        PlantShineVine.processEnlightenmintStep(localData, this.plant, resolvedEntity, Memory.readFloat64(target, 112), Memory.readFloat32(target, 116));
        let queryResultAlt = PlantShineVine.processSun(localData);
        return queryResultAlt;
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    handleVirtualFrameworkStepFifth() {
        let animRig = Plant.getAnimRig(this.plant);
        return animRig.playWalkAnim();
    }

    static processGoldbloomStep(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntity = 0, workItemNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        timeMgr = target;
        resolvedEntity = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        workItem = Memory.readUint8(resolvedEntity, 232);
        shouldJumpFirst = false;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                WeakRef.copyAssign((zombie + 128), target);
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(zombie, 140, (BitUtils.toInt32Bits(timeMgr.curTime)));
                Engine.executeHelperVariant88(zombie);
                Engine.executeHelperVariant89(zombie);
                CollectableLawnMower.registerStates(zombie, 0);
                computedMetric = zombie.onWakeUp();
                return computedMetric;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (Memory.readInt64(resolvedEntity, 240) != 0)) {
            workItemNext = queryResultExtra;
            resolvedEntity = WeakRef.resolve(target);
            CrazyOlafTest.processCrazyOlafTestStepSeventh(resolvedEntity, (workItemNext + 232));
        }
        WeakRef.copyAssign((zombie + 128), target);
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 140, (BitUtils.toInt32Bits(timeMgr.curTime)));
        Engine.executeHelperVariant88(zombie);
        Engine.executeHelperVariant89(zombie);
        CollectableLawnMower.registerStates(zombie, 0);
        computedMetric = zombie.onWakeUp();
        return computedMetric;
    }

    static processShineVineStep(zombie, target, context) {
        let workItemFifth = 0, workItemSixth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0;
        let result = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        computedMetricNext = workItemFifth;
        computedMetricAlt = workItemSixth;
        workItemNext = target;
        shouldJumpFirst = false;
        shouldJumpSecond = false;
        if (computedMetricNext != -1) {
            if ((computedMetricAlt) == -1) {
                computedMetricAlt = Math.floor((Memory.readFloat32(context, 4) + -160.0) / 76.0);
            }
            localData = -100;
            localDataSeventh = localData;
            localDataNext = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
            localDataAlt = 0;
            localDataEighth = 1;
            localDataAux = 0;
            localDataExtra = 0;
            Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, PlantShineVine.staticDescriptorPrimary));
            localDataNinth = PlantShineVine.staticDescriptorSecondary;
            Engine.executeHelperVariant194((localDataNext + 8), localDataFifth, localDataNext);
            localDataSeventh = computedMetric;
            localDataEighth = 1;
            Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, PlantShineVine.staticDescriptorTertiary));
            localDataNinth = PlantShineVine.staticDescriptorFourth;
            workItem = localDataAux;
            workItemAlt = localDataNext + 8;
            workItemAux = localDataFifth;
            workItemExtra = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
            if (workItem == localDataExtra) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemAux + 8) + 12));
                Memory.writeInt64(workItem, (workItemExtra + 16));
                Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemAux + 8));
                Memory.writeInt64(workItem, 40, localDataNinth);
                localDataAux = localDataAux + 48;
            }
        } else {
            computedMetricNext = Math.floor((Memory.readFloat32(context, 4) + -160.0) / 76.0);
            if ((computedMetricAlt) != -1) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                computedMetricAlt = Math.floor((Memory.readFloat32(context, 4) + -160.0) / 76.0);
                shouldJumpSecond = true;
            }
        }
        let queryResultNext = Engine.executeHelperVariant189(zombie, (workItemNext), localDataNext);
        localDataNext = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResultNext;
        if (zombie != 0) {
            if (workItemNext != zombie) {
                do {
                    (workItemNext - 48).destroy();
                    workItemNext = workItemNext - 48;
                } while (zombie != workItemNext);
                result = localDataAlt;
                queryResult = Memory.release(result);
                return queryResult;
            }
            result = zombie;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processCeleryStalkerStepSecondary(context) {
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let queryResult = BoardEvents.getSubsystem();
        result = queryResult;
        resolvedEntity = context;
        if (result != 0) {
            PlantShineVine.processNoctarineStep(result, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            return resolvedEntity;
        }
        return 0;
    }

    static processEnlightenmintStep(zombie, target, context, duration, targetX) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(zombie, 8, target);
        Memory.writeInt64(zombie, 16, context);
        Memory.writeFloat32(zombie, 24, duration);
        Memory.writeFloat32(zombie, 28, targetX);
        Memory.writeInt32(zombie, 32, 0);
        Memory.writeInt64(zombie, SunProducer.ClassDescriptor);
        let queryResult = engine.messageRouter.destroyAndFree(PlantShineVine.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie, target);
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

    static processSun(zombie) {
        let queryResultSeventh = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, queryResultNext = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultAlt = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0;
        let computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0, computedMetricSlot18 = 0.0, computedMetricSlot19 = 0.0, computedMetricSlot20 = 0.0, computedMetricSlot21 = 0.0, computedMetricSlot22 = 0.0, computedMetricSlot23 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let computedMetricSlot24 = (zombie.positionZ) + (Memory.readInt32((Memory.readInt64(zombie, 16)) + 64));
        result = zombie;
        workItemSlot19 = computedMetricSlot24;
        shouldJumpThird = false;
        enterBranchSixth = false;
        enterBranchSeventh = false;
        shouldJumpStep13 = false;
        while (true) {
            shouldJumpStep12 = false;
            while (enterBranchSeventh || true) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                shouldJumpStep11 = false;
                if (enterBranchEighth || (enterBranchSixth || (workItemSlot19 >= 1))) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    shouldJumpStep10 = false;
                    if (!enterBranchStep9) {
                        if (enterBranchSixth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            workItemSlot16 = 4022730752;
                            workItemSlot17 = 945986875574848801;
                            workItemSlot20 = 624;
                            workItemSlot21 = engine.app;
                            workItemSlot23 = 2636928640;
                            computedMetricSlot16 = 0.0;
                            computedMetricSlot17 = 2.3283064e-10;
                            computedMetricSlot18 = 76.0;
                            computedMetricSlot19 = 80.0;
                            computedMetricSlot20 = -40.0;
                            computedMetricSlot21 = 40.0;
                            computedMetricSlot22 = 170.0;
                            computedMetricSlot23 = -160.0;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        do {
                            if (!enterBranchStep9) {
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                shouldJumpFirst = false;
                                if ((workItemSlot19) >= 100) {
                                    StringUtils.assign(localDataSixth, "sun", 3);
                                    workItemSlot18 = -50;
                                } else {
                                    if ((workItemSlot19) < 75) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        StringUtils.assign(localDataSixth, "sun_large", 9);
                                        workItemSlot18 = -75;
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            enterBranchSeventh = false;
                            enterBranchSixth = false;
                            queryResultSeventh = Engine.executeHelperVariant352(Memory.readInt64((Memory.readInt64(workItemSlot21)) + 2472), localDataSixth);
                            localDataExtra = Memory.readInt32((Memory.readInt64(zombie, 8)) + 28);
                            Memory.writeFloat32(localDataAux, (Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24) + zombie.positionX));
                            localData = 0;
                            localDataAlt = 0;
                            Memory.writeFloat32(localDataFifth, (Memory.readFloat32((Memory.readInt64(zombie, 8)) + 32) - zombie.positionY));
                            workItemSlot21 = queryResultSeventh;
                            if (Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68) != 0.0) {
                                queryResult = RandomGenerator.getGlobal();
                                computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                                computedMetricAlt = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot20)) << 3));
                                computedMetricAux = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                                computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAux >> 1) * workItemSlot20)) << 3));
                                workItem = (computedMetricAlt & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
                                Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
                                Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot20)));
                                workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
                                workItemAlt = workItemSlot23 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
                                workItemAux = workItemSlot16 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
                                workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
                                computedMetricFifth = Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68) + (((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) + computedMetricSlot20);
                                computedMetricSixth = (-Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68)) - ((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16);
                                computedMetricSlot15 = (((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) < computedMetricSlot21) ? computedMetricSixth : computedMetricFifth;
                            } else {
                                queryResultNext = RandomGenerator.getGlobal();
                                computedMetricSeventh = (((Memory.readInt64(queryResultNext, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                                computedMetricEighth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * workItemSlot20)) << 3));
                                computedMetricNinth = (((Memory.readInt64(queryResultNext, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                                computedMetricTenth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 397) - ((computedMetricNinth >> 1) * workItemSlot20)) << 3));
                                workItemFifth = (computedMetricEighth & 2147483646) | (Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)) & 18446744071562067968);
                                Memory.writeInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3), ((((-(computedMetricEighth & 1)) & 2567483615) ^ computedMetricTenth) ^ (workItemFifth >> 1)));
                                Memory.writeInt64(queryResultNext, 4992, ((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * workItemSlot20)));
                                workItemSixth = ((Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) >> 11) & 4294967295;
                                workItemSeventh = workItemSlot23 & ((workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) << 7);
                                workItemEighth = workItemSlot16 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)))) << 15);
                                workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))));
                                computedMetricSlot15 = ((((workItemNinth ^ (workItemNinth >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) + computedMetricSlot20;
                            }
                            Memory.writeFloat32(localData, computedMetricSlot15);
                            localDataNext = 1084227584;
                            queryResultAlt = RandomGenerator.getGlobal();
                            computedMetricSlot11 = (((Memory.readInt64(queryResultAlt, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                            computedMetricSlot12 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemSlot20)) << 3));
                            computedMetricSlot13 = (((Memory.readInt64(queryResultAlt, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                            computedMetricSlot14 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 397) - ((computedMetricSlot13 >> 1) * workItemSlot20)) << 3));
                            workItemTenth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)) & 18446744071562067968);
                            Memory.writeInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot14) ^ (workItemTenth >> 1)));
                            Memory.writeInt64(queryResultAlt, 4992, ((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemSlot20)));
                            workItemSlot11 = ((Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) >> 11) & 4294967295;
                            workItemSlot12 = workItemSlot23 & ((workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) << 7);
                            workItemSlot13 = workItemSlot16 & ((workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)))) << 15);
                            workItemSlot14 = workItemSlot13 ^ (workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))));
                            Memory.writeFloat32(localDataAlt, (((((workItemSlot14 ^ (workItemSlot14 >> 18)) * computedMetricSlot17) * computedMetricSlot22) + computedMetricSlot16) + computedMetricSlot22));
                            if ((Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + computedMetricSlot23) / computedMetricSlot18)) >= 4) {
                                localDataNext = 0;
                                Memory.writeFloat32(localDataExtra, (Memory.readFloat32(localDataExtra) + -10.0));
                            }
                            workItemSlot21.onPlantDamaged(localDataAux);
                            Engine.executeHelperVariant93(workItemSlot21, localData, computedMetric, 1);
                            Engine.executeHelperVariant92(workItemSlot21);
                            queryResultAux = engine.messageRouter.destroyAndFree(PlantShineVine.staticDescriptorPrimary);
                            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                            result = queryResultAux;
                            workItemSlot15 = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                            workItemSlot16 = Memory.readInt64(queryResultAux, 8);
                            workItemSlot22 = engine.messageRouter;
                            workItemSlot23 = Memory.readInt64(queryResultAux);
                            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                                do {
                                    queryResultExtra = workItemSlot23.registerOrSerializeFields(workItemSlot21);
                                    result = queryResultExtra;
                                    workItemSlot23 = workItemSlot23 + 48;
                                } while (workItemSlot16 != workItemSlot23);
                                workItemSlot15 = Memory.readInt32(workItemSlot22, 80);
                            }
                            Memory.writeInt32(workItemSlot22, 80, ((workItemSlot15) - 1));
                            workItemSlot16 = 4022730752;
                            workItemSlot23 = 2636928640;
                            if (((workItemSlot15) - 1) == 0) {
                                queryResultFifth = MessageRouter.flushDeferred(workItemSlot22);
                                result = queryResultFifth;
                            }
                            workItemSlot19 = (workItemSlot18) + (workItemSlot19);
                            if ((localDataSixth & 1) != 0) {
                                queryResultSixth = Memory.release(localDataSeventh);
                                result = queryResultSixth;
                            }
                            workItemSlot21 = engine.app;
                        } while ((workItemSlot19) > 0);
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return result;
                }
                shouldJumpFifth = false;
                if ((workItemSlot19) >= 50) {
                    StringUtils.assign(localDataSixth, "sun", 3);
                } else {
                    shouldJumpFourth = false;
                    if ((workItemSlot19) >= 25) {
                        StringUtils.assign(localDataSixth, "sun_medium", 10);
                        workItemSlot18 = 4294967271;
                        shouldJumpFourth = true;
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        StringUtils.assign(localDataSixth, "sun_small", 9);
                        workItemSlot18 = 4294967291;
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
                break;
            }
            workItemSlot18 = -50;
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static processGoldbloomStepSecondary() {
        let queryResult = 0;
        if ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 224)) == 5) {
            queryResult = PlantShineVine.processGoldbloomStepTertiary();
            return (queryResult ^ 1) & 1;
        }
        return 0 & 1;
    }

    static processGoldbloomStepTertiary(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = zombie;
        if ((Memory.readUint8(resolvedEntity, 777)) != 0) {
            resolvedEntity = 1;
        } else {
            resolvedEntity = WeakRef.resolve(zombie + 984);
            resolvedEntity = (Memory.readUint8(resolvedEntity, 115)) != 0;
        }
        return resolvedEntity;
    }

    static processShineVineStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let props = PropsResolver.getCollectableSun(zombie);
        workItemNext = target;
        workItemAlt = zombie;
        if ((props + (Memory.readInt32(workItemAlt, 388))) < workItemNext) {
            LastStandMinigameModule.playBuzzerSound(zombie);
            result = 0;
        } else {
            Memory.writeInt32(zombie, 388, ((Memory.readInt32(zombie, 388)) - (workItemNext)));
            queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot100);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemAlt = engine.messageRouter;
            workItemAux = (Memory.readInt32(zombie, 388)) - (workItemNext);
            workItemExtra = Memory.readInt64(queryResult);
            workItemFifth = engine.messageRouter;
            workItemSixth = Memory.readInt64(queryResult, 8);
            if (workItemExtra != workItemSixth) {
                do {
                    workItemExtra.registerOrSerializeFields(workItemAux);
                    workItemExtra = workItemExtra + 48;
                } while (workItemSixth != workItemExtra);
                workItem = Memory.readInt32(workItemAlt, 80);
            }
            Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemAlt);
            }
            queryResultNext = (Memory.readInt64(workItemFifth)).destroyAndFree(EngineGlobals.staticSlot142);
            Memory.writeInt32((Memory.readInt64(workItemFifth)) + 80, ((Memory.readInt32((Memory.readInt64(workItemFifth)) + 80)) + 1));
            workItem = (Memory.readInt32((Memory.readInt64(workItemFifth)) + 80)) + 1;
            workItemAlt = Memory.readInt64(workItemFifth);
            workItemAux = Memory.readInt64(queryResultNext);
            workItemExtra = Memory.readInt64(queryResultNext, 8);
            if (workItemAux != workItemExtra) {
                do {
                    workItemAux.registerOrSerializeFields(workItemNext);
                    workItemAux = workItemAux + 48;
                } while (workItemExtra != workItemAux);
                workItem = Memory.readInt32(workItemAlt, 80);
            }
            Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemAlt);
            }
            result = 1;
        }
        return result;
    }

    static processSunbean(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(zombie, 8)) & 1) == 0) ? ((Memory.readUint8(zombie, 8)) >> 1) : Memory.readInt64((zombie + 8) + 8);
        workItem = zombie + 8;
        workItemNext = Memory.readUint8(zombie, 8);
        computedMetricNext = workItemAux - 7;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        shouldJumpStep11 = false;
        shouldJumpStep15 = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpSixth = false;
            shouldJumpStep10 = false;
            shouldJumpStep14 = false;
            if (computedMetricNext <= 6) {
                computedMetric = Memory.readInt32(PlantShineVine.staticDescriptorPrimary + (computedMetricNext << 2)) + PlantShineVine.staticDescriptorPrimary;
                shouldJumpFirst = false;
                shouldJumpFifth = false;
                shouldJumpStep9 = false;
                shouldJumpStep13 = false;
                if (!(computedMetric == 0)) {
                    if (computedMetric == 1) {
                        shouldJumpStep13 = true;
                    }
                    if (!shouldJumpStep13) {
                        if (computedMetric == 2) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            if ((computedMetric == 3) || (computedMetric == 5)) break stepGuard;
                            if (computedMetric == 4) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (computedMetric == 6) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    break stepGuard;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                }
                if (!shouldJumpStep14) {
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? zombie.positionX : (workItem + 1)), "sunbean", 7);
                                if (queryResult == 0) {
                                    return 1;
                                }
                            }
                        }
                    }
                }
            }
            if (shouldJumpStep14) {
                shouldJumpStep15 = true;
            }
            if (!shouldJumpStep15) {
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                }
            }
        }
        skipSectionStep16 = Boolean(shouldJumpStep15);
        if (!skipSectionStep16) {
            skipSectionStep12 = Boolean(shouldJumpStep11);
        }
        if (!skipSectionStep16) {
            if (!skipSectionStep12) {
                skipSectionEighth = Boolean(shouldJumpSeventh);
            }
        }
        if (!skipSectionStep16) {
            if (!skipSectionStep12) {
                if (!skipSectionEighth) {
                    skipSectionFourth = Boolean(shouldJumpThird);
                }
            }
        }
        repeatStep26: while (true) {
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            queryResultNext = Engine.executeHelperVariant403(zombie, -1, -1, 0);
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            result = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            workItem = Memory.readInt64(queryResultNext, 152);
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            computedMetricNext = Memory.readInt64(queryResultNext, 160) - Memory.readInt64(queryResultNext, 152);
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            if ((Memory.readInt64(queryResultNext, 160) - workItem) != 0) {
                                workItemNext = 0;
                                computedMetricNext = (computedMetricNext >> 3) * 17216961135462248175;
                                do {
                                    shouldJumpStep17 = false;
                                    if ((Memory.readInt32(workItem)) != 2) {
                                        workItem = workItem + 120;
                                        workItemNext = workItemNext + 1;
                                        if (workItemNext < computedMetricNext) {
                                            shouldJumpStep17 = true;
                                        }
                                        if (!shouldJumpStep17) {
                                            return 0;
                                        }
                                    }
                                } while (shouldJumpStep17);
                                result = 1;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            return result;
                        }
                    }
                }
            }
            skipSectionStep16 = false;
            if (!skipSectionStep12) {
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        if (Memory.readInt64((((workItemNext) & 1) != 0) ? zombie.positionX : (workItem + 1)) == StringUtils.packAscii("marigold")) {
                            return 0;
                        }
                    }
                }
            }
            shouldJumpStep20 = false;
            if (!skipSectionStep12) {
                shouldJumpStep19 = false;
                if (!skipSectionEighth) {
                    shouldJumpStep18 = false;
                    if (!skipSectionFourth) {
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
            if (shouldJumpStep20) {
                continue repeatStep26;
            }
            skipSectionStep12 = false;
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    queryResultAlt = Memory.compare(((((workItemNext) & 1) != 0) ? zombie.positionX : (workItem + 1)), "powerlily", 9);
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    result = queryResultAlt;
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    workItemAlt = (((workItemNext) & 1) != 0) ? zombie.positionX : (workItem + 1);
                }
            }
            shouldJumpStep24 = false;
            if (!skipSectionEighth) {
                shouldJumpStep23 = false;
                if (!skipSectionFourth) {
                    shouldJumpStep22 = false;
                    if (result != 0) {
                        queryResultAux = Memory.compare(workItemAlt, "toadstool", 9);
                        shouldJumpStep21 = false;
                        if (queryResultAux != 0) {
                            queryResultExtra = Memory.compare(workItemAlt, "solarsage", 9);
                            if (queryResultExtra == 0) {
                                return 1;
                            }
                            shouldJumpStep21 = true;
                        }
                        if (shouldJumpStep21) {
                            shouldJumpStep22 = true;
                        }
                        if (!shouldJumpStep22) {
                            return 1;
                        }
                    }
                    if (shouldJumpStep22) {
                        shouldJumpStep23 = true;
                    }
                }
                if (shouldJumpStep23) {
                    shouldJumpStep24 = true;
                }
            }
            if (shouldJumpStep24) {
                continue repeatStep26;
            }
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    return result;
                }
            }
            skipSectionEighth = false;
            if (!skipSectionFourth) {
                queryResultFifth = Memory.compare(((((workItemNext) & 1) != 0) ? zombie.positionX : (workItem + 1)), "solartomato", 11);
            }
            if (!skipSectionFourth) {
                if (queryResultFifth == 0) {
                    return 1;
                }
            }
            shouldJumpStep25 = false;
            if (!skipSectionFourth) {
                shouldJumpStep25 = true;
            }
            if (shouldJumpStep25) {
                continue repeatStep26;
            }
            skipSectionFourth = false;
            queryResultSixth = Memory.compare(((((workItemNext) & 1) != 0) ? zombie.positionX : (workItem + 1)), "enlightenmint", 13);
            if (queryResultSixth == 0) {
                return 1;
            }
            continue repeatStep26;
            break;
        }
    }

    static processEscapeRootStepFourth(zombie) {
        return PlantShineVine.processEscapeRootStepFifth(zombie);
    }

    static processEscapeRootStepFifth(zombie, target, context, outResult) {
        let resolvedEntityNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItem = context;
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie);
        workItemAux = Memory.readInt64(zombie, 8);
        if (workItemAlt != workItemAux) {
            entityWeakRef = localDataAlt + 32;
            do {
                Engine.executeHelperVariant70(localDataAlt, workItemAlt);
                resolvedEntity = 0;
                if (localDataAlt == (workItemNext)) {
                    if (localDataAux == (workItem)) {
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        result = resolvedEntityNext;
                        stepGuard: {
                            if ((result & 1) != 0) {
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                result = queryResult;
                                if (resolvedEntity != 0) break stepGuard;
                            }
                            Engine.executeHelperVariant414(result, localDataAlt);
                        }
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        resolvedEntity = 1;
                    }
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                }
                if ((resolvedEntity) != 0) return result;
                workItemAlt = workItemAlt + 40;
            } while (workItemAux != workItemAlt);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSunflower", 24);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantShineVine.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantShineVine.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantShineVine.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 480, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantSunflower", rtClassAlt, PlantSunflower.createInstance);
                PlantShineVine.registerReflection();
                workItem = Memory.readInt64(workItemAux, 480);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantTwinSunflower", workItem, PlantTwinSunflower.createInstance);
            PlantShineVine.registerReflectionVariant2();
            result = Memory.readInt64(PlantShineVine.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantTwinSunflower", 24);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PrismBeamTracker", 88);
        }
    }

    static getMagnifyingGrassProps(zombie) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            rtClass = MagnifyingGrassProps.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static getAsPlantAnimRig_MagnifyingGrass(zombie, target) {
        let animRig = 0, queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItem = target;
        if ((zombie.positionX) != 0) {
            result = 0;
        } else {
            if (((workItem) & 1) == 0) {
                PlantShineVine.processShineVineStepTertiary(zombie);
            }
            Memory.writeUint8(zombie, 24, 1);
            timeMgr = TimeManager.getInstance();
            Memory.writeInt32(zombie, 28, (timeMgr.currentTime));
            animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
            timeMgr = animRig;
            if (timeMgr != 0) {
                timeMgr = rt_dynamic_cast<PlantAnimRig_MagnifyingGrass>timeMgr;
            }
            localData = 0;
            localData = 14;
            localDataNext = 0;
            localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResult = PopAnimRig.playClip(timeMgr, computedMetric, 0, localDataAlt);
            workItemNext = queryResult;
            if ((workItemNext) != -1) {
                if ((Memory.readInt32(timeMgr, 588)) != 2) {
                    Memory.writeFloat64((timeMgr + 588), 1e-323);
                }
            }
            Memory.writeInt32((Memory.readInt64(zombie, 8)) + 208, Number.MAX_VALUE);
            result = 1;
        }
        return result;
    }

    static processShineVineStepTertiary(zombie) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = PlantShineVine.getMagnifyingGrassProps(zombie);
        let queryResultNext = PlantShineVine.processShineVineStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), Memory.readInt32(queryResult, 452));
        Memory.writeInt32(zombie, 156, ((Memory.readInt32(zombie, 156)) + (Memory.readInt32(queryResult, 452))));
        result = queryResultNext;
        stepGuard: {
            if (((Memory.readInt32(zombie, 156)) + (Memory.readInt32(queryResult, 452))) >= 500) {
                queryResultAlt = Engine.executeHelperVariant207();
                localDataNext = 0;
                localData = 0;
                queryResultAux = StringUtils.byteLength(Memory.readInt64(EngineGlobals.staticSlot212));
                workItem = queryResultAlt;
                workItemNext = Memory.readInt64(EngineGlobals.staticSlot212);
                workItemAlt = queryResultAux;
                if (workItemAlt >= -16) break stepGuard;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, workItemNext, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Engine.executeHelperVariant208(workItem, computedMetric, 100.0);
                        Engine.executeHelperVariant207();
                        queryResultExtra = Engine.executeHelperVariant209();
                        return queryResultExtra;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Engine.executeHelperVariant208(workItem, computedMetric, 100.0);
                    Engine.executeHelperVariant207();
                    queryResultExtra = Engine.executeHelperVariant209();
                    return queryResultExtra;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemNext, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
                Engine.executeHelperVariant208(workItem, computedMetric, 100.0);
                Engine.executeHelperVariant207();
                queryResultExtra = Engine.executeHelperVariant209();
                result = queryResultExtra;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ShineVineProps", 0);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantShineVine", 48);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ShineVineProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getAsPlantMagnifyingGrass(targetPlant) {
        let props = 0, queryResultAlt = 0, queryResultExtra = 0, rtClass = 0, isMatch = 0, workItemAlt = 0, queryResult = 0, queryResultAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (targetPlant + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(this.basePlant, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        workItemNext = this.basePlant;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.basePlant);
        resolvedEntityNext = WeakRef.resolve(resolvedEntityNext + 272);
        let queryResultNext = PlantShineVine.processSunbean(resolvedEntityNext);
        if ((queryResultNext & 1) != 0) {
            props = this.getProps();
            queryResultAlt = PlantShineVine.processShineVineStepEighth((props + 456), targetPlant);
            resolvedEntityNext = queryResultAlt ^ 1;
        } else {
            resolvedEntityNext = 0;
        }
        resolvedEntity = WeakRef.resolve(workItemNext);
        result = queryResultAux;
        resolvedEntity = Memory.readInt64(resolvedEntity, 128);
        if (((resolvedEntityNext) & 1) != 0) {
            if (resolvedEntity == 0) {
                workItem = 0;
                this.isStateFlagActive = workItem;
                entityWeakRefNext = Sexy_Delegate2_SunProducer_BoardEntity.ClassDescriptor;
                Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantShineVine.staticDescriptorPrimary));
                queryResultExtra = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot213, entityWeakRefNext);
                return queryResultExtra;
            }
            rtClass = PlantShineVine.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            workItem = isMatch & 1;
            this.isStateFlagActive = workItem;
            entityWeakRefNext = Sexy_Delegate2_SunProducer_BoardEntity.ClassDescriptor;
            Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantShineVine.staticDescriptorPrimary));
            queryResultExtra = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot213, entityWeakRefNext);
            return queryResultExtra;
        }
        if (resolvedEntity != 0) {
            workItemAlt = rt_dynamic_cast<PlantMagnifyingGrass>resolvedEntity;
            result = workItemAlt != null;
            workItem = workItemAlt;
            this.cachedHandle = workItem;
            return result;
        }
        workItem = 0;
        this.cachedHandle = workItem;
        return result;
    }

    static processShineVineStepFourth(zombie) {
        let entityWeakRef = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        let queryResult = PlantAnimRig.prototype.onPopAnimCommand.call(zombie, entityWeakRef);
        workItem = queryResult;
        WeakRef.clear(entityWeakRef);
        return (workItem) & 1;
    }

    processShineVineStepFifth(target) {
        let queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        localData = 0;
        this.computeActionTriggerRect(computedMetric);
        Board.queryEntitiesInGridRect(localData, 2, computedMetric);
        workItem = this;
        workItemAlt = target;
        if (workItemNext != workItemAux) {
            workItemAlt = ((workItemAlt) == 1) ? 8196 : 40964;
            do {
                queryResult = Engine.executeHelperVariant398(Memory.readInt64(workItemNext), (workItemAlt), this.plant);
                if ((queryResult & 1) == 0) {
                    workItem = 1;
                    if (workItemNext == 0) return (workItem);
                    Memory.release(workItemNext);
                    return workItem;
                }
                workItemNext = workItemNext + 8;
            } while (workItemAux != workItemNext);
            workItem = 0;
            if (workItemNext != 0) {
                Memory.release(workItemNext);
                return workItem;
            }
            return workItem;
        }
        workItem = 0;
        if (workItemNext == 0) {
        } else {
            Memory.release(workItemNext);
        }
        return workItem;
    }

    processShineVineStepSixth(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0;
        localData = 0;
        this.computeActionTriggerRect(computedMetric);
        let queryResult = Board.queryEntitiesInGridRect(localData, 2, computedMetric);
        result = queryResult;
        workItem = target;
        if (workItemNext != workItemExtra) {
            workItemAlt = ((workItem) == 1) ? 8196 : 40964;
            do {
                queryResultNext = Engine.executeHelperVariant398(Memory.readInt64(workItemNext), (workItemAlt), this.plant);
                result = queryResultNext;
                workItemAux = Memory.readInt64(workItemNext);
                if ((result & 1) == 0) {
                    queryResultAlt = this.processShineVineStepSeventh(workItemAux, (workItem));
                    result = queryResultAlt;
                }
                workItemNext = workItemNext + 8;
            } while (workItemExtra != workItemNext);
        }
        if (workItemNext != 0) {
            queryResultAux = Memory.release(workItemNext);
            result = queryResultAux;
        }
        return result;
    }

    static processShineVineStepSeventh(zombie, target, context) {
        let queryResultNext = 0, isMatch = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        resolvedEntityNext = context;
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        Engine.executeHelperVariant71(localDataExtra, (Memory.readInt64(workItemNext, 152) + (resolvedEntityNext * 120)));
        computedMetric = simd_scvtf(Memory.readFloat32(localDataAlt));
        localDataSixth = Memory.readInt64(zombie, 8);
        Memory.writeFloat32(localDataSeventh, computedMetric);
        Memory.fill((localDataSixth + 16), 0, 108);
        Engine.executeHelperVariant151(localDataSixth, 2, Memory.readFloat32(localDataAux), 0.0);
        Engine.executeHelperVariant151(localDataSixth, 50, Memory.readFloat32(localDataAux), 0.0);
        target.onAttackAnimationComplete(localDataSixth);
        PlantShineVine.processEscapeRootStepFourth((workItemNext + 176), 1, ((resolvedEntityNext) == 1), entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        if (resolvedEntityNext != 0) {
            queryResultNext = PlantShineVine.getStaticClassVariant2();
            isMatch = resolvedEntityNext.isInstanceOf(queryResultNext);
            resolvedEntityNext = ((isMatch & 1) != 0) ? resolvedEntityNext : 0;
        }
        WeakRef.clear(entityWeakRef);
        let computedMetricNext = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) - Memory.readFloat32((Memory.readInt64(zombie, 8)) + 32);
        PlantShineVine.processEnlightenmintStep(localDataFifth, Memory.readInt64(zombie, 8), resolvedEntityNext, (target.positionX - Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24)), ((target.positionY - target.positionZ) - computedMetricNext), computedMetricNext, Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28));
        PlantShineVine.processSun(localDataFifth);
        if (zombie != 0) {
            workItem = localDataNext;
            if (workItem != zombie) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (zombie != workItem);
                result = localData;
            } else {
                result = zombie;
            }
            Memory.release(result);
        }
        result = localDataTenth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNinth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataEighth;
        if (result != 0) {
            Memory.release(result);
        }
        let queryResultAlt = WeakRef.clear((localDataExtra + 8), localDataExtra);
        return queryResultAlt;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_ShineVine", 1064);
        }
    }

    static processChilibeanStepVariant22(zombie, target) {
        let allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let queryResult = RandomGenerator.getGlobal(zombie);
        let computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        let computedMetricFifth = Memory.readFloat32((((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + 4) - Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144));
        let computedMetricSixth = Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + (computedMetricFifth * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let queryResultNext = (Memory.readInt64(zombie, 128)).onActionCooldownReset(computedMetricSixth, Memory.readFloat32(zombie, 172), Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)), computedMetricFifth);
        result = queryResultNext;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = queryResultNext * (computedMetricSixth / Memory.readFloat32(zombie, 172));
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultAlt;
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(zombie, 208, (computedMetric + typeDirectory.entityFlags));
        return computedMetric + typeDirectory.entityFlags;
    }

    static processNoctarineStep(zombie, target, outResult) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let queryResultNext = WeakRef.initEmpty(outResult);
        result = queryResultNext;
        workItem = target;
        workItemNext = Memory.readInt64(zombie, 136);
        workItemAlt = Memory.readInt64(zombie, 144);
        if (workItemNext != workItemAlt) {
            do {
                WeakRef.copyAssign(outResult, workItemNext);
                resolvedEntity = WeakRef.resolve(outResult);
                result = queryResultAlt;
                shouldJumpFirst = false;
                if ((Memory.readInt32(resolvedEntity, 320)) != (workItem)) {
                    WeakRef.clear(outResult);
                    queryResult = WeakRef.initEmpty(outResult);
                    result = queryResult;
                    workItemNext = workItemNext + 8;
                    if (workItemAlt != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        return result;
    }

    static processShineVineStepEighth(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 272);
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
                                resolvedEntity = workItemNinth;
                                return (resolvedEntity) ^ 1;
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
                            resolvedEntity = workItemNinth;
                            return (resolvedEntity) ^ 1;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            resolvedEntity = workItemNinth;
                            return (resolvedEntity) ^ 1;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            resolvedEntity = workItemNinth;
                            return (resolvedEntity) ^ 1;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        resolvedEntity = workItemNinth;
        return (resolvedEntity) ^ 1;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantShineVine.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantShineVine.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantShineVine.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1968, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PowerPropertySheet", rtClassAlt, PowerPropertySheet.createInstance);
                DuplicatableProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1968);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsSunProducer", workItem, PowerPropsSunProducer.createInstance);
            PlantShineVine.registerReflectionVariant7();
            result = Memory.readInt64(PlantShineVine.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsSunProducer", 72);
        }
    }

}
