/**
 * LostCityStage extends StageModule
 * Hierarchy: LostCityStage -> StageModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LostCityStage extends StageModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LostCityStage._cachedRtClass) {
            LostCityStage._cachedRtClass = RtClass.create("LostCityStage", StageModule.getStaticClass());
            LostCityStage.registerReflection();
        }
        return LostCityStage._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, LostCityStage.staticDescriptorPrimary));
        localDataAlt = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataNext = LostCityStage.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 648);
        workItemNext = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataAlt + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataAlt + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
        } else {
            queryResultNext = Engine.executeHelperVariant110((result + 640), localDataAlt);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LostCityStage", 168);
        }
    }

}
