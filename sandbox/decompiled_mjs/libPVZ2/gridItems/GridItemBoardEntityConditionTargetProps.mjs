/**
 * GridItemBoardEntityConditionTargetProps extends GridItemBreakableTargetProps
 * Hierarchy: GridItemBoardEntityConditionTargetProps -> GridItemBreakableTargetProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemBoardEntityConditionTargetProps extends GridItemBreakableTargetProps {
    constructor() {
        super();
    }

    getRtClass() {
        if (!GridItemBoardEntityConditionTargetProps._cachedRtClass) {
            GridItemBoardEntityConditionTargetProps._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTargetProps", GridItemBreakableTargetProps.getStaticClass());
            GridItemBoardEntityConditionTargetProps.registerReflection();
        }
        return GridItemBoardEntityConditionTargetProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("GridItemBreakableTargetProps", 472);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 472);
        }
    }

}
