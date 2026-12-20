/**
 * GridItemVaseProps extends GridItemPropertySheet
 * Hierarchy: GridItemVaseProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemVaseProps extends GridItemPropertySheet {
    constructor() {
        super();
        this.PopAnimNormal = "";
        this.PopAnimPlant = "";
        this.PopAnimGargantuar = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!GridItemVaseProps._cachedRtClass) {
            GridItemVaseProps._cachedRtClass = RtClass.create("GridItemVaseProps", GridItemPropertySheet.getStaticClass());
            GridItemVaseProps.registerReflection();
        }
        return GridItemVaseProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemVaseProps.ClassDescriptor;
        if ((this.PopAnimGargantuar & 1) == 0) {
            if ((this.PopAnimPlant & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.PopAnimNormal & 1) != 0) {
                Memory.release(this.cachedHandle);
                return super.destroy();
                }
                return super.destroy();
            }
            if ((this.PopAnimNormal & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.PopAnimPlant & 1) == 0) {
            if ((this.PopAnimNormal & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.PopAnimNormal & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemVaseProps.ClassDescriptor;
        if ((this.PopAnimGargantuar & 1) == 0) {
            if ((this.PopAnimPlant & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.PopAnimNormal & 1) != 0) {
                Memory.release(this.cachedHandle);
                super.destroy();
                return Memory.release(this);
                }
                super.destroy();
                return Memory.release(this);
            }
            if ((this.PopAnimNormal & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.PopAnimPlant & 1) == 0) {
            if ((this.PopAnimNormal & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.PopAnimNormal & 1) != 0) {
            Memory.release(this.cachedHandle);
            super.destroy();
            return Memory.release(this);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemVaseProps", 224);
        }
    }

}
