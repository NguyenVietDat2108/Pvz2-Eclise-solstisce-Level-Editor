/**
 * ZombossVictoryOutroProperties extends VictoryOutroProperties
 * Hierarchy: ZombossVictoryOutroProperties -> VictoryOutroProperties -> OutroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossVictoryOutroProperties extends VictoryOutroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombossVictoryOutroProperties._cachedRtClass) {
            ZombossVictoryOutroProperties._cachedRtClass = RtClass.create("ZombossVictoryOutroProperties", VictoryOutroProperties.getStaticClass());
            ZombossVictoryOutroProperties.registerReflection();
        }
        return ZombossVictoryOutroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!ZombossVictoryOutroModule._cachedRtClass) {
            ZombossVictoryOutroModule._cachedRtClass = RtClass.create("ZombossVictoryOutroModule", VictoryOutroProperties.getStaticClass());
            ZombossVictoryOutroModule.registerReflection();
        }
        return ZombossVictoryOutroModule._cachedRtClass;
    }

    static getStaticClass() {
        if (!VictoryOutroProperties._cachedRtClass) {
            VictoryOutroProperties._cachedRtClass = RtClass.create("VictoryOutroProperties", VictoryOutroProperties.getStaticClass());
            VictoryOutroProperties.registerReflection();
        }
        return VictoryOutroProperties._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("VictoryOutroProperties", 168);
        }
    }

    static getStaticClassVariant2() {
        if (!VictoryOutroModule._cachedRtClass) {
            VictoryOutroModule._cachedRtClass = RtClass.create("VictoryOutroModule", VictoryOutroModule.getStaticClass());
            VictoryOutroModule.registerReflection();
        }
        return VictoryOutroModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("VictoryOutroModule", 0);
        }
    }

    static getStaticClassVariant3() {
        if (!OutroModuleProperties._cachedRtClass) {
            OutroModuleProperties._cachedRtClass = RtClass.create("OutroModuleProperties", VictoryOutroProperties.getStaticClass());
            OutroModuleProperties.registerReflection();
        }
        return OutroModuleProperties._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("OutroModuleProperties", 128);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossVictoryOutroModule", 0);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossVictoryOutroProperties", 168);
        }
    }

}
