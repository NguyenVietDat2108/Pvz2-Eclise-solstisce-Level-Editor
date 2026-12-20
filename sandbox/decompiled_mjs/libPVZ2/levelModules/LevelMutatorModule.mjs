/**
 * LevelMutatorModule extends LevelModule
 * Hierarchy: LevelMutatorModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelMutatorModule._cachedRtClass) {
            LevelMutatorModule._cachedRtClass = RtClass.create("LevelMutatorModule", LevelModule.getStaticClass());
            LevelMutatorModule.registerReflection();
        }
        return LevelMutatorModule._cachedRtClass;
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
        localDataNext = Sexy_Delegate1_Sexy_RtWeakPtr_LevelDefinition.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, LevelMutatorModule.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot144, localDataNext);
        return queryResult;
    }

    onWaveStarted() {
        let boardNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0;
        let board = Board.getCurrent();
        let queryResult = LevelMutatorModule.getStaticClassVariant4();
        let queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResult);
        if (queryResultNext == 0) {
            boardNext = Board.getCurrent();
            queryResultAlt = LevelMutatorModule.getStaticClassVariant3();
            queryResultAux = Engine.executeHelperVariant334(Memory.readInt64(boardNext, 992), queryResultAlt);
            result = queryResultAux;
            if (result == 0) {
                return result;
            }
        }
        let boardAlt = Board.getCurrent();
        Memory.writeInt32(boardAlt, 772, 0);
        return boardAlt;
    }

    static getStaticClass() {
        if (!ChallengeModule._cachedRtClass) {
            ChallengeModule._cachedRtClass = RtClass.create("ChallengeModule", LevelModule.getStaticClass());
            ChallengeModule.registerReflection();
        }
        return ChallengeModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ChallengeModule", 32);
        }
    }

    static getStaticClassVariant2() {
        if (!BaseChallengeModule._cachedRtClass) {
            BaseChallengeModule._cachedRtClass = RtClass.create("BaseChallengeModule", LevelModule.getStaticClass());
            BaseChallengeModule.registerReflection();
        }
        return BaseChallengeModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BaseChallengeModule", 32);
        }
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(LevelMutatorModule.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(LevelMutatorModule.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(LevelMutatorModule.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3632, rtClassNext);
                rtClassAlt = LevelMutatorModule.getStaticClass();
                rtClassNext.initializeRtClass("BaseChallengeModule", rtClassAlt, BaseChallengeModule.createInstance);
                LevelMutatorModule.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 3632);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "StarChallengeModule", workItem, StarChallengeModule.createInstance);
            LevelMutatorModule.registerReflectionVariant3();
            result = Memory.readInt64(LevelMutatorModule.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeModule", 32);
        }
    }

    static getStaticClassVariant4() {
        if (!BonusChallengeModule._cachedRtClass) {
            BonusChallengeModule._cachedRtClass = RtClass.create("BonusChallengeModule", LevelModule.getStaticClass());
            BonusChallengeModule.registerReflection();
        }
        return BonusChallengeModule._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BonusChallengeModule", 32);
        }
    }

}
