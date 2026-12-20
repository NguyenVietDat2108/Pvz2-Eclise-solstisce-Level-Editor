/**
 * ThymeWarpProps extends PlantPropertySheet
 * Hierarchy: ThymeWarpProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ThymeWarpProps extends PlantPropertySheet {
    constructor() {
        super();
        this.TimeBeforeWarpStart = 0.0;
        this.TimeOfWarpOut = 0.0;
        this.TimeZombieIsGone = 0.0;
        this.TimeOfWarpIn = 0.0;
        this.ConditionsRemovedByWarping = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ThymeWarpProps._cachedRtClass) {
            ThymeWarpProps._cachedRtClass = RtClass.create("ThymeWarpProps", PlantPropertySheet.getStaticClass());
            ThymeWarpProps.registerReflection();
        }
        return ThymeWarpProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = ThymeWarpProps.ClassDescriptor;
        result = this.ConditionsRemovedByWarping;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = ThymeWarpProps.ClassDescriptor;
        result = this.ConditionsRemovedByWarping;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ThymeWarpProps", 0);
        }
    }

}
