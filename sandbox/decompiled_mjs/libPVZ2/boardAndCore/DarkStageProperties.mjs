/**
 * DarkStageProperties extends StageModuleProperties
 * Hierarchy: DarkStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DarkStageProperties extends StageModuleProperties {
    constructor() {
        super();
        this.Armor3ZombieTypeName = "";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!DarkStageProperties._cachedRtClass) {
            DarkStageProperties._cachedRtClass = RtClass.create("DarkStageProperties", StageModuleProperties.getStaticClass());
            DarkStageProperties.registerReflection();
        }
        return DarkStageProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = DarkStageProperties.ClassDescriptor;
        if ((this.Armor3ZombieTypeName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = DarkStageProperties.ClassDescriptor;
        if ((this.Armor3ZombieTypeName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        if (!DarkStage._cachedRtClass) {
            DarkStage._cachedRtClass = RtClass.create("DarkStage", StageModuleProperties.getStaticClass());
            DarkStage.registerReflection();
        }
        return DarkStage._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DarkStage", 192);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DarkStageProperties", 632);
        }
    }

}
