/**
 * GridItemSpeakerProps extends GridItemBreakableTargetProps
 * Hierarchy: GridItemSpeakerProps -> GridItemBreakableTargetProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemSpeakerProps extends GridItemBreakableTargetProps {
    constructor() {
        super();
        this.SonicDamageAmount = 100;
    }

    getRtClass() {
        if (!GridItemSpeakerProps._cachedRtClass) {
            GridItemSpeakerProps._cachedRtClass = RtClass.create("GridItemSpeakerProps", GridItemBreakableTargetProps.getStaticClass());
            GridItemSpeakerProps.registerReflection();
        }
        return GridItemSpeakerProps._cachedRtClass;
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBreakableTargetProps", 472);
        }
    }

}
