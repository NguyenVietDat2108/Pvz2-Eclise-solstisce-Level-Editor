/**
 * GeneralZombieModule extends LevelModule
 * Hierarchy: GeneralZombieModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class GeneralZombieModule extends LevelModule {
    constructor() {
        super();
        this.phaseSpawnTime = null;
        this.phaseEndTime = null;
        this.activePhase = null;
        this.numTimesKilled = null;
        this.phaseSpawned = null;
        this.waitingForLastStand = null;
    }

    getRtClass() {
        if (!GeneralZombieModule._cachedRtClass) {
            GeneralZombieModule._cachedRtClass = RtClass.create("GeneralZombieModule", LevelModule.getStaticClass());
            GeneralZombieModule.registerReflection();
        }
        return GeneralZombieModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0;
        let result = 0, computedMetric = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricNext = 0;
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, GeneralZombieModule.staticDescriptorPrimary));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot79, localDataAlt);
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, GeneralZombieModule.staticDescriptorSecondary));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot18, localDataAlt);
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, GeneralZombieModule.staticDescriptorTertiary));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot122, localDataAlt);
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, GeneralZombieModule.staticDescriptorFourth));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot73, localDataAlt);
        localDataAlt = Sexy_Delegate2_Zombie_DamageInfo_const.ClassDescriptor;
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, GeneralZombieModule.staticDescriptorFifth));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot92, localDataAlt);
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, Memory.readBlock128(GeneralZombieModule.staticDescriptorEntry6));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItem = Memory.readInt64(queryResult, 264);
        if (result.gridCellX != result.gridItemTypeRef) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricNext + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 264, (result.gridCellX + 48));
        } else {
            queryResultNext = Engine.executeHelperVariant45((result + 256), computedMetricNext);
            result = queryResultNext;
        }
        return result;
    }

    drawModuleBackground(target) {
        let allocatedBuffer = 0, queryResultNext = 0, resolvedEntityNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, typeDirectory = 0;
        let entityWeakRef = 0;
        let queryResult = Engine.executeHelperVariant64();
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 128);
        workItemNext = queryResult;
        if (Memory.readInt64(result, 136) == Memory.readInt64(result, 128)) {
            return result;
        }
        workItemAux = 0;
        workItemExtra = 0;
        workItemSixth = 12297829382473034411;
        typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
        do {
            resolvedEntity = Memory.readInt64(workItemFifth, 1568);
            if (resolvedEntity == 0) {
                allocatedBuffer = Memory.allocate(64);
                Memory.writeInt64(allocatedBuffer, 24, 0);
                Memory.writeInt64(allocatedBuffer, 32, 0);
                Memory.writeInt64((allocatedBuffer + 16), 0);
                Memory.writeInt64(allocatedBuffer, typeDirectory);
                Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                Memory.writeInt64(workItemFifth, 1568, allocatedBuffer);
                Memory.writeUint8(allocatedBuffer, 56, 0);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                Memory.writeInt32(allocatedBuffer, 60, -1);
                workItem = Memory.readInt64(workItemNext, 128);
                resolvedEntity = allocatedBuffer;
            }
            queryResultNext = Engine.executeHelperVariant57((resolvedEntity + 8), (workItem + workItemAux));
            workItemAlt = queryResultNext;
            if ((resolvedEntity + 16) != workItemAlt) {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
            } else {
                WeakRef.initEmpty();
            }
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            if ((resolvedEntityNext & 1) != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                if (resolvedEntity != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    Engine.executeHelperVariant469(resolvedEntity, target);
                }
            }
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
            workItem = Memory.readInt64(workItemNext, 128);
            workItemAux = workItemAux + 48;
            workItemExtra = workItemExtra + 1;
        } while ((((Memory.readInt64(workItemNext, 136) - workItem) >> 4) * workItemSixth) > workItemExtra);
        return result;
    }

    drawModuleForeground() {
        this.phaseSpawned = 0;
        this.phaseSpawnTime = simd_splat_gpr(Number.MAX_VALUE);
        this.activePhase = simd_splat_imm(4294967295);
        return;
    }

    onFlagWaveTriggered() {
        let queryResult = 0, computedMetricNext = 0, workItemAux = 0, queryResultNext = 0, computedMetricAlt = 0, allocatedBuffer = 0, queryResultAlt = 0, computedMetricAux = 0, queryResultAux = 0, targetX = 0;
        let queryResultExtra = 0, computedMetricExtra = 0, queryResultFifth = 0, randomRoll = 0, queryResultSixth = 0, computedMetricFifth = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let computedMetric = 0.0, iterEnd = 0.0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        result = this;
        stepGuardSecond: {
            stepGuard: {
                if (result.phaseSpawned == 0) {
                    computedMetric = this.phaseSpawnTime;
                    if (computedMetric < Number.MAX_VALUE) {
                        timeMgr = TimeManager.getInstance();
                        if (timeMgr.curTime <= computedMetric) return result;
                        queryResult = Engine.executeHelperVariant64(this);
                        timeMgr = Memory.readInt64(GeneralZombieModule.staticDescriptorPrimary);
                        workItemNext = queryResult;
                        if (timeMgr == 0) timeMgr = TypeDirectory.getZombieTypeDirectory();
                        computedMetricNext = Engine.executeHelperVariant57((timeMgr + 8), (Memory.readInt64(workItemNext, 128) + (this.activePhase * 48)));
                        workItemAux = (timeMgr + 16) == computedMetricNext;
                        timeMgr = entityWeakRef;
                        resolvedEntity = computedMetricNext;
                        if (workItemAux) break stepGuard;
                        WeakRef.initEmpty();
                        WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 56));
                        break stepGuardSecond;
                    }
                }
                computedMetric = Number.MAX_VALUE;
                iterEnd = this.phaseEndTime;
                if (iterEnd < computedMetric) {
                    timeMgr = TimeManager.getInstance();
                    if (timeMgr.curTime > iterEnd) {
                        this.activePhase = this.activePhase + 1;
                        queryResultNext = Engine.executeHelperVariant64(this);
                        computedMetricAlt = ((Memory.readInt64(queryResultNext, 136) - Memory.readInt64(queryResultNext, 128)) >> 4) * 2863311531;
                        result = queryResultNext;
                        workItem = Memory.readInt64(queryResultNext, 128);
                        timeMgr = queryResultNext;
                        workItemAlt = this.activePhase;
                        if (workItemAlt < computedMetricAlt) {
                            workItemNext = Memory.readInt64(resolvedEntity, 16);
                            if (workItemNext == 0) {
                                allocatedBuffer = Memory.allocate(104);
                                queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
                                Memory.writeInt64(resolvedEntity, 16, allocatedBuffer);
                                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                result = queryResultAlt;
                                workItem = Memory.readInt64(timeMgr, 128);
                                workItemNext = allocatedBuffer;
                            }
                            this.phaseSpawnTime = workItemNext.entityFlags + Memory.readFloat32((workItem + (workItemAlt * 48)) + 24);
                            computedMetricAux = (workItemNext.entityFlags + Memory.readFloat32((workItem + (workItemAlt * 48)) + 24)) + Memory.readFloat32((workItem + (workItemAlt * 48)) + 28);
                            computedMetric = computedMetricAux;
                            this.phaseEndTime = computedMetric;
                            this.phaseSpawned = 0;
                            return result;
                        }
                        this.phaseSpawnTime = Number.MAX_VALUE;
                        this.phaseEndTime = computedMetric;
                        this.phaseSpawned = 0;
                    }
                }
                return result;
            }
            WeakRef.initEmpty();
        }
        let resolvedEntityNext = WeakRef.resolve(timeMgr);
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(timeMgr);
            if (resolvedEntity != 0) {
                resolvedEntity = Memory.readInt32((Memory.readInt64(workItemNext, 128) + (this.activePhase * 48)) + 32);
                if ((Memory.readUint8((Memory.readInt64(workItemNext, 128) + (this.activePhase * 48)) + 36)) != 0) {
                    queryResultAux = GeneralZombieModule.processGeneralZombieModuleStepSecondary();
                    result = queryResultAux;
                    if (result != 0) {
                        targetX = (result.positionX) + ((resolvedEntity) & (~(resolvedEntity >> 31)));
                        resolvedEntity = targetX;
                    }
                }
                queryResultExtra = GeneralZombieModule.processGeneralZombieModuleStepFifth(resolvedEntity);
                computedMetricExtra = Memory.readInt32((Memory.readInt64(workItemNext, 128) + (this.activePhase * 48)) + 44) - Memory.readInt32((Memory.readInt64(workItemNext, 128) + (this.activePhase * 48)) + 40);
                localData = 0;
                queryResultFifth = RandomGenerator.getGlobal();
                randomRoll = RandomGenerator.nextInt(localData, queryResultFifth, localData);
                WeakRef.initEmpty(entityWeakRefNext);
                queryResultSixth = WeakRef.copyAssign(entityWeakRefNext, timeMgr);
                computedMetricFifth = randomRoll + (Memory.readInt32((Memory.readInt64(workItemNext, 128) + (this.activePhase * 48)) + 40) & 4294967295);
                GeneralZombieModule.processGeneralZombieModuleStepFourth(queryResultSixth, entityWeakRefNext, queryResultExtra, computedMetricFifth, Memory.readFloat32((Memory.readInt64(workItemNext, 128) + (this.activePhase * 48)) + 28));
                WeakRef.clear(entityWeakRefNext);
            }
        }
        this.phaseSpawned = 1;
        let queryResultSeventh = WeakRef.clear(timeMgr);
        return queryResultSeventh;
    }

    onLevelCompleted() {
        let computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        this.activePhase = this.activePhase + 1;
        let queryResult = Engine.executeHelperVariant64(this);
        let computedMetricNext = ((Memory.readInt64(queryResult, 136) - Memory.readInt64(queryResult, 128)) >> 4) * 2863311531;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 128);
        workItemNext = queryResult;
        workItemAlt = this.activePhase;
        if (workItemAlt < computedMetricNext) {
            timeMgr = TimeManager.getInstance();
            this.phaseSpawnTime = timeMgr.curTime + Memory.readFloat32((workItem + (workItemAlt * 48)) + 24);
            computedMetricAlt = (timeMgr.curTime + Memory.readFloat32((workItem + (workItemAlt * 48)) + 24)) + Memory.readFloat32((workItem + (workItemAlt * 48)) + 28);
            computedMetric = computedMetricAlt;
            this.phaseEndTime = computedMetric;
            this.phaseSpawned = 0;
            return result;
        }
        this.phaseSpawnTime = Number.MAX_VALUE;
        computedMetric = Number.MAX_VALUE;
        this.phaseEndTime = computedMetric;
        this.phaseSpawned = 0;
        return result;
    }

    configureStageEnvironment() {
        this.phaseSpawnTime = simd_splat_gpr(Number.MAX_VALUE);
        this.phaseSpawned = 0;
        return;
    }

    static getStaticClass() {
        if (!LevelMutatorZombieGeneralLevelModule._cachedRtClass) {
            LevelMutatorZombieGeneralLevelModule._cachedRtClass = RtClass.create("LevelMutatorZombieGeneralLevelModule", LevelModule.getStaticClass());
            LevelMutatorZombieGeneralLevelModule.registerReflection();
        }
        return LevelMutatorZombieGeneralLevelModule._cachedRtClass;
    }

    static processGeneralZombieModuleStep() {
        let queryResult = Engine.executeHelperVariant64();
        return Memory.readInt32(queryResult, 124);
    }

    static processGeneralZombieModuleStepSecondary() {
        let board = Board.getCurrent();
        let queryResult = GeneralZombieModule.getStaticClassVariant2();
        return Board.spawnGridItemAtCell(board, queryResult);
    }

    static processFlyingFireballStepSeventh(zombie, target, context, options) {
        let workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = Board.spawnZombieByType(zombie, entityWeakRef, options, workItem, workItemNext);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = Engine.executeHelperVariant333(Memory.readInt64(zombie, 992));
        let queryResultAlt = queryResultNext.onScaleOrStateChanged(context);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(GeneralZombieModule.staticDescriptorPrimary));
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataAlt, queryResultAux, localDataAlt);
        Memory.writeFloat32(localData, (randomRoll + queryResultAlt));
        Memory.writeFloat32(localDataNext, ((context * 76) + 222));
        BoardEntity.setPosition3D(queryResult, localData);
        return queryResult;
    }

    static processGeneralZombieModuleStepTertiary(zombie, duration) {
        let result = 0, timeMgr = 0;
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(zombie, 1160, (timeMgr.curTime + duration));
        return timeMgr.curTime + duration;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GeneralZombieModule", 48);
        }
    }

    static processGeneralZombieModuleStepFourth(target, context, options, duration) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let workItem = 0;
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = GeneralZombieModule.processFlyingFireballStepSeventh(board, entityWeakRef, options, 4294967291, 0, context);
        WeakRef.clear(entityWeakRef);
        workItem = queryResult;
        if (workItem != 0) {
            rtClass = ZombieGeneralBase.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                rtClassNext = ZombieGeneralBase.getStaticClass();
                isMatchNext = workItem.isInstanceOf(rtClassNext);
                GeneralZombieModule.processGeneralZombieModuleStepTertiary((((isMatchNext & 1) != 0) ? workItem : 0), duration);
            }
        }
        return workItem;
    }

    static processGeneralZombieModuleStepFifth(zombie) {
        let queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = GeneralZombieModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        workItem = zombie;
        workItemNext = queryResult;
        if (workItemNext != 0) {
            queryResultNext = GeneralZombieModule.processGeneralZombieModuleStep(workItemNext);
            if (queryResultNext >= 1) {
                return GeneralZombieModule.processGeneralZombieModuleStep(workItemNext);
            }
        }
        return workItem;
    }

    static getStaticClassVariant2() {
        if (!LevelDifficultyScalingSubsystem._cachedRtClass) {
            LevelDifficultyScalingSubsystem._cachedRtClass = RtClass.create("LevelDifficultyScalingSubsystem", LevelModule.getStaticClass());
            LevelDifficultyScalingSubsystem.registerReflection();
        }
        return LevelDifficultyScalingSubsystem._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelDifficultyScalingSubsystem", 56);
        }
    }

}
