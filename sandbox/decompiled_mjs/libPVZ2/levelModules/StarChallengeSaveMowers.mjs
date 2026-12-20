/**
 * StarChallengeSaveMowers extends Challenge
 * Hierarchy: StarChallengeSaveMowers -> Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeSaveMowers extends Challenge {
    constructor() {
        super();
    }

    getRtClass() {
        if (!StarChallengeSaveMowers._cachedRtClass) {
            StarChallengeSaveMowers._cachedRtClass = RtClass.create("StarChallengeSaveMowers", Challenge.getStaticClass());
            StarChallengeSaveMowers.registerReflection();
        }
        return StarChallengeSaveMowers._cachedRtClass;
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
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetricNext = 0;
        super.handleVirtualGameObjectStep();
        localDataAlt = Sexy_Delegate1_LawnMower.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, StarChallengeSaveMowers.staticDescriptorPrimary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot117, localDataAlt);
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, StarChallengeSaveMowers.staticDescriptorSecondary));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        localDataNext = StarChallengeSaveMowers.staticDescriptorTertiary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 296);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        if (result.gridItemPropsRef != result.hasCustomAnimRig) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricNext + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 296, (result.gridItemPropsRef + 48));
        } else {
            queryResultNext = Engine.executeHelperVariant45((result + 288), computedMetricNext);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeSaveMowers", 32);
        }
    }

}
