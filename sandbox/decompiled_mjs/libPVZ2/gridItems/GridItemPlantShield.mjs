/**
 * GridItemPlantShield extends GridItemBreakableTarget
 * Hierarchy: GridItemPlantShield -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemPlantShield extends GridItemBreakableTarget {
    constructor() {
        super();
        this.owner = null;
        this.cachedHandle = null;
        this.runtimeMetric = 0.0;
    }

    getRtClass() {
        if (!GridItemPlantShield._cachedRtClass) {
            GridItemPlantShield._cachedRtClass = RtClass.create("GridItemPlantShield", GridItemBreakableTarget.getStaticClass());
            GridItemPlantShield.registerReflection();
        }
        return GridItemPlantShield._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemPlantShield.ClassDescriptor;
        this.secondaryInterface = GridItemPlantShield.ClassDescriptor + 600;
        WeakRef.clear(this.owner);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemPlantShield.ClassDescriptor;
        this.secondaryInterface = GridItemPlantShield.ClassDescriptor + 600;
        WeakRef.clear(this.owner);
        super.destroy();
        return Memory.release(this);
    }

    isVisibleOnScreen() {
        return 1;
    }

    drawBody() {
        this.cachedHandle = 0;
        return super.drawBody();
    }

    getTargetPriorityScore() {
        return Engine.invokePixelToRowHelper(this.position);
    }

    setupAnimRig() {
        super.setupAnimRig();
        return Engine.executeHelperVariant113(this, 1);
    }

    setAnimationRate() {
        return;
    }

    updateGridItemAnimation() {
        return super.updateGridItemAnimation();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemPlantShield", 368);
        }
    }

}
