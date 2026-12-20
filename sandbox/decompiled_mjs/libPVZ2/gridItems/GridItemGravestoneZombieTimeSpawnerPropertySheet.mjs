/**
 * GridItemGravestoneZombieTimeSpawnerPropertySheet extends GridItemGravestonePropertySheet
 * Hierarchy: GridItemGravestoneZombieTimeSpawnerPropertySheet -> GridItemGravestonePropertySheet -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemGravestoneZombieTimeSpawnerPropertySheet extends GridItemGravestonePropertySheet {
    constructor() {
        super();
        this.MinInitialSpawnWaitSeconds = 0;
        this.MaxInitialSpawnWaitSeconds = 0;
        this.MinSpawnWaitSeconds = 0;
        this.MaxSpawnWaitSeconds = 0;
        this.MinSelfDestructWaitSeconds = -1;
        this.MaxSelfDestructWaitSeconds = -1;
        this.ZombieTypeName = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!GridItemGravestoneZombieTimeSpawnerPropertySheet._cachedRtClass) {
            GridItemGravestoneZombieTimeSpawnerPropertySheet._cachedRtClass = RtClass.create("GridItemGravestoneZombieTimeSpawnerPropertySheet", GridItemGravestonePropertySheet.getStaticClass());
            GridItemGravestoneZombieTimeSpawnerPropertySheet.registerReflection();
        }
        return GridItemGravestoneZombieTimeSpawnerPropertySheet._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemGravestoneZombieTimeSpawnerPropertySheet.ClassDescriptor;
        if ((this.ZombieTypeName & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemGravestoneZombieTimeSpawnerPropertySheet.ClassDescriptor;
        if ((this.ZombieTypeName & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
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

    static getStaticClass() {
        if (!GridItemGravestonePropertySheet._cachedRtClass) {
            GridItemGravestonePropertySheet._cachedRtClass = RtClass.create("GridItemGravestonePropertySheet", GridItemGravestone.getStaticClass());
            GridItemGravestonePropertySheet.registerReflection();
        }
        return GridItemGravestonePropertySheet._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("A", 392);
        }
    }

}
