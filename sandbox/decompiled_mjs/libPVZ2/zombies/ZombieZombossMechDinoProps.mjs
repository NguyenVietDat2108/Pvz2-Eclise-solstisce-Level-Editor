/**
 * ZombieZombossMechDinoProps extends ZombieZombossMechProps
 * Hierarchy: ZombieZombossMechDinoProps -> ZombieZombossMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMechDinoProps extends ZombieZombossMechProps {
    constructor() {
        super();
        this.SplashRadius = 1.0;
        this.SplashDamage = 50.0;
        this.EyeLaserWarmUpTime = 0.1;
        this.EyeLaserSweepTime = 1.0;
        this.LaserOffset = {"mX": 0, "mY": 0};
        this.LaserMaxColumn = 5;
        this.LaserMinColumn = 0;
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
        result = Memory.readInt64(ZombieZombossMechDinoProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMechDinoProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMechDinoProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMechDinoProps", workItem, ZombieZombossMechDinoProps.createInstance);
            ZombieZombossMechDinoProps.registerReflection();
            result = Memory.readInt64(ZombieZombossMechDinoProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMechDinoProps", 792);
        }
    }

}
