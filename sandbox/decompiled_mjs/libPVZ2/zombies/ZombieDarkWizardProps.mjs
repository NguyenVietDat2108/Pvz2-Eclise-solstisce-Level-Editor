/**
 * ZombieDarkWizardProps extends ZombieWithActionsProps
 * Hierarchy: ZombieDarkWizardProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieDarkWizardProps extends ZombieWithActionsProps {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieDarkWizardProps._cachedRtClass) {
            ZombieDarkWizardProps._cachedRtClass = RtClass.create("ZombieDarkWizardProps", ZombieWithActionsProps.getStaticClass());
            ZombieDarkWizardProps.registerReflection();
        }
        return ZombieDarkWizardProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ZombieDarkWizardProps", 592);
        }
    }

}
