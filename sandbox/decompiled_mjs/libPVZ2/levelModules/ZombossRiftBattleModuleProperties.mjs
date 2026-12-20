/**
 * ZombossRiftBattleModuleProperties extends ZombossBattleModuleProperties
 * Hierarchy: ZombossRiftBattleModuleProperties -> ZombossBattleModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossRiftBattleModuleProperties extends ZombossBattleModuleProperties {
    constructor() {
        super();
        this.ZombossPhases = 1;
        this.TimeLimit = 180.0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombossRiftBattleModuleProperties._cachedRtClass) {
            ZombossRiftBattleModuleProperties._cachedRtClass = RtClass.create("ZombossRiftBattleModuleProperties", ZombossBattleModuleProperties.getStaticClass());
            ZombossRiftBattleModuleProperties.registerReflection();
        }
        return ZombossRiftBattleModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombossBattleModuleProperties.ClassDescriptor;
        if ((this.ZombossMechType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!ZombossRiftBattleModule._cachedRtClass) {
            ZombossRiftBattleModule._cachedRtClass = RtClass.create("ZombossRiftBattleModule", ZombossBattleModuleProperties.getStaticClass());
            ZombossRiftBattleModule.registerReflection();
        }
        return ZombossRiftBattleModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 184);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossRiftBattleModule", 80);
        }
    }

    static getStaticClass() {
        if (!ZombossBattleModuleProperties._cachedRtClass) {
            ZombossBattleModuleProperties._cachedRtClass = RtClass.create("ZombossBattleModuleProperties", ZombossBattleModuleProperties.getStaticClass());
            ZombossBattleModuleProperties.registerReflection();
        }
        return ZombossBattleModuleProperties._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleModuleProperties", 176);
        }
    }

    static getStaticClassVariant2() {
        if (!ZombossBattleModule._cachedRtClass) {
            ZombossBattleModule._cachedRtClass = RtClass.create("ZombossBattleModule", ZombossBattleModule.getStaticClass());
            ZombossBattleModule.registerReflection();
        }
        return ZombossBattleModule._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleModule", 72);
        }
    }

}
