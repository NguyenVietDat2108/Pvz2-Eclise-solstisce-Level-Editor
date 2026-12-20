/**
 * GridItemPowerTileProps extends GridItemAnimationProps
 * Hierarchy: GridItemPowerTileProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemPowerTileProps extends GridItemAnimationProps {
    constructor() {
        super();
        this.TileClass = -1;
        this.TileColor = {"mRed": 0, "mGreen": 0, "mBlue": 0, "mAlpha": 255};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!GridItemPowerTileProps._cachedRtClass) {
            GridItemPowerTileProps._cachedRtClass = RtClass.create("GridItemPowerTileProps", GridItemAnimationProps.getStaticClass());
            GridItemPowerTileProps.registerReflection();
        }
        return GridItemPowerTileProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("PowerTileClass", 280);
        }
    }

}
