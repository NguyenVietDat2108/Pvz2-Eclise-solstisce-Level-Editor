/**
 * GridItemVaseAnimRig extends PopAnimRig
 * Hierarchy: GridItemVaseAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class GridItemVaseAnimRig extends PopAnimRig {
    constructor() {
        super();
        this.revealed = false;
    }

    getRtClass() {
        if (!GridItemVaseAnimRig._cachedRtClass) {
            GridItemVaseAnimRig._cachedRtClass = RtClass.create("GridItemVaseAnimRig", PopAnimRig.getStaticClass());
            GridItemVaseAnimRig.registerReflection();
        }
        return GridItemVaseAnimRig._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemVaseAnimRig", 592);
        }
    }

}
