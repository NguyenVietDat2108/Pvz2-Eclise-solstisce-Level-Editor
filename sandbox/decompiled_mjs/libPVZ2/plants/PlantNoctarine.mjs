/**
 * PlantNoctarine extends PlantFramework
 * Hierarchy: PlantNoctarine -> PlantFramework -> RtObject
 */
"use strict";

export class PlantNoctarine extends PlantFramework {
    constructor() {
        super();
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!PlantNoctarine._cachedRtClass) {
            PlantNoctarine._cachedRtClass = RtClass.create("PlantNoctarine", PlantFramework.getStaticClass());
            PlantNoctarine.registerReflection();
        }
        return PlantNoctarine._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let props = 0;
        let result = 0, timeMgr = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            timeMgr = TimeManager.getInstance();
            props = this.getProps();
            Memory.writeFloat32(this.plant + 200, (timeMgr.curTime + Memory.readFloat32((Memory.readInt64(props, 152)) + 40)));
            result = props;
        }
        return result;
    }

    onPlantEatenByZombie() {
        let queryResultNext = 0, animRig = 0, workItemNext = 0, props = 0, queryResultAlt = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            queryResultNext = PlantNoctarine.processDusklobberStepVariant13(this.plant);
            animRig = Plant.getAnimRig(this.plant);
            timeMgr = animRig;
            workItem = queryResultNext;
            workItemNext = rt_dynamic_cast<PlantAnimRig_Noctarine>timeMgr;
            Memory.writeUint8(workItemNext, 1060, ((workItem) & 1));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            (((queryResultAlt & 1) != 0) ? timeMgr : 0).onPopAnimCommand(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            timeMgr = TimeManager.getInstance();
            props = this.getProps();
            Memory.writeFloat32(this.plant + 200, (timeMgr.curTime + Memory.readFloat32((Memory.readInt64(props, 152)) + 40)));
            result = props;
        }
        return result;
    }

    onPlantStateUpdated() {
        return this.processNoctarinecloud();
    }

    executeMeleeOrSpecialAction() {
        let result = 0, workItem = 0, workItemNext = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Noctarine>workItemNext;
        }
        let queryResult = PlantNoctarine.processDusklobberStepVariant13(this.plant);
        result = queryResult;
        workItem = queryResult & 1;
        if (this.isStateFlagActive != (result & 1)) {
            this.isStateFlagActive = workItem;
            Memory.writeUint8(workItemNext, 1060, (workItem));
        }
        return result;
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    canBePushedOrPulled() {
        return 0;
    }

    getEffectiveAttackDamage() {
        return;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    handleVirtualFrameworkStepFifth() {
        let result = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            return this.getEffect_PopAnim();
        }
        return result;
    }

    canTargetZombieEntity(target) {
        let queryResultNext = 0, isMatch = 0;
        let workItem = 0;
        let props = this.getProps();
        let queryResult = Engine.executeHelperVariant398(target, 524, this.plant);
        workItem = props;
        if ((queryResult & 1) == 0) {
            queryResultNext = Engine.executeHelperVariant382(target);
            if ((queryResultNext & 1) == 0) {
                isMatch = Zombie.hasCondition(target, "hypnotized");
                if ((isMatch & 1) == 0) return Engine.executeHelperVariant625((workItem + 504), target);
            }
        }
        return 0;
    }

    handleVirtualFrameworkStepVariant16(context) {
        let props = 0;
        let result = 0;
        result = this;
        if (result.isStateFlagActive != 0) {
            props = PlantNoctarine.getProps();
            Memory.writeInt32(context, 8, (Memory.readInt32(props, 460)));
            result = props;
        }
        return result;
    }

    static processConcealmintStep(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantConcealmint.processConcealmintStepSecondary((zombie + 376), target);
    }

    static processCeleryStalkerStepSecondary(context) {
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let queryResult = BoardEvents.getSubsystem();
        result = queryResult;
        resolvedEntity = context;
        if (result != 0) {
            PlantNoctarine.processNoctarineStep(result, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            return resolvedEntity;
        }
        return 0;
    }

    static processImitaterStep(zombie, target, context, options) {
        let workItemExtra = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = workItemExtra;
        workItemNext = context;
        workItemAlt = target;
        workItemAux = options;
        typeDirectory = Memory.readInt64(PlantNoctarine.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), options);
        workItemAux = queryResult;
        if ((typeDirectory + 16) != workItemAux) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAux + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = Engine.executeHelperVariant280(zombie, (workItemAlt), (workItemNext), entityWeakRefNext, workItemExtra);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static processGloomVineStepFourth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, board = 0, queryResultExtra = 0, rtClass = 0, queryResultFifth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0, computedMetricNinth = 0.0, computedMetricTenth = 0.0, computedMetricSlot11 = 0.0;
        let computedMetricSlot12 = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = PlantGloomVine.getAsPlantMoonFlower(zombie);
        result = queryResult;
        workItem = target;
        workItemNext = zombie;
        stepGuard: {
            if ((result & 1) != 0) {
                queryResultNext = Engine.executeHelperVariant571(target);
                result = queryResultNext;
                if ((result & 1) == 0) {
                    localData = 0;
                    localDataNext = 0;
                    PlantGloomVine.processGloomVineStepFifth(zombie, target, localData, 0);
                    queryResultAlt = (Memory.readInt64(target, 128)).onPlantingCompleted();
                    computedMetricAux = simd_scvtf(Memory.readFloat32(target, 184));
                    computedMetricNext = queryResultAlt;
                    computedMetricAlt = queryResultAlt + -0.5;
                    computedMetricExtra = computedMetricAux - (queryResultAlt + -0.5);
                    computedMetricFifth = (queryResultAlt + -0.5) + computedMetricAux;
                    if ((computedMetricAux - (computedMetricNext + -0.5)) <= ((computedMetricNext + -0.5) + computedMetricAux)) break stepGuard;
                    result = localData;
                    if (result != 0) {
                        localDataNext = result;
                        queryResultAux = Memory.release(result);
                        result = queryResultAux;
                    }
                }
            }
            return result;
        }
        computedMetricNext = simd_scvtf(Memory.readFloat32(target, 188));
        workItem = computedMetricNext + computedMetricNext;
        workItemNext = 0;
        computedMetricSixth = 5.0;
        computedMetricSeventh = 9.0;
        computedMetricEighth = computedMetricNext - computedMetricAlt;
        computedMetricNinth = computedMetricAlt + computedMetricNext;
        computedMetricTenth = 1.0;
        do {
            stepGuardSecond: {
                if (computedMetricExtra >= 0.0) {
                    if (computedMetricExtra < computedMetricSixth) {
                        if (computedMetricEighth > computedMetricNinth) break stepGuardSecond;
                        workItemAlt = computedMetricExtra;
                        workItemAux = (workItemNext << 32) >> 29;
                        elapsedDuration = computedMetricSlot12;
                        do {
                            if (computedMetricSlot11 >= 0.0) {
                                if (computedMetricSlot11 < computedMetricSeventh) {
                                    if (Memory.readInt64(localData + workItemAux) == 0) {
                                        board = Board.getCurrent();
                                        localDataAlt = computedMetricSlot11;
                                        queryResultExtra = PlantGloomVine.processGloomVineStep(board, localDataAlt);
                                        workItemExtra = computedMetricSlot11;
                                        if ((queryResultExtra & 1) == 0) {
                                            rtClass = GridSquareMoonFlowerGlow.getStaticClass();
                                            queryResultFifth = Board.createBoardEffect(rtClass, 66, 1);
                                            PlantGloomVine.processGloomVineStepVariant10(queryResultFifth, computedMetric);
                                        }
                                    }
                                }
                            }
                            workItemNext = (workItemNext) + 1;
                            workItemAux = workItemAux + 8;
                            computedMetricSlot11 = computedMetricSlot11 + computedMetricTenth;
                        } while (computedMetricSlot11 <= computedMetricNinth);
                        break stepGuardSecond;
                    }
                }
                workItemNext = (workItemNext) + (workItem);
            }
            computedMetricExtra = computedMetricExtra + computedMetricTenth;
        } while (computedMetricExtra <= computedMetricFifth);
        result = localData;
        if (result != 0) {
        localDataNext = result;
        queryResultAux = Memory.release(result);
        result = queryResultAux;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("NoctarineProps", 552);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantNoctarine", 24);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<NoctarineProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getEffect_PopAnim() {
        let computedMetric = {};
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let props = this.getProps();
        let queryResult = Engine.executeHelperVariant86(this.plant);
        let workItemAux = Memory.readInt64(((this.isStateFlagActive == 0) ? PlantNoctarine.staticDescriptorPrimary : PlantNoctarine.staticDescriptorSecondary) + 8) - Memory.readInt64((this.isStateFlagActive == 0) ? PlantNoctarine.staticDescriptorPrimary : PlantNoctarine.staticDescriptorSecondary);
        let computedMetricFifth = ((((workItemAux >> 3) * 2863311531) - 1) > queryResult) ? queryResult : (((workItemAux >> 3) * 2863311531) - 1);
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultNext = Board.spawnEffectPopAnim(board, rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 0);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_NOCTARINE_EFFECT", entityWeakRef);
        workItem = queryResultNext;
        workItemNext = Memory.readInt64((this.isStateFlagActive == 0) ? PlantNoctarine.staticDescriptorPrimary : PlantNoctarine.staticDescriptorSecondary);
        workItemAlt = (queryResult > 0) ? computedMetricFifth : 0;
        elapsedDuration = Memory.readFloat64(props, 452);
        computedMetricExtra = Memory.readFloat64(this.plant + 24);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(workItem, resolvedEntity, 0);
        let workItemExtra = elapsedDuration;
        elapsedDuration = simd_fcvtzs_2s(simd_pack_f32x2((computedMetricAlt + computedMetricNext), (simd_lane_f32(computedMetricExtra, 1) + simd_lane_f32(elapsedDuration, 1))));
        WeakRef.clear(entityWeakRef, simd_pack_f32x2((computedMetricAlt + computedMetricNext), (simd_lane_f32(computedMetricExtra, 1) + simd_lane_f32(workItemExtra, 1))));
        resolvedEntity = workItemNext + (workItemAlt * 24);
        workItem.getPlantHitOffset(1.5);
        computedMetricAux = simd_scvtf_2s(elapsedDuration);
        Memory.writeFloat64(localData, computedMetricAux);
        EffectPopAnim.setPosition3D(workItem, computedMetric, -1);
        Memory.writeInt32(workItem, 28, 500000);
        EffectPopAnim.playEffectClip(workItem, resolvedEntity, 0);
        let boardNext = Board.getCurrent();
        Board.triggerScreenShake(boardNext, 3, 4294967292, 0.0);
        let queryResultAlt = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
        return queryResultAlt;
    }

    processNoctarinecloud() {
        let computedMetric = 0, workItemAlt = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant277(this, Memory.readFloat32(this.plant + 24), (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)), Memory.readFloat32(this.plant + 32), localData);
        result = Memory.readInt64(PlantNoctarine.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(PlantNoctarine.staticDescriptorPrimary);
        }
        let queryResult = PlantNoctarine.processCeleryStalkerStepSecondary(result, localData, 3);
        workItemNext = queryResult;
        if (workItemNext != 0) {
            computedMetric = workItemNext.enterUnpoweredState();
            workItemAlt = (((Memory.readUint8(computedMetric)) & 1) == 0) ? ((Memory.readUint8(computedMetric)) >> 1) : Memory.readInt64(computedMetric, 8);
            result = computedMetric;
            workItem = Memory.readUint8(computedMetric);
            if (workItemAlt == 14) {
                queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(result, 16) : (result + 1)), "noctarinecloud", 14);
                if (queryResultNext == 0) {
                    result = Memory.readInt64(workItemNext, 128);
                    workItem = Memory.readInt32(this.plant + 300);
                    if ((result.gridCol) < workItem) {
                    Memory.writeInt32(result, 40, (workItem));
                    }
                    queryResultAlt = PlantNoctarine.getAsPlantAnimRig_NoctarineCloud(result, this.isStateFlagActive);
                    return queryResultAlt;
                }
            }
        }
        result = Memory.readInt64(PlantNoctarine.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(PlantNoctarine.staticDescriptorPrimary);
        }
        let queryResultAux = PlantNoctarine.processImitaterStep(result, localData, localDataNext, "noctarinecloud", EngineGlobals.staticSlot82);
        workItemNext = Memory.readInt64(queryResultAux, 128);
        Memory.writeInt32(workItemNext, 40, (Memory.readInt32(this.plant + 300)));
        let queryResultExtra = PlantNoctarine.getAsPlantAnimRig_NoctarineCloudSecondary(workItemNext, this.isStateFlagActive);
        return queryResultExtra;
        if ((result.gridCol) < workItem) {
            Memory.writeInt32(result, 40, (workItem));
        }
        queryResultAlt = PlantNoctarine.getAsPlantAnimRig_NoctarineCloud(result, this.isStateFlagActive);
        return queryResultAlt;
    }

    static getAsPlantAnimRig_NoctarineCloud(zombie, target) {
        let queryResultNext = 0, allocatedBuffer = 0, computedMetricAlt = 0, computedMetricAux = 0, allocatedBufferNext = 0, animRig = 0, workItemFifth = 0;
        let result = 0, timeMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResult = PlantNoctarine.getPropsTertiary(zombie);
        result = queryResult;
        workItem = target;
        workItemNext = queryResult;
        if (result != 0) {
            queryResultNext = PlantNoctarine.getPropsSecondary(zombie);
            Memory.writeUint8(zombie, 32, ((workItem) & 1));
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
            workItemAlt = queryResultNext;
            workItemExtra = (workItem) & 1;
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                timeMgr = allocatedBuffer;
            }
            computedMetricAlt = timeMgr.curTime + Memory.readFloat32((((workItem) & 1) != 0) ? (workItemNext + 484) : (workItemNext + 480));
            Memory.writeFloat32(zombie, 36, computedMetricAlt);
            computedMetricAux = Memory.readFloat32((Memory.readInt64(workItemAlt, 152) + (workItemExtra * 120)) + 40);
            workItem = Memory.readInt64(zombie, 8);
            computedMetric = timeMgr.curTime + computedMetricAux;
            computedMetricNext = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 200);
            if (computedMetric >= Memory.readFloat32(workItem, 200)) {
                if (timeMgr == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    timeMgr = allocatedBufferNext;
                }
                if (computedMetricNext > timeMgr.curTime) {
                    animRig = Plant.getAnimRig(workItem);
                    timeMgr = animRig;
                    workItemFifth = rt_dynamic_cast<PlantAnimRig_NoctarineCloud>timeMgr;
                    Memory.writeUint8(workItemFifth, 1060, (zombie.positionZ));
                    return workItemFifth != null;
                }
            }
            Memory.writeFloat32(workItem, 200, computedMetric);
            animRig = Plant.getAnimRig(workItem);
            timeMgr = animRig;
            workItemFifth = rt_dynamic_cast<PlantAnimRig_NoctarineCloud>timeMgr;
            Memory.writeUint8(workItemFifth, 1060, (zombie.positionZ));
            return workItemFifth != null;
        }
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 36, (BitUtils.toInt32Bits(timeMgr.curTime)));
        return result;
    }

    static getAsPlantAnimRig_NoctarineCloudSecondary(zombie, target) {
        let queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0, resolvedEntityNext = 0, timeMgr = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        let queryResult = PlantNoctarine.getPropsSecondary(zombie);
        workItem = target;
        resolvedEntityNext = queryResult;
        timeMgr = queryResultNext;
        resolvedEntity = WeakRef.resolve(zombie + 16);
        PlantNoctarine.processConcealmintStep(timeMgr, (resolvedEntityNext + 456));
        resolvedEntityNext = WeakRef.resolve(zombie + 24);
        PlantNoctarine.processGloomVineStepFourth(resolvedEntityNext, Memory.readInt64(zombie, 8));
        let animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        resolvedEntityNext = animRig;
        if (resolvedEntityNext != 0) {
            resolvedEntityNext = rt_dynamic_cast<PlantAnimRig_NoctarineCloud>resolvedEntityNext;
        }
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32((Memory.readInt64(zombie, 8)) + 200, (BitUtils.toInt32Bits(timeMgr.curTime)));
        PlantNoctarine.getAsPlantAnimRig_NoctarineCloud(zombie, ((workItem) & 1));
        WeakRef.initFromObject(entityWeakRef, 0);
        localData = 0;
        localDataNext = 0;
        resolvedEntityNext.onPopAnimCommand(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Noctarine", 1064);
        }
    }

    static getPropsSecondary(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<NoctarineCloudProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static getPropsTertiary(zombie) {
        let computedMetric = 0;
        let workItem = 0, typeDirectory = 0, workItemNext = 0;
        let entityWeakRef = 0;
        workItem = zombie;
        typeDirectory = Memory.readInt64(PlantNoctarine.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), "noctarine");
        workItemNext = queryResult;
        if ((typeDirectory + 16) != workItemNext) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRef);
            computedMetric = Engine.executeHelperVariant403(typeDirectory, zombie.gridCol, 0, 0);
            workItem = computedMetric;
            if (workItem != 0) {
                workItem = rt_dynamic_cast<NoctarineProps>workItem;
            }
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_NoctarineCloud", 1064);
        }
    }

    static processDusklobberStepVariant13(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 408);
        if ((Memory.readUint8(workItem, 11)) != 0) {
            return 1;
        }
        return (Memory.readUint8(workItem, 12)) != 0;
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

    static processBombardmintStepVariant12(target, outResult) {
        let queryResultNext = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(target);
        let queryResult = Engine.executeHelperVariant684(queryResultNext, (resolvedEntity + 8), outResult);
        return queryResult;
    }

}
