/**
 * GridItemSpeakerZombossProps extends GridItemSpeakerProps
 * Hierarchy: GridItemSpeakerZombossProps -> GridItemSpeakerProps -> GridItemBreakableTargetProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemSpeakerZombossProps extends GridItemSpeakerProps {
    constructor() {
        super();
        this.ShockWaveSpawnOffset = {"x": 0.0, "y": 0.0};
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemSpeakerProps", 0);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(GridItemSpeakerZombossProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemSpeakerZombossProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(GridItemSpeakerZombossProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 784, rtClassNext);
                rtClassAlt = GridItemBreakableTargetProps.getStaticClass();
                rtClassNext.initializeRtClass("GridItemSpeakerProps", rtClassAlt, GridItemSpeakerProps.createInstance);
                GridItemSpeakerZombossProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 784);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "GridItemSpeakerZombossProps", workItem, GridItemSpeakerZombossProps.createInstance);
            GridItemSpeakerZombossProps.registerReflectionVariant2();
            result = Memory.readInt64(GridItemSpeakerZombossProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemSpeakerZombossProps", 488);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBreakableTargetProps", 472);
        }
    }

}
