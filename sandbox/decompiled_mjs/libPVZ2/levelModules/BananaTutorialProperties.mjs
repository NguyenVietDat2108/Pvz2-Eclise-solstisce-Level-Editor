/**
 * BananaTutorialProperties extends StandardLevelIntroProperties
 * Hierarchy: BananaTutorialProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BananaTutorialProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!BananaTutorialProperties._cachedRtClass) {
            BananaTutorialProperties._cachedRtClass = RtClass.create("BananaTutorialProperties", StandardLevelIntroProperties.getStaticClass());
            BananaTutorialProperties.registerReflection();
        }
        return BananaTutorialProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let queryResultAlt = 0, computedMetric = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        LevelModuleProperties.prototype.updateModule.call();
        typeDirectory = Memory.readInt64(BananaTutorialProperties.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        localDataNext = 0;
        localData = 12;
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), computedMetric);
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        typeDirectory.initializeModule(target);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        result = queryResultNext;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        return result;
    }

    drawModuleBackground() {
        if (!BananaTutorialModule._cachedRtClass) {
            BananaTutorialModule._cachedRtClass = RtClass.create("BananaTutorialModule", StandardLevelIntroProperties.getStaticClass());
            BananaTutorialModule.registerReflection();
        }
        return BananaTutorialModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BananaTutorialProperties", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BananaTutorialModule", 120);
        }
    }

}
