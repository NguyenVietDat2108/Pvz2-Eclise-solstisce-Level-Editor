/**
 * GridItemAnimationProps extends GridItemPropertySheet
 * Hierarchy: GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemAnimationProps extends GridItemPropertySheet {
    constructor() {
        super();
        this.PopAnim = "";
        this.PopAnimRigClass = "PopAnimRig";
        this.PopAnimRenderOffset = {"x": 100.0, "y": 115.0};
        this.PopAnimRenderScale = {"x": 1.0, "y": 1.0};
        this.LinkedPopAnim = "";
        this.LinkedOffset = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.LinkedLayerOffset = 1;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!GridItemAnimationProps._cachedRtClass) {
            GridItemAnimationProps._cachedRtClass = RtClass.create("GridItemAnimationProps", GridItemPropertySheet.getStaticClass());
            GridItemAnimationProps.registerReflection();
        }
        return GridItemAnimationProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemAnimationProps.ClassDescriptor;
        if ((this.LinkedPopAnim & 1) == 0) {
            if ((this.PopAnimRigClass & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.PopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
                return super.destroy();
                }
                return super.destroy();
            }
            if ((this.PopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.PopAnimRigClass & 1) == 0) {
            if ((this.PopAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.PopAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemAnimationProps.ClassDescriptor;
        if ((this.LinkedPopAnim & 1) == 0) {
            if ((this.PopAnimRigClass & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.PopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
                super.destroy();
                return Memory.release(this);
                }
                super.destroy();
                return Memory.release(this);
            }
            if ((this.PopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.PopAnimRigClass & 1) == 0) {
            if ((this.PopAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.PopAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
            super.destroy();
            return Memory.release(this);
        }
        super.destroy();
        return Memory.release(this);
    }

}
