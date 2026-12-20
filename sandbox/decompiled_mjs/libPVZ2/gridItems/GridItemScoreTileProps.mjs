/**
 * GridItemScoreTileProps extends GridItemAnimationProps
 * Hierarchy: GridItemScoreTileProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemScoreTileProps extends GridItemAnimationProps {
    constructor() {
        super();
        this.ScoreMultiplier = 2.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!GridItemScoreTileProps._cachedRtClass) {
            GridItemScoreTileProps._cachedRtClass = RtClass.create("GridItemScoreTileProps", GridItemAnimationProps.getStaticClass());
            GridItemScoreTileProps.registerReflection();
        }
        return GridItemScoreTileProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemScoreTileProps", 264);
        }
    }

}
