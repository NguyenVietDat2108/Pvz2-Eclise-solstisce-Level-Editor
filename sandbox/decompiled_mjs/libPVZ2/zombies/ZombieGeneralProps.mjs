/**
 * ZombieGeneralProps extends ZombieWithActionsProps
 * Hierarchy: ZombieGeneralProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieGeneralProps extends ZombieWithActionsProps {
    constructor() {
        super();
        this.LifetimeSeconds = 0.0;
        this.GeneralPhase = 0;
        this.CollidePlants = "crush";
        this.CollideHypnotizedZombies = "crush";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieGeneralProps._cachedRtClass) {
            ZombieGeneralProps._cachedRtClass = RtClass.create("ZombieGeneralProps", ZombieWithActionsProps.getStaticClass());
            ZombieGeneralProps.registerReflection();
        }
        return ZombieGeneralProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGeneralCollide", 608);
        }
    }

}
