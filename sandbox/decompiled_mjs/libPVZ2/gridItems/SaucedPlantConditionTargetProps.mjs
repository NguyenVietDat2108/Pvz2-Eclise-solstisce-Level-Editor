/**
 * SaucedPlantConditionTargetProps extends GridItemBoardEntityConditionTargetProps
 * Hierarchy: SaucedPlantConditionTargetProps -> GridItemBoardEntityConditionTargetProps -> GridItemBreakableTargetProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SaucedPlantConditionTargetProps extends GridItemBoardEntityConditionTargetProps {
    constructor() {
        super();
        this.EvaporateTimeSeconds = 5.0;
    }

    getRtClass() {
        if (!SaucedPlantConditionTargetProps._cachedRtClass) {
            SaucedPlantConditionTargetProps._cachedRtClass = RtClass.create("SaucedPlantConditionTargetProps", GridItemBoardEntityConditionTargetProps.getStaticClass());
            SaucedPlantConditionTargetProps.registerReflection();
        }
        return SaucedPlantConditionTargetProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("SaucedPlantConditionTargetProps", 0);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBreakableTargetProps", 472);
        }
    }

    static getStaticClass() {
        if (!GridItemBoardEntityConditionTargetProps._cachedRtClass) {
            GridItemBoardEntityConditionTargetProps._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTargetProps", GridItemBoardEntityConditionTarget.getStaticClass());
            GridItemBoardEntityConditionTargetProps.registerReflection();
        }
        return GridItemBoardEntityConditionTargetProps._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 472);
        }
    }

}
