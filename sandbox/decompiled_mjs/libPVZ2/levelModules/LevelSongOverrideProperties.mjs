/**
 * LevelSongOverrideProperties extends LevelModuleProperties
 * Hierarchy: LevelSongOverrideProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LevelSongOverrideProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.StartEvent = "";
        this.StopEvent = "";
        this.AudioGroup = "";
        this.MusicDelayForLastStandStart = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!LevelSongOverrideProperties._cachedRtClass) {
            LevelSongOverrideProperties._cachedRtClass = RtClass.create("LevelSongOverrideProperties", LevelModuleProperties.getStaticClass());
            LevelSongOverrideProperties.registerReflection();
        }
        return LevelSongOverrideProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = LevelSongOverrideProperties.ClassDescriptor;
        if ((this.AudioGroup & 1) == 0) {
            if ((this.StopEvent & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.StartEvent & 1) != 0) {
                Memory.release(this.cachedHandle);
                return super.destroy();
                }
                return super.destroy();
            }
            if ((this.StartEvent & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.StopEvent & 1) == 0) {
            if ((this.StartEvent & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.StartEvent & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = LevelSongOverrideProperties.ClassDescriptor;
        if ((this.AudioGroup & 1) == 0) {
            if ((this.StopEvent & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.StartEvent & 1) != 0) {
                Memory.release(this.cachedHandle);
                super.destroy();
                return Memory.release(this);
                }
                super.destroy();
                return Memory.release(this);
            }
            if ((this.StartEvent & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.StopEvent & 1) == 0) {
            if ((this.StartEvent & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.StartEvent & 1) != 0) {
            Memory.release(this.cachedHandle);
            super.destroy();
            return Memory.release(this);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!LevelSongOverrideModule._cachedRtClass) {
            LevelSongOverrideModule._cachedRtClass = RtClass.create("LevelSongOverrideModule", LevelModuleProperties.getStaticClass());
            LevelSongOverrideModule.registerReflection();
        }
        return LevelSongOverrideModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelSongOverrideProperties", 208);
        }
    }

}
