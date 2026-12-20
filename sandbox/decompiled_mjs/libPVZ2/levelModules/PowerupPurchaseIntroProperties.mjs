/**
 * PowerupPurchaseIntroProperties extends StandardLevelIntroProperties
 * Hierarchy: PowerupPurchaseIntroProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PowerupPurchaseIntroProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
        this.Narrative = "";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PowerupPurchaseIntroProperties._cachedRtClass) {
            PowerupPurchaseIntroProperties._cachedRtClass = RtClass.create("PowerupPurchaseIntroProperties", StandardLevelIntroProperties.getStaticClass());
            PowerupPurchaseIntroProperties.registerReflection();
        }
        return PowerupPurchaseIntroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PowerupPurchaseIntroProperties.ClassDescriptor;
        if ((this.Narrative & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PowerupPurchaseIntroProperties.ClassDescriptor;
        if ((this.Narrative & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!PowerupPurchaseIntro._cachedRtClass) {
            PowerupPurchaseIntro._cachedRtClass = RtClass.create("PowerupPurchaseIntro", StandardLevelIntroProperties.getStaticClass());
            PowerupPurchaseIntro.registerReflection();
        }
        return PowerupPurchaseIntro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerupPurchaseIntroProperties", 184);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerupPurchaseIntro", 96);
        }
    }

}
