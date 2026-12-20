/**
 * GridItemEntityTargetingProps extends GridItemBreakableTargetProps
 * Hierarchy: GridItemEntityTargetingProps -> GridItemBreakableTargetProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemEntityTargetingProps extends GridItemBreakableTargetProps {
    constructor() {
        super();
        this.Teams = [];
        this.Actions = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!GridItemEntityTargetingProps._cachedRtClass) {
            GridItemEntityTargetingProps._cachedRtClass = RtClass.create("GridItemEntityTargetingProps", GridItemBreakableTargetProps.getStaticClass());
            GridItemEntityTargetingProps.registerReflection();
        }
        return GridItemEntityTargetingProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = GridItemEntityTargetingProps.ClassDescriptor;
        workItemNext = this.Actions;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                do {
                    (workItem - 320).destroy();
                    workItem = workItem - 320;
                } while (workItemNext != workItem);
                result = this.Actions;
                this.cachedHandleSecondary = workItemNext;
                Memory.release(result);
                result = this.Teams;
                if (result != 0) {
                this.cachedHandle = result;
                Memory.release(result);
                }
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        result = this.Teams;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = GridItemEntityTargetingProps.ClassDescriptor;
        workItemNext = this.Actions;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                do {
                    (workItem - 320).destroy();
                    workItem = workItem - 320;
                } while (workItemNext != workItem);
                result = this.Actions;
                this.cachedHandleSecondary = workItemNext;
                Memory.release(result);
                result = this.Teams;
                if (result != 0) {
                this.cachedHandle = result;
                Memory.release(result);
                }
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        result = this.Teams;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("everything", 520);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBreakableTargetProps", 472);
        }
    }

}
