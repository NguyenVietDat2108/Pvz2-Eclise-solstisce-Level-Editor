/**
 * PlantFirePeashooter extends PlantFramework
 * Hierarchy: PlantFirePeashooter -> PlantFramework -> RtObject
 */
"use strict";

export class PlantFirePeashooter extends PlantFramework {
    constructor() {
        super();
        this.plantfoodDamageEndTime = null;
        this.warmingRadius = null;
    }

    getRtClass() {
        if (!PlantFirePeashooter._cachedRtClass) {
            PlantFirePeashooter._cachedRtClass = RtClass.create("PlantFirePeashooter", PlantFramework.getStaticClass());
            PlantFirePeashooter.registerReflection();
        }
        return PlantFirePeashooter._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantFirePeashooter.ClassDescriptor;
        WeakRef.clear(this.warmingRadius);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantFirePeashooter.ClassDescriptor;
        WeakRef.clear(this.warmingRadius);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = PlantFirePeashooter.processFirePeashooterStepFourth(queryResult, entityWeakRefNext, "WarmingRadius");
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign(this.warmingRadius, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        workItem = this.warmingRadius;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(workItem);
        let props = this.getProps();
        let queryResultAlt = PlantFirePeashooter.processFirePeashooterStep(workItem, (props + 464));
        return queryResultAlt;
    }

    updateCombatActions(target, context) {
        let workItem = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = context;
        if ((queryResult & 1) != 0) {
            return 0;
        }
        let queryResultNext = Engine.executeHelperVariant702(0, 100);
        let props = this.getProps();
        Memory.writeInt32(this.plant + 264, ((Memory.readFloat32(props, 456) > queryResultNext) << 1));
        return Plant.updateCombatCooldowns(this.plant, target, (workItem), Memory.readFloat32(props, 456));
    }

    onPlantStateEntered() {
        let audioMgr = 0;
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return AudioSystem.playEvent(audioMgr, "Play_Plant_FirePeaShooter_PlantFood_End", 0);
    }

    updatePlantFoodTick() {
        let result = 0, timeMgr = 0;
        let iterEnd = 0.0;
        result = this;
        iterEnd = this.plantfoodDamageEndTime;
        if (result.plantfoodDamageEndTime > 0.0) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > iterEnd) {
                this.processFirePeashooterStepFifth();
                return this.processFirePeashooterStepSixth();
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let props = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        super.activatePlantFood();
        let isMatch = WeakRef.isValid(this.warmingRadius);
        result = isMatch;
        workItem = this.warmingRadius;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            props = this.getProps();
            queryResult = PlantFirePeashooter.processFirePeashooterStep(resolvedEntity, (props + 848));
            result = queryResult;
        }
        return result;
    }

