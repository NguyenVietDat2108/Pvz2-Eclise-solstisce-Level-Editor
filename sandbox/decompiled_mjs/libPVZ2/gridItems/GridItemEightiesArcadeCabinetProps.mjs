/**
 * GridItemEightiesArcadeCabinetProps extends GridItemBreakableTargetProps
 * Hierarchy: GridItemEightiesArcadeCabinetProps -> GridItemBreakableTargetProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemEightiesArcadeCabinetProps extends GridItemBreakableTargetProps {
    constructor() {
        super();
        this.JamStyle = "jam_8bit";
        this.TimeBetweenSpawns = {"Min": 10.0, "Max": 12.0};
        this.InitialPause = {"Min": 1.0, "Max": 2.0};
        this.PauseAfterZombieCreationWhereCabinetDoesNotMove = 1.0;
        this.ZombieSpawnPointOffset = -80.0;
        this.ZombieTypesToSpawn = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!GridItemEightiesArcadeCabinetProps._cachedRtClass) {
            GridItemEightiesArcadeCabinetProps._cachedRtClass = RtClass.create("GridItemEightiesArcadeCabinetProps", GridItemBreakableTargetProps.getStaticClass());
            GridItemEightiesArcadeCabinetProps.registerReflection();
        }
        return GridItemEightiesArcadeCabinetProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = GridItemEightiesArcadeCabinetProps.ClassDescriptor;
        workItemNext = this.ZombieTypesToSpawn;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                do {
                    (workItem - 64).destroy();
                    workItem = workItem - 64;
                } while (workItemNext != workItem);
                result = this.ZombieTypesToSpawn;
                this.cachedHandleSecondary = workItemNext;
                Memory.release(result);
                if ((this.JamStyle & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = GridItemEightiesArcadeCabinetProps.ClassDescriptor;
        workItemNext = this.ZombieTypesToSpawn;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                do {
                    (workItem - 64).destroy();
                    workItem = workItem - 64;
                } while (workItemNext != workItem);
                result = this.ZombieTypesToSpawn;
                this.cachedHandleSecondary = workItemNext;
                Memory.release(result);
                if ((this.JamStyle & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 544);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBreakableTargetProps", 472);
        }
    }

}
