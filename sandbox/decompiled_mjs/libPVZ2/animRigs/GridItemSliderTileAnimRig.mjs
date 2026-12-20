/**
 * GridItemSliderTileAnimRig extends PopAnimRig
 * Hierarchy: GridItemSliderTileAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class GridItemSliderTileAnimRig extends PopAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!GridItemSliderTileAnimRig._cachedRtClass) {
            GridItemSliderTileAnimRig._cachedRtClass = RtClass.create("GridItemSliderTileAnimRig", PopAnimRig.getStaticClass());
            GridItemSliderTileAnimRig.registerReflection();
        }
        return GridItemSliderTileAnimRig._cachedRtClass;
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
            ReflectionRegistry.registerClass("GridItemSliderTileAnimRig", 592);
        }
    }

}
