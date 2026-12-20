/**
 * BeghouledIntro extends StandardLevelIntro
 * Hierarchy: BeghouledIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class BeghouledIntro extends StandardLevelIntro {
    constructor() {
        super();
    }

    getRtClass() {
        if (!BeghouledIntro._cachedRtClass) {
            BeghouledIntro._cachedRtClass = RtClass.create("BeghouledIntro", StandardLevelIntro.getStaticClass());
            BeghouledIntro.registerReflection();
        }
        return BeghouledIntro._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    onLevelCompleted() {
        let computedMetric = {};
        let audioMgr = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant19(computedMetric, "[", 24);
        Engine.executeHelperVariant357(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetric, 26, 0);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        let queryResult = AudioSystem.playEvent(audioMgr, "Play_UI_Game_Wave_Set", 0);
        return queryResult;
    }

    handleVirtualBeghouledIntroStep() {
        StandardLevelIntro.prototype.handleVirtualStandardLevelIntroStepTertiary.call();
        return BeghouledIntro.processBeghouledModule();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BeghouledIntro", 96);
        }
    }

    static processBeghouledModule() {
        if (!BeghouledModule._cachedRtClass) {
            BeghouledModule._cachedRtClass = RtClass.create("BeghouledModule", StandardLevelIntro.getStaticClass());
            BeghouledModule.registerReflection();
        }
        return BeghouledModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BEGHOULED_Crater", 272);
        }
    }

    static processUIPlantfood(zombie) {
        let computedMetric = 0, computedMetricNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant36("UIPlantfood");
        workItemNext = zombie;
        workItemAlt = queryResult;
        if (workItemAlt != 0) {
            Engine.executeHelperVariant40(workItemAlt, 0);
        }
        localData = 0;
        localDataNext = 0;
        localData = 16;
        let queryResultNext = Engine.executeHelperVariant36(computedMetric);
        workItemAlt = queryResultNext;
        if (workItemAlt != 0) {
            Engine.executeHelperVariant40(workItemAlt, 0);
        }
        let queryResultAlt = Engine.executeHelperVariant64(zombie);
        let queryResultAux = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot94);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = Memory.readInt32(queryResultAlt, 124);
        workItemAlt = engine.messageRouter;
        workItemAux = Memory.readInt64(queryResultAux);
        workItemExtra = Memory.readInt64(queryResultAux, 8);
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
        computedMetricNext = "UIBeghouledProgressBar";
        let queryResultExtra = Engine.executeHelperVariant36(computedMetric);
        workItemNext = queryResultExtra;
        if (workItemNext != 0) {
            Engine.executeHelperVariant40(workItemNext, 1);
        }
        PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        let queryResultFifth = BeghouledIntro.processBeghouledIntroStep();
        return queryResultFifth;
    }

    static processBeghouledIntroStep(zombie) {
        let queryResult = 0, workItemNext = 0, entityWeakRef = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0;
        localData = 0;
        result = zombie;
        if ((Memory.readInt8(result, 504)) >= 1) {
            workItem = 1;
            do {
                CowboyMinigameModule.processCowboyMinigameModuleStepVariant16(zombie, localData, entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                LastStandMinigameModule.processLastStandMinigameModuleStepVariant21(resolvedEntity);
                queryResult = WeakRef.clear(entityWeakRef);
                localData = workItem;
                workItemNext = (workItem) < (Memory.readInt8(zombie, 504));
                result = queryResult;
                workItem = (workItem) + 1;
            } while (workItemNext);
        }
        return result;
    }

}
