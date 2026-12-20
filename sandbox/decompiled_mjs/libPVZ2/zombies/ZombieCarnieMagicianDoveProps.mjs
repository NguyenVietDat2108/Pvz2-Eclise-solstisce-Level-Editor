/**
 * ZombieCarnieMagicianDoveProps extends ZombiePirateCaptainParrotProps
 * Hierarchy: ZombieCarnieMagicianDoveProps -> ZombiePirateCaptainParrotProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieCarnieMagicianDoveProps extends ZombiePirateCaptainParrotProps {
    constructor() {
        super();
        this.FeatherEffectSpawnOffset = {"x": 0.0, "y": 0.0};
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieCarnieMagicianDoveProps._cachedRtClass) {
            ZombieCarnieMagicianDoveProps._cachedRtClass = RtClass.create("ZombieCarnieMagicianDoveProps", ZombiePirateCaptainParrotProps.getStaticClass());
            ZombieCarnieMagicianDoveProps.registerReflection();
        }
        return ZombieCarnieMagicianDoveProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombiePirateCaptainParrotProps.ClassDescriptor;
        workItemNext = this.ParrotTargetExcludeList;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ParrotTargetExcludeList;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCarnieMagicianDoveProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCarnieMagicianDoveProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCarnieMagicianDoveProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombiePirateCaptainParrotProps", workItem, ZombiePirateCaptainParrotProps.createInstance);
            ZombieCarnieMagicianDoveProps.registerReflection();
            result = Memory.readInt64(ZombieCarnieMagicianDoveProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateCaptainParrotProps", 600);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCarnieMagicianDoveProps", 608);
        }
    }

}
