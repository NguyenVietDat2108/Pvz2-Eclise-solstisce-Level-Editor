/**
 * PlantTallnut extends PlantWallnut
 * Hierarchy: PlantTallnut -> PlantWallnut -> PlantFramework -> RtObject
 */
"use strict";

export class PlantTallnut extends PlantWallnut {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = PlantWallnut.ClassDescriptor;
        WeakRef.clear(this.shield);
        super.destroy();
        return Memory.release(this);
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantTallnut.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantTallnut.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantTallnut.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 496, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantWallnut", rtClassAlt, PlantWallnut.createInstance);
                PlantTallnut.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 496);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantTallnut", workItem, PlantTallnut.createInstance);
            PlantTallnut.registerReflection();
            result = Memory.readInt64(PlantTallnut.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantTallnut", 24);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantWallnut", 24);
        }
    }

}
