/**
 * HomingThistleProps extends PlantPropertySheet
 * Hierarchy: HomingThistleProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class HomingThistleProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ThistlePlantfoodMinTargets = 10;
        this.ThistlePlantfoodUnaimedRepeatCount = 5;
        this.ThistleUnaimedOffsetStart = -8;
        this.ThistleAimedOffsetStart = -4;
        this.ThistleUnaimedSlotDegrees = 15;
    }

    getRtClass() {
        if (!HomingThistleProps._cachedRtClass) {
            HomingThistleProps._cachedRtClass = RtClass.create("HomingThistleProps", PlantPropertySheet.getStaticClass());
            HomingThistleProps.registerReflection();
        }
        return HomingThistleProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("HomingThistleProps", 472);
        }
    }

}
