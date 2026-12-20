/**
 * GridItemProtectorShieldProps extends GridItemPropertySheet
 * Hierarchy: GridItemProtectorShieldProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemProtectorShieldProps extends GridItemPropertySheet {
    constructor() {
        super();
        this.SoundOnActivate = "";
        this.SoundOnDeactivate = "";
        this.SoundOnHit = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!GridItemProtectorShieldProps._cachedRtClass) {
            GridItemProtectorShieldProps._cachedRtClass = RtClass.create("GridItemProtectorShieldProps", GridItemPropertySheet.getStaticClass());
            GridItemProtectorShieldProps.registerReflection();
        }
        return GridItemProtectorShieldProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemProtectorShieldProps.ClassDescriptor;
        if ((this.SoundOnHit & 1) == 0) {
            if ((this.SoundOnDeactivate & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.SoundOnActivate & 1) != 0) {
                Memory.release(this.cachedHandle);
                return super.destroy();
                }
                return super.destroy();
            }
            if ((this.SoundOnActivate & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.SoundOnDeactivate & 1) == 0) {
            if ((this.SoundOnActivate & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.SoundOnActivate & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemProtectorShieldProps.ClassDescriptor;
        if ((this.SoundOnHit & 1) == 0) {
            if ((this.SoundOnDeactivate & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.SoundOnActivate & 1) != 0) {
                Memory.release(this.cachedHandle);
                super.destroy();
                return Memory.release(this);
                }
                super.destroy();
                return Memory.release(this);
            }
            if ((this.SoundOnActivate & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.SoundOnDeactivate & 1) == 0) {
            if ((this.SoundOnActivate & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.SoundOnActivate & 1) != 0) {
            Memory.release(this.cachedHandle);
            super.destroy();
            return Memory.release(this);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemProtectorShieldProps", 224);
        }
    }

}