    finishPlantFood() {
        let props = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        super.finishPlantFood();
        this.plantfoodDamageEndTime = -1.0;
        let isMatch = WeakRef.isValid(this.warmingRadius);
        result = isMatch;
        workItem = this.warmingRadius;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            props = this.getProps();
            queryResult = PlantFirePeashooter.processFirePeashooterStep(resolvedEntity, (props + 464));
            result = queryResult;
        }
        return result;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            if (queryResult == 0) {
                queryResultNext = this.canFireAtTargetsInLane();
                if ((queryResultNext & 1) != 0) {
                    this.processFirePeashooterStepFifth();
                    this.getAsPlantAnimRig_FirePeashooter();
                    return 1;
                }
            }
        }
        return 0;
    }

    handleVirtualFirePeashooterStep() {
        let props = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.warmingRadius);
        result = isMatch;
        workItem = this.warmingRadius;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            props = this.getProps();
            queryResult = PlantFirePeashooter.processFirePeashooterStep(resolvedEntity, (props + 464));
            result = queryResult;
        }
        return result;
    }

    static getStaticClass() {
        if (!ComponentWarmingRadius._cachedRtClass) {
            ComponentWarmingRadius._cachedRtClass = RtClass.create("ComponentWarmingRadius", PlantFramework.getStaticClass());
            ComponentWarmingRadius.registerReflection();
        }
        return ComponentWarmingRadius._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentWarmingRadiusProps", 760);
        }
    }

    static processFirePeashooterStep(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantFirePeashooter.processFirePeashooterStepSecondary((zombie + 376), target);
    }

    static processFirePeashooterStepSecondary(zombie, target) {
        let targetX = 0, targetXNext = 0;
        Memory.writeInt32(zombie, 16, (Memory.readInt32(target, 16)));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        if (zombie != target) {
            targetX = (((target.positionX) & 1) != 0) ? target.gridCol : ((target + 24) + 1);
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            WeakRef.copyAssign((zombie + 80), (target + 80));
            Engine.executeHelperVariant146((zombie + 88), target.renderScale, target.facingDirection);
            Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
            Engine.executeHelperVariant149((zombie + 120), Memory.readInt64(target, 120), Memory.readInt64(target, 128));
            Engine.executeHelperVariant150((zombie + 144), Memory.readInt64(target, 144), Memory.readInt64(target, 152));
        } else {
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            WeakRef.copyAssign((zombie + 80), (target + 80));
        }
        Memory.writeUint8(zombie, 168, (Memory.readUint8(target, 168)));
        WeakRef.copyAssign((zombie + 176), (target + 176));
        Memory.writeInt32(zombie, 184, (Memory.readInt32(target, 184)));
        WeakRef.copyAssign((zombie + 200), (target + 200));
        if (zombie != target) {
            Engine.executeHelperVariant146((zombie + 208), Memory.readInt64(target, 208), Memory.readInt64(target, 216));
            Memory.writeInt32(zombie, 232, (Memory.readInt32(target, 232)));
            Engine.executeHelperVariant147((zombie + 240), Memory.readInt64(target, 240), Memory.readInt64(target, 248));
            Engine.executeHelperVariant148((zombie + 264), target.gridCellX, target.gridItemTypeRef);
            WeakRef.copyAssign((zombie + 296), (target + 296));
            Engine.executeHelperVariant146((zombie + 304), target.hasCustomAnimRig, target.animRigRef);
            Memory.writeInt32(zombie, 328, (target.zombieRuntimeFlags));
            Engine.executeHelperVariant147((zombie + 336), target.activeStateId, target.stateElapsedTime);
            Engine.executeHelperVariant148((zombie + 360), Memory.readInt64(target, 360), Memory.readInt64(target, 368));
        } else {
            WeakRef.copyAssign((zombie + 296), (target + 296));
        }
        return zombie;
    }

    static processBombardmintStep(zombie, target, context, options, outResult) {
        Memory.writeInt32(outResult, 8, (context << 6));
        Memory.writeInt32(outResult, 12, (options * 76));
        Memory.writeInt32(outResult, ((zombie << 6) + 200));
        Memory.writeInt32(outResult, 4, ((target * 76) + 160));
        return;
    }

    static processFirePeashooterStepTertiary(zombie, target) {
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

    static processFirePeashooterStepFourth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantFirePeashooter.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("FirePeashooterProps", 1232);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantFirePeashooter", 32);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<FirePeashooterProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processFirePeashooterStepFifth() {
        let allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, typeDirectory = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0;
        typeDirectory = WeakRef.resolve(this.plant.propertySheet);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        let workItemAlt = typeDirectory;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItem = Memory.readInt64(workItemAlt, 152);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemNext, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultNext;
            typeDirectory = allocatedBuffer;
        }
        this.plantfoodDamageEndTime = typeDirectory.entityFlags + Memory.readFloat32(workItem, 160);
        return result;
    }

    processFirePeashooterStepSixth() {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let props = this.getProps();
        PlantFirePeashooter.processBombardmintStep(Memory.readInt32(this.plant + 188), Memory.readInt32(this.plant + 184), 1, 1, computedMetric);
        computedMetricNext = simd_scvtf(Memory.readFloat32(localData));
        localData = computedMetricNext + 32.0;
        let computedMetricAux = 8 - (Math.floor((Memory.readFloat32(this.plant + 24) + -200.0) * 0.015625));
        computedMetricAlt = (Memory.readFloat32(props, 452) <= computedMetricAux) ? Memory.readFloat32(props, 452) : computedMetricAux;
        let workItem = computedMetricAlt;
        computedMetricAlt = simd_scvtf(Memory.readFloat32(localDataAux));
        let workItemNext = ((workItem << 6) + -32.0) + computedMetricAlt;
        localDataAux = workItemNext;
        Engine.executeHelperVariant192(localDataNext, 6, computedMetric, Memory.readInt32(this.plant + 184), (Memory.readInt32(this.plant + 184)), (((workItem << 6) + -32.0) + computedMetricAlt), computedMetricAlt, Memory.readFloat32(localDataAux), 0.015625);
        this.processFirePeashooterStepSeventh(localDataNext);
        result = localDataNext;
        if (result != 0) {
            localDataAlt = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processFirePeashooterStepSeventh(zombie, target) {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 312));
        workItemAlt = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant572(Memory.readInt64(zombie, 8), (Memory.readInt64(workItemAlt, 152) + 120), localDataSixth);
        let computedMetric = zombie.isUndergroundOrLowPlant(1);
        localData = (computedMetric | localData) | 6656;
        resolvedEntity = Memory.readInt64(target, 8);
        workItemAlt = Memory.readInt64(target);
        if (workItemAlt != resolvedEntity) {
            do {
                result = Memory.readInt64(workItemAlt);
                workItem = Memory.readInt32((Memory.readInt64(workItemAlt)) + 36);
                workItemNext = Memory.readInt32((Memory.readInt64(zombie, 8)) + 36);
                shouldJumpFirst = false;
                if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                    if (((workItem) & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (enterBranchSecond || (((workItemNext) & 1) != 0)) {
                    enterBranchThird = Boolean(enterBranchSecond);
                    if (enterBranchThird || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                        result.onAttackAnimationComplete(localDataSixth);
                    }
                }
                workItemAlt = workItemAlt + 8;
            } while (resolvedEntity != workItemAlt);
        }
        if (zombie != 0) {
            workItem = localDataFifth;
            if (workItem != zombie) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (zombie != workItem);
                result = localDataExtra;
            } else {
                result = zombie;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    getAsPlantAnimRig_FirePeashooter() {
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        workItemNext = Memory.readInt32(this.plant + 188);
        if (workItem != 0) {
            workItem = rt_dynamic_cast<PlantAnimRig_FirePeashooter>workItem;
        }
        let props = this.getProps();
        let workItemAlt = ((8 - (workItemNext)) < (Memory.readFloat32(props, 452))) ? (8 - (workItemNext)) : (Memory.readFloat32(props, 452));
        PlantFirePeashooter.processPOPANIMEFFECTSFIREPEASHOOTER(workItem, workItemAlt, Memory.readFloat32(props, 452));
        let queryResult = PlantFirePeashooter.getCachedStringList(workItem, computedMetric);
        return queryResult;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_FirePeashooter", 1088);
        }
    }

    static processPOPANIMEFFECTSFIREPEASHOOTER(zombie, target) {
        let board = 0, rtClass = 0, queryResult = 0, rtClassNext = 0, rtClassAlt = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 34, 69);
        Memory.writeUint16(allocatedBuffer, 32, 21065);
        Memory.writeBlock128(entityWeakRef, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(entityWeakRef, entityWeakRefNext);
        workItem = target;
        if ((workItem) > 0) {
            localData = TimeMgr.ClassDescriptor;
            workItemNext = zombie + 1064;
            workItemExtra = 0;
            do {
                board = Board.getCurrent();
                rtClass = Effect_PopAnim.getStaticClass();
                queryResult = Board.spawnEffectPopAnim(board, rtClass);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (queryResult + 8));
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                result = Memory.readInt64(zombie, 1072);
                workItemAux = queryResult;
                if (result < (Memory.readInt64(zombie, 1080))) {
                    WeakRef.copyHandle(result, entityWeakRef);
                    Memory.writeInt64(zombie, 1072, (Memory.readInt64(zombie, 1072) + 8));
                } else {
                    PlantFirePeashooter.processFirePeashooterStepTertiary(workItemNext, entityWeakRef);
                }
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefAlt);
                typeDirectory = WeakRef.resolve(entityWeakRefNext);
                if (Memory.readInt64(workItemAlt, 4040) == 0) {
                    rtClassNext = RtClass.create();
                    Memory.writeInt64(workItemAlt, 4040, rtClassNext);
                    rtClassAlt = PopAnimRig.getStaticClass();
                    rtClassNext.initializeRtClass("EffectAnimRig_FirePeashooterFireSquare", rtClassAlt, EffectAnimRig_FirePeashooterFireSquare.createInstance);
                    PlantFirePeashooter.registerReflectionVariant5();
                }
                EffectPopAnim.attachRig(workItemAux, typeDirectory);
                queryResultNext = Engine.executeHelperVariant62(workItemAux);
                PlantFirePeashooter.processFirePeashooterStepEighth(queryResultNext, workItemAux);
                queryResultAlt = Engine.executeHelperVariant62(workItemAux);
                workItemAux = queryResultAlt;
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                computedMetric = Memory.readFloat32(zombie, 1060);
                if (typeDirectory == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, localData);
                    typeDirectory = allocatedBufferNext;
                }
                Memory.writeFloat32(workItemAux, 600, ((computedMetric * workItemExtra) + typeDirectory.entityFlags));
                Memory.writeUint8(workItemAux, 604, 0);
                workItemExtra = (workItemExtra) + 1;
            } while (workItemExtra < (workItem));
        }
        let queryResultAux = WeakRef.clear(entityWeakRefNext);
        return queryResultAux;
    }

    static getCachedStringList(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetricAlt = 0;
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let computedMetric = 0, computedMetricNext = 0, isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        result = zombie;
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || (((Memory.atomicLoad(PlantFirePeashooter.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    workItemSixth = Memory.readInt64(zombie, 1064);
                    if (Memory.readInt64(zombie, 1072) != workItemSixth) {
                        workItemNext = 0;
                        workItemAlt = 0;
                        workItemAux = 76;
                        do {
                            computedMetric = ((Memory.readInt32(target, 4)) * (workItemAux)) + 222;
                            computedMetricNext = (((workItemAlt) + (Memory.readInt32(target))) << 6) + 232;
                            Memory.writeFloat32(localData, (Memory.readFloat32(workItemExtra, 3684) + computedMetricNext));
                            Memory.writeFloat32(localDataNext, (Memory.readFloat32(workItemFifth, 3688) + computedMetric));
                            queryResultNext = ObjectIdManager.getInstance((Memory.readFloat32(workItemExtra, 3684) + computedMetricNext), (Memory.readFloat32(workItemFifth, 3688) + computedMetric), computedMetricNext);
                            ObjectIdManager.lookupHandle(queryResultNext, (workItemSixth + workItemNext), entityWeakRef);
                            isMatch = WeakRef.isNull(entityWeakRef);
                            workItem = queryResultNext;
                            stepGuard: {
                                if ((isMatch & 1) == 0) {
                                    queryResult = WeakRef.getTableId(entityWeakRef);
                                    queryResultAlt = ObjectIdManager.getTable(workItem, queryResult);
                                    result = queryResultAlt;
                                    if (result != 0) {
                                        queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                        workItem = queryResultAux;
                                        break stepGuard;
                                    }
                                }
                                workItem = 0;
                            }
                            WeakRef.clear(entityWeakRef);
                            queryResultExtra = EffectPopAnim.setPosition3D(workItem, computedMetricAlt, 412000);
                            result = queryResultExtra;
                            workItemNext = workItemNext + 8;
                            workItemAlt = workItemAlt + 1;
                            workItemSixth = Memory.readInt64(zombie, 1064);
                        } while (((Memory.readInt64(zombie, 1072) - workItemSixth) >> 3) > workItemAlt);
                    }
                    return result;
                }
                queryResultFifth = NativeRuntime.StaticInitGuard.acquire(PlantFirePeashooter.staticDescriptorPrimary);
                result = queryResultFifth;
                if (result == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            Memory.writeInt32(PlantFirePeashooter.staticDescriptorSecondary, 3267624960);
            Memory.writeInt32(PlantFirePeashooter.staticDescriptorTertiary, 3270508544);
            queryResultSixth = NativeRuntime.StaticInitGuard.release(PlantFirePeashooter.staticDescriptorPrimary);
            result = queryResultSixth;
            enterBranchSecond = true; continue;
            break;
        }
    }

    static processFirePeashooterStepEighth(zombie, target) {
        let queryResult = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = zombie;
        if (target != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
            WeakRef.copy(entityWeakRef, entityWeakRefNext);
            WeakRef.assign((zombie + 592), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 608);
        }
    }

}
