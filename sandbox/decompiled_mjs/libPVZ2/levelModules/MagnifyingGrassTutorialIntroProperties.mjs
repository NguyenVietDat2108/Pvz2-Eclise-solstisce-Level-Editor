/**
 * MagnifyingGrassTutorialIntroProperties extends StandardLevelIntroProperties
 * Hierarchy: MagnifyingGrassTutorialIntroProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class MagnifyingGrassTutorialIntroProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!MagnifyingGrassTutorialIntroProperties._cachedRtClass) {
            MagnifyingGrassTutorialIntroProperties._cachedRtClass = RtClass.create("MagnifyingGrassTutorialIntroProperties", StandardLevelIntroProperties.getStaticClass());
            MagnifyingGrassTutorialIntroProperties.registerReflection();
        }
        return MagnifyingGrassTutorialIntroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let computedMetric = 0;
        let typeDirectory = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        LevelModuleProperties.prototype.updateModule.call();
        typeDirectory = Memory.readInt64(MagnifyingGrassTutorialIntroProperties.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), "magnifyinggrass");
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        typeDirectory.initializeModule(target);
        WeakRef.clear(entityWeakRef);
        typeDirectory = Memory.readInt64(MagnifyingGrassTutorialIntroProperties.staticDescriptorSecondary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        computedMetric = "future_armor1";
        let queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), computedMetric);
        workItem = queryResultNext;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        typeDirectory = WeakRef.resolve(entityWeakRefNext);
        Engine.executeHelperVariant469(typeDirectory, target);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    drawModuleBackground() {
        if (!MagnifyingGrassTutorialIntro._cachedRtClass) {
            MagnifyingGrassTutorialIntro._cachedRtClass = RtClass.create("MagnifyingGrassTutorialIntro", StandardLevelIntroProperties.getStaticClass());
            MagnifyingGrassTutorialIntro.registerReflection();
        }
        return MagnifyingGrassTutorialIntro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MagnifyingGrassTutorialIntro", 128);
        }
    }

}
