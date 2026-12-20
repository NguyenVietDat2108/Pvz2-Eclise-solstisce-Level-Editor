/**
 * Challenge extends LevelModule
 * Hierarchy: Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class Challenge extends LevelModule {
    constructor() {
        super();
        this.failTime = 3.4028235e+38;
        this.state = 1;
    }

    getRtClass() {
        if (!Challenge._cachedRtClass) {
            Challenge._cachedRtClass = RtClass.create("Challenge", LevelModule.getStaticClass());
            Challenge.registerReflection();
        }
        return Challenge._cachedRtClass;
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
        let localData = 0, localDataNext = 0;
        localDataNext = Sexy_Delegate1_Challenge.ClassDescriptor;
        Memory.writeBlock128(localData, Memory.readBlock128(Challenge.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, Challenge.staticDescriptorSecondary, localDataNext);
        return queryResult;
    }

    onFlagWaveTriggered() {
        return;
    }

    onLevelCompleted() {
        return;
    }

    configureStageEnvironment() {
        return;
    }

    canSpawnWaveEntity() {
        return this.handleVirtualChallengeStep();
    }

    handleVirtualChallengeStep(outResult) {
        let queryResult = Engine.executeHelperVariant64();
        return queryResult.blocksWaveProgression(outResult);
    }

    handleVirtualChallengeStepSecondary(outResult) {
        let queryResult = Engine.executeHelperVariant64();
        return queryResult.getModuleProps(outResult);
    }

    handleVirtualChallengeStepTertiary() {
        return 0;
    }

    handleVirtualChallengeStepFourth() {
        let rtClassNext = 0, isMatch = 0;
        let result = 0, workItem = 0;
        let board = Board.getCurrent();
        let rtClass = OutroModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        result = queryResult;
        workItem = queryResult;
        if (result != 0) {
            rtClassNext = Challenge.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClassNext);
            result = ((isMatch & 1) != 0) ? workItem : 0;
        }
        return result;
    }

    handleVirtualChallengeStepFifth() {
        return 0;
    }

    handleVirtualChallengeStepSixth(target) {
        let computedMetric = 0;
        let result = 0;
        result = this;
        if (target != result) {
            computedMetric = result.handleVirtualChallengeStepVariant9();
            result = computedMetric;
            if (result != 0) {
                return Challenge.processChallengeStep();
            }
        }
        return result;
    }

    handleVirtualChallengeStepSeventh() {
        return;
    }

    handleVirtualChallengeStepEighth() {
        return;
    }

    handleVirtualChallengeStepVariant9() {
        return 0;
    }

    static processChallengeStep(zombie) {
        let result = 0, timeMgr = 0;
        result = zombie;
        if (Memory.readFloat32(result, 472) == Number.MAX_VALUE) {
            timeMgr = TimeManager.getInstance();
            Memory.writeInt32(zombie, 472, (BitUtils.toInt32Bits(timeMgr.curTime)));
        }
        return result;
    }

    static getStaticClass() {
        if (!FadeOutOutroModule._cachedRtClass) {
            FadeOutOutroModule._cachedRtClass = RtClass.create("FadeOutOutroModule", LevelModule.getStaticClass());
            FadeOutOutroModule.registerReflection();
        }
        return FadeOutOutroModule._cachedRtClass;
    }

}
