/**
 * PlantAnimRig_Pokra extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Pokra -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Pokra extends PlantAnimRig {
    constructor() {
        super();
        this.deferredAnimStoppedDelegate = null;
        this.isStateFlagActive = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantAnimRig_Pokra._cachedRtClass) {
            PlantAnimRig_Pokra._cachedRtClass = RtClass.create("PlantAnimRig_Pokra", PlantAnimRig.getStaticClass());
            PlantAnimRig_Pokra.registerReflection();
        }
        return PlantAnimRig_Pokra._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_Pokra.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Pokra.ClassDescriptor + 576;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        WeakRef.clear(this.deferredAnimStoppedDelegate);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_Pokra.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Pokra.ClassDescriptor + 576;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        WeakRef.clear(this.deferredAnimStoppedDelegate);
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Pokra", 1152);
        }
    }

}
