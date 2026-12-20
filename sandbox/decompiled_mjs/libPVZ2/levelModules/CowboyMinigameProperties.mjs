/**
 * CowboyMinigameProperties extends LevelModuleProperties
 * Hierarchy: CowboyMinigameProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class CowboyMinigameProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.ShowTutorial = false;
        this.BeginString = "";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!CowboyMinigameProperties._cachedRtClass) {
            CowboyMinigameProperties._cachedRtClass = RtClass.create("CowboyMinigameProperties", LevelModuleProperties.getStaticClass());
            CowboyMinigameProperties.registerReflection();
        }
        return CowboyMinigameProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = CowboyMinigameProperties.ClassDescriptor;
        if ((this.BeginString & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = CowboyMinigameProperties.ClassDescriptor;
        if ((this.BeginString & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!CowboyMinigameModule._cachedRtClass) {
            CowboyMinigameModule._cachedRtClass = RtClass.create("CowboyMinigameModule", LevelModuleProperties.getStaticClass());
            CowboyMinigameModule.registerReflection();
        }
        return CowboyMinigameModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CowboyMinigameProperties", 152);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CowboyMinigameModule", 72);
        }
    }

}
