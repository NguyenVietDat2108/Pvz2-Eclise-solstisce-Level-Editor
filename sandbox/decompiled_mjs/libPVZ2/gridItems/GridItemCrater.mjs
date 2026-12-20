/**
 * GridItemCrater extends GridItemAnimation
 * Hierarchy: GridItemCrater -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemCrater extends GridItemAnimation {
    constructor() {
        super();
    }

    getRtClass() {
        if (!GridItemCrater._cachedRtClass) {
            GridItemCrater._cachedRtClass = RtClass.create("GridItemCrater", GridItemAnimation.getStaticClass());
            GridItemCrater.registerReflection();
        }
        return GridItemCrater._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    isDestroyableObstacle() {
        return 0;
    }

    setupAnimRig() {
        return Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemCrater", 320);
        }
    }

}
