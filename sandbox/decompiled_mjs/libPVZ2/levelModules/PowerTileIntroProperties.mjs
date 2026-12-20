/**
 * PowerTileIntroProperties extends StandardLevelIntroProperties
 * Hierarchy: PowerTileIntroProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PowerTileIntroProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PowerTileIntroProperties._cachedRtClass) {
            PowerTileIntroProperties._cachedRtClass = RtClass.create("PowerTileIntroProperties", StandardLevelIntroProperties.getStaticClass());
            PowerTileIntroProperties.registerReflection();
        }
        return PowerTileIntroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let typeDirectory = 0, workItem = 0;
        let entityWeakRef = 0;
        LevelModuleProperties.prototype.updateModule.call();
        typeDirectory = Memory.readInt64(PowerTileIntroProperties.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), "peashooter");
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
        return queryResultNext;
    }

    drawModuleBackground() {
        if (!PowerTileIntro._cachedRtClass) {
            PowerTileIntro._cachedRtClass = RtClass.create("PowerTileIntro", StandardLevelIntroProperties.getStaticClass());
            PowerTileIntro.registerReflection();
        }
        return PowerTileIntro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerTileIntroProperties", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerTileIntro", 136);
        }
    }

}
