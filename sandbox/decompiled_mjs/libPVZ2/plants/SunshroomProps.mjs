/**
 * SunshroomProps extends SunflowerProps
 * Hierarchy: SunshroomProps -> SunflowerProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SunshroomProps extends SunflowerProps {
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
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SunshroomProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SunshroomProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SunshroomProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 472, rtClassNext);
                rtClassAlt = PlantPropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("SunflowerProps", rtClassAlt, SunflowerProps.createInstance);
                SunshroomProps.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 472);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SunshroomProps", workItem, SunshroomProps.createInstance);
            SunshroomProps.registerReflection();
            result = Memory.readInt64(SunshroomProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunshroomProps", 456);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunflowerProps", 456);
        }
    }

}
