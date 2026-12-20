/**
 * SnapdragonProps extends PlantPropertySheet
 * Hierarchy: SnapdragonProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SnapdragonProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ProjectilePAM = "";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!SnapdragonProps._cachedRtClass) {
            SnapdragonProps._cachedRtClass = RtClass.create("SnapdragonProps", PlantPropertySheet.getStaticClass());
            SnapdragonProps.registerReflection();
        }
        return SnapdragonProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = SnapdragonProps.ClassDescriptor;
        if ((this.ProjectilePAM & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = SnapdragonProps.ClassDescriptor;
        if ((this.ProjectilePAM & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SnapdragonProps", 0);
        }
    }

}
