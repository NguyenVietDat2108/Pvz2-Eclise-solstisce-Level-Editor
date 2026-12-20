/**
 * HeroesStage extends FrontLawnStage
 * Hierarchy: HeroesStage -> FrontLawnStage -> StageModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class HeroesStage extends FrontLawnStage {
    constructor() {
        super();
    }

    getRtClass() {
        if (!HeroesStage._cachedRtClass) {
            HeroesStage._cachedRtClass = RtClass.create("HeroesStage", FrontLawnStage.getStaticClass());
            HeroesStage.registerReflection();
        }
        return HeroesStage._cachedRtClass;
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
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, HeroesStage.staticDescriptorPrimary));
        localDataAlt = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataNext = HeroesStage.staticDescriptorSecondary;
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
            ReflectionRegistry.registerClass("HeroesStage", 168);
        }
    }

    static getStaticClass() {
        if (!FrontLawnStage._cachedRtClass) {
            FrontLawnStage._cachedRtClass = RtClass.create("FrontLawnStage", FrontLawnStage.getStaticClass());
            FrontLawnStage.registerReflection();
        }
        return FrontLawnStage._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("FrontLawnStage", 168);
        }
    }

}
