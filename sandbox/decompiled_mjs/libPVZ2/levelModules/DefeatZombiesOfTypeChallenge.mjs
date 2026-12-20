/**
 * DefeatZombiesOfTypeChallenge extends Challenge
 * Hierarchy: DefeatZombiesOfTypeChallenge -> Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class DefeatZombiesOfTypeChallenge extends Challenge {
    constructor() {
        super();
        this.zombiesKilled = null;
        this.defeatedZombiesWidget = null;
    }

    getRtClass() {
        if (!DefeatZombiesOfTypeChallenge._cachedRtClass) {
            DefeatZombiesOfTypeChallenge._cachedRtClass = RtClass.create("DefeatZombiesOfTypeChallenge", Challenge.getStaticClass());
            DefeatZombiesOfTypeChallenge.registerReflection();
        }
        return DefeatZombiesOfTypeChallenge._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = DefeatZombiesOfTypeChallenge.ClassDescriptor;
        WeakRef.clear(this.defeatedZombiesWidget);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = DefeatZombiesOfTypeChallenge.ClassDescriptor;
        WeakRef.clear(this.defeatedZombiesWidget);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricAlt = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, DefeatZombiesOfTypeChallenge.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 232);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), computedMetricAlt);
        }
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, DefeatZombiesOfTypeChallenge.staticDescriptorSecondary));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot16, localDataAlt);
        localDataExtra = 1;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, DefeatZombiesOfTypeChallenge.staticDescriptorSecondary));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot120, localDataAlt);
        localDataExtra = 1;
        localDataAlt = Sexy_Delegate2_Zombie_DamageInfo_const.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, DefeatZombiesOfTypeChallenge.staticDescriptorTertiary));
        let queryResultNext = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot92, localDataAlt);
        return queryResultNext;
    }

    drawModuleForeground() {
        this.zombiesKilled = 0;
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DefeatZombiesOfTypeChallenge", 48);
        }
    }

}
