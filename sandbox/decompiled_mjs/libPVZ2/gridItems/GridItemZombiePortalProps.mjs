/**
 * GridItemZombiePortalProps extends GridItemAnimationProps
 * Hierarchy: GridItemZombiePortalProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemZombiePortalProps extends GridItemAnimationProps {
    constructor() {
        super();
        this.TimeBetweenSpawns = {"Min": 10.0, "Max": 12.0};
        this.ZombieTypesToSpawn = [];
        this.ZombiesToSpawn = 3;
        this.ZombieSpawnPointOffset = -80;
        this.ZombieSpawnMethod = "Random";
        this.SpawnAnimation = "";
        this.CloseAnimation = "";
        this.World = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
    }

    getRtClass() {
        if (!GridItemZombiePortalProps._cachedRtClass) {
            GridItemZombiePortalProps._cachedRtClass = RtClass.create("GridItemZombiePortalProps", GridItemAnimationProps.getStaticClass());
            GridItemZombiePortalProps.registerReflection();
        }
        return GridItemZombiePortalProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let result = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = GridItemZombiePortalProps.ClassDescriptor;
        shouldJumpFirst = false;
        shouldJumpSecond = false;
        shouldJumpThird = false;
        shouldJumpFourth = false;
        shouldJumpFifth = false;
        if ((this.World & 1) == 0) {
            if ((this.CloseAnimation & 1) != 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                if ((this.SpawnAnimation & 1) != 0) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    workItemNext = this.ZombieTypesToSpawn;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                }
            }
        } else {
            Memory.release(this.cachedHandleSeventh);
            if ((this.CloseAnimation & 1) == 0) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                Memory.release(this.cachedHandleSixth);
                if ((this.SpawnAnimation & 1) == 0) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    Memory.release(this.cachedHandleFifth);
                    workItemNext = this.ZombieTypesToSpawn;
                    if (workItemNext != 0) {
                        workItem = this.cachedHandleFourth;
                        if (workItem != workItemNext) {
                            do {
                                (workItem - 64).destroy();
                                workItem = workItem - 64;
                            } while (workItemNext != workItem);
                            result = this.ZombieTypesToSpawn;
                        } else {
                            result = workItemNext;
                        }
                        this.cachedHandleFourth = workItemNext;
                        Memory.release(result);
                    }
                }
            }
        }
        this.classDescriptor = GridItemAnimationProps.ClassDescriptor;
        if ((this.LinkedPopAnim & 1) == 0) {
            if ((this.PopAnimRigClass & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.PopAnim & 1) != 0) {
                    Memory.release(this.cachedHandle);
                    return super.destroy();
                }
                return super.destroy();
            }
            if ((this.PopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.PopAnimRigClass & 1) == 0) {
            if ((this.PopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.PopAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("NonRandomInOrder", 376);
        }
    }

}
