/**
 * CoreLoopRewardsLevelModuleProps extends LevelModuleProperties
 * Hierarchy: CoreLoopRewardsLevelModuleProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class CoreLoopRewardsLevelModuleProps extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CoreLoopRewardsLevelModuleProps._cachedRtClass) {
            CoreLoopRewardsLevelModuleProps._cachedRtClass = RtClass.create("CoreLoopRewardsLevelModuleProps", LevelModuleProperties.getStaticClass());
            CoreLoopRewardsLevelModuleProps.registerReflection();
        }
        return CoreLoopRewardsLevelModuleProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!CoreLoopRewardsLevelModule._cachedRtClass) {
            CoreLoopRewardsLevelModule._cachedRtClass = RtClass.create("CoreLoopRewardsLevelModule", LevelModuleProperties.getStaticClass());
            CoreLoopRewardsLevelModule.registerReflection();
        }
        return CoreLoopRewardsLevelModule._cachedRtClass;
    }

}
