/**
 * ZombieIceAgeHunterProps extends ZombieWithActionsProps
 * Hierarchy: ZombieIceAgeHunterProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieIceAgeHunterProps extends ZombieWithActionsProps {
    constructor() {
        super();
        this.NearAttackRange = 4;
        this.FarAttackRange = 7;
        this.SnowballsPerBarrage = 3;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieIceAgeHunterProps._cachedRtClass) {
            ZombieIceAgeHunterProps._cachedRtClass = RtClass.create("ZombieIceAgeHunterProps", ZombieWithActionsProps.getStaticClass());
            ZombieIceAgeHunterProps.registerReflection();
        }
        return ZombieIceAgeHunterProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ZombieIceAgeHunterProps", 608);
        }
    }

}
