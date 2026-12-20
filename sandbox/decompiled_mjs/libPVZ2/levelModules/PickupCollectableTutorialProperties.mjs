/**
 * PickupCollectableTutorialProperties extends LevelModuleProperties
 * Hierarchy: PickupCollectableTutorialProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PickupCollectableTutorialProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.PickupAdvice = "";
        this.PostPickupAdvice = "";
        this.DropperZombieType = "";
        this.LootType = -1;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PickupCollectableTutorialProperties._cachedRtClass) {
            PickupCollectableTutorialProperties._cachedRtClass = RtClass.create("PickupCollectableTutorialProperties", LevelModuleProperties.getStaticClass());
            PickupCollectableTutorialProperties.registerReflection();
        }
        return PickupCollectableTutorialProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PickupCollectableTutorialProperties.ClassDescriptor;
        if ((this.DropperZombieType & 1) == 0) {
            if ((this.PostPickupAdvice & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.PickupAdvice & 1) != 0) {
                Memory.release(this.cachedHandle);
                return super.destroy();
                }
                return super.destroy();
            }
            if ((this.PickupAdvice & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.PostPickupAdvice & 1) == 0) {
            if ((this.PickupAdvice & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.PickupAdvice & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PickupCollectableTutorialProperties.ClassDescriptor;
        if ((this.DropperZombieType & 1) == 0) {
            if ((this.PostPickupAdvice & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.PickupAdvice & 1) != 0) {
                Memory.release(this.cachedHandle);
                super.destroy();
                return Memory.release(this);
                }
                super.destroy();
                return Memory.release(this);
            }
            if ((this.PickupAdvice & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.PostPickupAdvice & 1) == 0) {
            if ((this.PickupAdvice & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.PickupAdvice & 1) != 0) {
            Memory.release(this.cachedHandle);
            super.destroy();
            return Memory.release(this);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!PickupCollectableTutorialModule._cachedRtClass) {
            PickupCollectableTutorialModule._cachedRtClass = RtClass.create("PickupCollectableTutorialModule", LevelModuleProperties.getStaticClass());
            PickupCollectableTutorialModule.registerReflection();
        }
        return PickupCollectableTutorialModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 208);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PickupCollectableTutorialModule", 72);
        }
    }

}
