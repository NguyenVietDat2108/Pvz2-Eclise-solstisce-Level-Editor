/**
 * PirateCannonTutorialProperties extends StandardLevelIntroProperties
 * Hierarchy: PirateCannonTutorialProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PirateCannonTutorialProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
        this.ShowTutorial = false;
    }

    getRtClass() {
        if (!PirateCannonTutorialProperties._cachedRtClass) {
            PirateCannonTutorialProperties._cachedRtClass = RtClass.create("PirateCannonTutorialProperties", StandardLevelIntroProperties.getStaticClass());
            PirateCannonTutorialProperties.registerReflection();
        }
        return PirateCannonTutorialProperties._cachedRtClass;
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
        typeDirectory = Memory.readInt64(PirateCannonTutorialProperties.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), "coconutcannon");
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
        if (!PirateCannonTutorialIntro._cachedRtClass) {
            PirateCannonTutorialIntro._cachedRtClass = RtClass.create("PirateCannonTutorialIntro", StandardLevelIntroProperties.getStaticClass());
            PirateCannonTutorialIntro.registerReflection();
        }
        return PirateCannonTutorialIntro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PirateCannonTutorialProperties", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PirateCannonTutorialIntro", 104);
        }
    }

}
