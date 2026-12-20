/**
 * ZombieEightiesArcadeProps extends ZombieWithActionsProps
 * Hierarchy: ZombieEightiesArcadeProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieEightiesArcadeProps extends ZombieWithActionsProps {
    constructor() {
        super();
        this.JamStyle = "jam_8bit";
        this.ArcadeType = "eightiesarcadecabinet";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieEightiesArcadeProps._cachedRtClass) {
            ZombieEightiesArcadeProps._cachedRtClass = RtClass.create("ZombieEightiesArcadeProps", ZombieWithActionsProps.getStaticClass());
            ZombieEightiesArcadeProps.registerReflection();
        }
        return ZombieEightiesArcadeProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieEightiesArcadeProps.ClassDescriptor;
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = ZombieWithActionsProps.ClassDescriptor;
        workItem = this.Actions;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.Actions;
                this.cachedHandle = workItem;
                Memory.release(result);
                return ZombiePropertySheet.prototype.destroy.call(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return ZombiePropertySheet.prototype.destroy.call(this);
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieEightiesArcadeProps.ClassDescriptor;
        if ((this.JamStyle & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = ZombieWithActionsProps.ClassDescriptor;
        workItem = this.Actions;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.Actions;
                this.cachedHandle = workItem;
                Memory.release(result);
                ZombiePropertySheet.prototype.destroy.call(this);
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        ZombiePropertySheet.prototype.destroy.call(this);
        return Memory.release(this);
    }

    static registerReflectionFields() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesArcadeProps", 616);
        }
    }

}
