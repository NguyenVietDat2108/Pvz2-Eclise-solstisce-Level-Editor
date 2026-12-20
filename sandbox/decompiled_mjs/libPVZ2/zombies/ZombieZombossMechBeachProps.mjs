/**
 * ZombieZombossMechBeachProps extends ZombieZombossMechProps
 * Hierarchy: ZombieZombossMechBeachProps -> ZombieZombossMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMechBeachProps extends ZombieZombossMechProps {
    constructor() {
        super();
        this.TangleKelpStunDuration = 0.0;
        this.TangleKelpStunShouldUseKnockback = false;
        this.TangleKelpStunShouldUseFlash = false;
        this.RetreatSubmergedDuration = 0.0;
        this.MinionParameters = {"AppearanceMotionDuration": 0.0, "AppearanceMaxRandomDelay": 0.0, "SubmergeMotionDuration": 0.0, "SubmergeMotionDistanceInTiles": 0.0, "DelayFromSubmergeToAttack": 0.0};
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMechBeachProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMechBeachProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMechBeachProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4016, rtClassNext);
                rtClassAlt = ZombiePropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMechProps", rtClassAlt, ZombieZombossMechProps.createInstance);
                ZombieZombossMechProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4016);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMechBeachProps", workItem, ZombieZombossMechBeachProps.createInstance);
            ZombieZombossMechBeachProps.registerReflection();
            result = Memory.readInt64(ZombieZombossMechBeachProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMechBeachProps", 792);
        }
    }

}
