/**
 * GridItemEightiesArcadeCabinetAnimRig extends PopAnimRig
 * Hierarchy: GridItemEightiesArcadeCabinetAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class GridItemEightiesArcadeCabinetAnimRig extends PopAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!GridItemEightiesArcadeCabinetAnimRig._cachedRtClass) {
            GridItemEightiesArcadeCabinetAnimRig._cachedRtClass = RtClass.create("GridItemEightiesArcadeCabinetAnimRig", PopAnimRig.getStaticClass());
            GridItemEightiesArcadeCabinetAnimRig.registerReflection();
        }
        return GridItemEightiesArcadeCabinetAnimRig._cachedRtClass;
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
            ReflectionRegistry.registerClass("1", 592);
        }
    }

}
