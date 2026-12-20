/**
 * GridItemZombiePortal_AnimRig extends PopAnimRig
 * Hierarchy: GridItemZombiePortal_AnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class GridItemZombiePortal_AnimRig extends PopAnimRig {
    constructor() {
        super();
        this.state = 1;
        this.portalType = "";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!GridItemZombiePortal_AnimRig._cachedRtClass) {
            GridItemZombiePortal_AnimRig._cachedRtClass = RtClass.create("GridItemZombiePortal_AnimRig", PopAnimRig.getStaticClass());
            GridItemZombiePortal_AnimRig.registerReflection();
        }
        return GridItemZombiePortal_AnimRig._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemZombiePortal_AnimRig.ClassDescriptor;
        this.secondaryInterface = GridItemZombiePortal_AnimRig.ClassDescriptor + 288;
        if ((this.portalType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemZombiePortal_AnimRig.ClassDescriptor;
        this.secondaryInterface = GridItemZombiePortal_AnimRig.ClassDescriptor + 288;
        if ((this.portalType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemZombiePortal_AnimRig", 616);
        }
    }

}
