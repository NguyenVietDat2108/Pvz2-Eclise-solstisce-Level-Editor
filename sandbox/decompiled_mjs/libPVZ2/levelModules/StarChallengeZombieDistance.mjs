/**
 * StarChallengeZombieDistance extends Challenge
 * Hierarchy: StarChallengeZombieDistance -> Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeZombieDistance extends Challenge {
    constructor() {
        super();
        this.goalState = 0;
        this.closestZombie = 3.4028235e+38;
        this.flowers = [];
        this.stateCounter = 0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!StarChallengeZombieDistance._cachedRtClass) {
            StarChallengeZombieDistance._cachedRtClass = RtClass.create("StarChallengeZombieDistance", Challenge.getStaticClass());
            StarChallengeZombieDistance.registerReflection();
        }
        return StarChallengeZombieDistance._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = StarChallengeZombieDistance.ClassDescriptor;
        workItem = this.flowers;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.flowers;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = StarChallengeZombieDistance.ClassDescriptor;
        workItem = this.flowers;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.flowers;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultFifth = 0;
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, computedMetricAlt = 0, localDataSlot11 = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataNinth + 56, simd_insert_u64(0.0, 0, StarChallengeZombieDistance.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataSlot11 = StarChallengeZombieDistance.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 200);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        workItemNext = localDataNinth;
        if (Memory.readInt64(result, 200) != Memory.readInt64(result, 208)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSlot11);
            Memory.writeInt64(result, 200, (Memory.readInt64(result, 200) + 48));
        } else {
            Engine.executeHelperVariant45((result + 192), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 8, simd_insert_u64(0.0, 0, StarChallengeZombieDistance.staticDescriptorTertiary));
        localDataNinth = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataNinth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataNinth + 8));
            Memory.writeInt64(computedMetric, 40, localDataTenth);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataNinth);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, StarChallengeZombieDistance.staticDescriptorFourth));
        localDataFifth = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 296);
        if (result.gridItemPropsRef != result.hasCustomAnimRig) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataFifth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataFifth + 8));
            Memory.writeInt64(computedMetric, 40, localDataEighth);
            Memory.writeInt64(result, 296, (result.gridItemPropsRef + 48));
        } else {
            Engine.executeHelperVariant45((result + 288), localDataFifth);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, StarChallengeZombieDistance.staticDescriptorFifth));
        localDataAlt = computedMetricNext + 16;
        result = queryResultAux;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAux, 456);
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataAlt + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataAlt + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            Engine.executeHelperVariant45((result + 448), localDataAlt);
        }
        let queryResultExtra = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, StarChallengeZombieDistance.staticDescriptorEntry6));
        localDataSeventh = computedMetricNext + 16;
        result = queryResultExtra;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultExtra, 328);
        if (result.zombieRuntimeFlags != result.activeStateId) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSeventh + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSeventh + 8));
            Memory.writeInt64(computedMetric, 40, localDataNext);
            Memory.writeInt64(result, 328, (result.zombieRuntimeFlags + 48));
        } else {
            queryResultFifth = Engine.executeHelperVariant45((result + 320), localDataSeventh);
            result = queryResultFifth;
        }
        return result;
    }

    drawModuleForeground() {
        return;
    }

    onFlagWaveTriggered() {
        Engine.executeHelperVariant347(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        return Engine.executeHelperVariant64(this);
    }

    onLevelCompleted() {
        Engine.executeHelperVariant347(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        return Engine.executeHelperVariant64(this);
    }

    configureStageEnvironment() {
        return Engine.executeHelperVariant64();
    }

    handleVirtualChallengeStepSeventh() {
        return this.playUiGameObjectiveFlashSound(2);
    }

    static playUiGameObjectiveFailSound(zombie) {
        let computedMetric = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, audioMgr = 0, timeMgr = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        if ((result.positionY) == 1) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            AudioSystem.playEvent(audioMgr, "Play_UI_Game_Objective_Fail", 0);
            timeMgr = TimeManager.getInstance();
            Memory.writeInt32(zombie, 24, (BitUtils.toInt32Bits(timeMgr.curTime)));
            Memory.writeInt32(zombie, 28, 3);
            zombie.handleVirtualChallengeStepSeventh();
            computedMetric = zombie.handleVirtualChallengeStepVariant9();
            if (computedMetric != 0) {
                StarChallengeZombieDistance.processStarChallengeZombieDistanceStep(zombie.positionX);
            }
            queryResult = engine.messageRouter.destroyAndFree(StarChallengeZombieDistance.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            result = queryResult;
            audioMgr = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            timeMgr = engine.messageRouter;
            workItem = Memory.readInt64(queryResult);
            workItemNext = Memory.readInt64(queryResult, 8);
            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                do {
                    queryResultNext = workItem.registerOrSerializeFields(zombie);
                    result = queryResultNext;
                    workItem = workItem + 48;
                } while (workItemNext != workItem);
                audioMgr = Memory.readInt32(timeMgr, 80);
            }
            Memory.writeInt32(timeMgr, 80, ((audioMgr) - 1));
            if (((audioMgr) - 1) == 0) return MessageRouter.flushDeferred(timeMgr);
        }
        return result;
    }

    static processStarChallengeZombieDistanceStep(zombie) {
        return Engine.executeHelperVariant181(zombie, 1);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeZombieDistance", 72);
        }
    }

    playUiGameObjectiveFlashSound(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetric = 0;
        let result = 0, audioMgr = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        result = this;
        timeMgr = target;
        if (timeMgr != 2) {
            if ((timeMgr) != 1) {
                if ((timeMgr) != 0) {
                    this.goalState = timeMgr;
                    timeMgr = TimeManager.getInstance();
                    this.stateCounter = BitUtils.toInt32Bits(timeMgr.curTime);
                    return result;
                }
                localData = 0;
                localDataExtra = 0;
                localDataAlt = 0;
                localData = 8;
                localDataNext = StringUtils.packAscii("idle");
                localDataAux = 0;
                queryResult = this.processStarChallengeZombieDistanceStepSecondary(computedMetric, 1);
                result = queryResult;
                if ((localData & 1) == 0) {
                    this.goalState = timeMgr;
                    timeMgr = TimeManager.getInstance();
                    this.stateCounter = BitUtils.toInt32Bits(timeMgr.curTime);
                    return result;
                }
                queryResultNext = Memory.release(localDataAlt);
                result = queryResultNext;
                this.goalState = timeMgr;
                timeMgr = TimeManager.getInstance();
                this.stateCounter = BitUtils.toInt32Bits(timeMgr.curTime);
                return result;
            }
            localData = 0;
            localDataExtra = 0;
            localDataAlt = 0;
            localData = 14;
            localDataNext = StringUtils.packAscii("zombies");
            this.processStarChallengeZombieDistanceStepSecondary(computedMetric, 0);
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            queryResultAlt = AudioSystem.playEvent(audioMgr, "Play_UI_Game_Objective_Flash", 0);
            result = queryResultAlt;
            this.goalState = timeMgr;
            timeMgr = TimeManager.getInstance();
            this.stateCounter = BitUtils.toInt32Bits(timeMgr.curTime);
            return result;
        }
        localData = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        localData = 8;
        localDataNext = StringUtils.packAscii("fail");
        localDataAux = 0;
        let queryResultAux = this.processStarChallengeZombieDistanceStepSecondary(computedMetric, 0);
        result = queryResultAux;
        if ((localData & 1) != 0) {
            queryResultExtra = Memory.release(localDataAlt);
            result = queryResultExtra;
        }
        if (this.state == 1) {
            queryResultFifth = this.playUiGameObjectiveFailSound();
            result = queryResultFifth;
        }
        this.goalState = timeMgr;
        timeMgr = TimeManager.getInstance();
        this.stateCounter = BitUtils.toInt32Bits(timeMgr.curTime);
        return result;
    }

    static processStarChallengeZombieDistanceStepSecondary(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        result = zombie;
        workItemNext = context;
        computedMetric = zombie.prevPositionX;
        if (result.velocityX != result.prevPositionX) {
            workItemAlt = 0;
            workItemAux = 0;
            computedMetricNext = Number.MAX_VALUE;
            do {
                resolvedEntity = WeakRef.resolve(computedMetric + workItemAlt);
                result = resolvedEntity;
                workItem = target;
                if (((workItemNext) & 1) != 0) {
                    queryResult = EffectPopAnim.playLoopedEffectClip(result, workItem, 0, computedMetricAlt);
                    result = queryResult;
                } else {
                    queryResultNext = EffectPopAnim.playEffectClip(result, workItem, 0);
                    result = queryResultNext;
                }
                workItemAlt = workItemAlt + 8;
                workItemAux = workItemAux + 1;
                computedMetric = zombie.prevPositionX;
            } while (((zombie.velocityX - computedMetric) >> 3) > workItemAux);
        }
        return result;
    }

}
