/**
 * FadeOutOutroProperties extends OutroModuleProperties
 * Hierarchy: FadeOutOutroProperties -> OutroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class FadeOutOutroProperties extends OutroModuleProperties {
    constructor() {
        super();
        this.DefaultMessage = "";
        this.FadeColor = {"mRed": 0, "mGreen": 0, "mBlue": 0, "mAlpha": 255};
        this.FadeDuration = 2.0;
        this.PostFadeDelay = 4.0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!FadeOutOutroProperties._cachedRtClass) {
            FadeOutOutroProperties._cachedRtClass = RtClass.create("FadeOutOutroProperties", OutroModuleProperties.getStaticClass());
            FadeOutOutroProperties.registerReflection();
        }
        return FadeOutOutroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = FadeOutOutroProperties.ClassDescriptor;
        if ((this.DefaultMessage & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = FadeOutOutroProperties.ClassDescriptor;
        if ((this.DefaultMessage & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!FadeOutOutroModule._cachedRtClass) {
            FadeOutOutroModule._cachedRtClass = RtClass.create("FadeOutOutroModule", OutroModuleProperties.getStaticClass());
            FadeOutOutroModule.registerReflection();
        }
        return FadeOutOutroModule._cachedRtClass;
    }

    static getStaticClass() {
        if (!OutroModuleProperties._cachedRtClass) {
            OutroModuleProperties._cachedRtClass = RtClass.create("OutroModuleProperties", OutroModuleProperties.getStaticClass());
            OutroModuleProperties.registerReflection();
        }
        return OutroModuleProperties._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("OutroModuleProperties", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("FadeOutOutroProperties", 176);
        }
    }

}
