/**
 * ZombossIceAgeGlacierBlock extends GridItemBreakableTarget
 * Hierarchy: ZombossIceAgeGlacierBlock -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombossIceAgeGlacierBlock extends GridItemBreakableTarget {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombossIceAgeGlacierBlock._cachedRtClass) {
            ZombossIceAgeGlacierBlock._cachedRtClass = RtClass.create("ZombossIceAgeGlacierBlock", GridItemBreakableTarget.getStaticClass());
            ZombossIceAgeGlacierBlock.registerReflection();
        }
        return ZombossIceAgeGlacierBlock._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onDestroyed() {
        let result = 0, workItem = 0;
        let queryResult = Engine.invokeGetInstanceHelperVariant17();
        let queryResultNext = queryResult.getGroundBaselineY();
        result = queryResultNext;
        workItem = queryResult;
        if ((workItem.velocityX) != 0) {
            Memory.writeUint8(workItem, 56, 0);
        }
        Memory.writeInt32(workItem, 40, 2);
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossIceAgeGlacierBlock", 352);
        }
    }

}
