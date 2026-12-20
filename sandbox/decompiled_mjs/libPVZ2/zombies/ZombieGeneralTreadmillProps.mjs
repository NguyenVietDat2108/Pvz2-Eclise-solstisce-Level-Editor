/**
 * ZombieGeneralTreadmillProps extends ZombieGeneralProps
 * Hierarchy: ZombieGeneralTreadmillProps -> ZombieGeneralProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieGeneralTreadmillProps extends ZombieGeneralProps {
    constructor() {
        super();
        this.PowerDrinkTargetRect = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClass();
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

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieGeneralTreadmillProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieGeneralTreadmillProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieGeneralTreadmillProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1136, rtClassNext);
                rtClassAlt = ZombieWithActionsProps.getStaticClass();
                rtClassNext.initializeRtClass("ZombieGeneralProps", rtClassAlt, ZombieGeneralProps.createInstance);
                ZombieGeneralTreadmillProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1136);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieGeneralTreadmillProps", workItem, ZombieGeneralTreadmillProps.createInstance);
            ZombieGeneralTreadmillProps.registerReflectionVariant2();
            result = Memory.readInt64(ZombieGeneralTreadmillProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGeneralTreadmillProps", 624);
        }
    }

}
