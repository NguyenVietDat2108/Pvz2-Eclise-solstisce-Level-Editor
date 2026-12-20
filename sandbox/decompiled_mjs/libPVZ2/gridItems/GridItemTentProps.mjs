/**
 * GridItemTentProps extends GridItemGravestonePropertySheet
 * Hierarchy: GridItemTentProps -> GridItemGravestonePropertySheet -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemTentProps extends GridItemGravestonePropertySheet {
    constructor() {
        super();
        this.TimeBetweenSpawns = {"Min": 10.0, "Max": 12.0};
        this.ZombieTypesToSpawn = [];
        this.ZombieSpawnPointOffset = -80;
        this.CanBeEatenByGravebusterAtLevel = 10;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!GridItemTentProps._cachedRtClass) {
            GridItemTentProps._cachedRtClass = RtClass.create("GridItemTentProps", GridItemGravestonePropertySheet.getStaticClass());
            GridItemTentProps.registerReflection();
        }
        return GridItemTentProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = GridItemTentProps.ClassDescriptor;
        workItemNext = this.ZombieTypesToSpawn;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSixth;
            if (workItem != workItemNext) {
                do {
                    (workItem - 64).destroy();
                    workItem = workItem - 64;
                } while (workItemNext != workItem);
                result = this.ZombieTypesToSpawn;
                this.cachedHandleSixth = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandleSixth = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = GridItemTentProps.ClassDescriptor;
        workItemNext = this.ZombieTypesToSpawn;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSixth;
            if (workItem != workItemNext) {
                do {
                    (workItem - 64).destroy();
                    workItem = workItem - 64;
                } while (workItemNext != workItem);
                result = this.ZombieTypesToSpawn;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSixth = workItemNext;
            Memory.release(result);
        }
        this.classDescriptor = GridItemGravestonePropertySheet.ClassDescriptor;
        if ((this.BreakEffectSound & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        if ((this.BreakEffect & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        this.classDescriptor = GridItemAnimationProps.ClassDescriptor;
        if ((this.LinkedPopAnim & 1) == 0) {
            if ((this.PopAnimRigClass & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.PopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
                super.destroy();
                return Memory.release(this);
                }
                super.destroy();
                return Memory.release(this);
            }
            if ((this.PopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.PopAnimRigClass & 1) == 0) {
            if ((this.PopAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.PopAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
            super.destroy();
            return Memory.release(this);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemTentProps", 0);
        }
    }

    static getStaticClass() {
        if (!GridItemGravestonePropertySheet._cachedRtClass) {
            GridItemGravestonePropertySheet._cachedRtClass = RtClass.create("GridItemGravestonePropertySheet", GridItemGravestone.getStaticClass());
            GridItemGravestonePropertySheet.registerReflection();
        }
        return GridItemGravestonePropertySheet._cachedRtClass;
    }

}
