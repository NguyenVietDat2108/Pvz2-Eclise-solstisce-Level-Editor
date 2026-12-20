/**
 * DefeatGeneralPhasesChallenge extends Challenge
 * Hierarchy: DefeatGeneralPhasesChallenge -> Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class DefeatGeneralPhasesChallenge extends Challenge {
    constructor() {
        super();
        this.phasesKilled = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!DefeatGeneralPhasesChallenge._cachedRtClass) {
            DefeatGeneralPhasesChallenge._cachedRtClass = RtClass.create("DefeatGeneralPhasesChallenge", Challenge.getStaticClass());
            DefeatGeneralPhasesChallenge.registerReflection();
        }
        return DefeatGeneralPhasesChallenge._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = DefeatGeneralPhasesChallenge.ClassDescriptor;
        WeakRef.clear(this.cachedHandle);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = DefeatGeneralPhasesChallenge.ClassDescriptor;
        WeakRef.clear(this.cachedHandle);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0;
        let result = 0, computedMetric = 0, workItem = 0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0, localDataAlt = 0, localDataAux = 0, computedMetricAlt = 0;
        localDataAux = 1;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, DefeatGeneralPhasesChallenge.staticDescriptorPrimary));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot16, computedMetricNext);
        computedMetricNext = Sexy_Delegate2_Zombie_DamageInfo_const.ClassDescriptor;
        localDataAux = 1;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, DefeatGeneralPhasesChallenge.staticDescriptorSecondary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot92, computedMetricNext);
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, DefeatGeneralPhasesChallenge.staticDescriptorTertiary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItem = Memory.readInt64(queryResult, 232);
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            queryResultNext = Engine.executeHelperVariant45((result + 224), computedMetricAlt);
            result = queryResultNext;
        }
        return result;
    }

    drawModuleForeground() {
        let entityWeakRef = 0;
        this.phasesKilled = 0;
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(this.cachedHandle, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    onWaveStarted() {
        Engine.executeHelperVariant64();
        let board = Board.getCurrent();
        let rtClass = DefeatGeneralPhasesChallenge.getStaticClass();
        Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        return DefeatGeneralPhasesChallenge.processDefeatGeneralPhasesChallengeStep();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DefeatGeneralPhasesChallenge", 48);
        }
    }

    static getStaticClass() {
        if (!GeneralZombieModule._cachedRtClass) {
            GeneralZombieModule._cachedRtClass = RtClass.create("GeneralZombieModule", Challenge.getStaticClass());
            GeneralZombieModule.registerReflection();
        }
        return GeneralZombieModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GeneralZombieModule", 48);
        }
    }

    static processDefeatGeneralPhasesChallengeStep() {
        let queryResult = Engine.executeHelperVariant64();
        let computedMetric = ((Memory.readInt64(queryResult, 136) - Memory.readInt64(queryResult, 128)) >> 4) * 2863311531;
        return computedMetric;
    }

}
