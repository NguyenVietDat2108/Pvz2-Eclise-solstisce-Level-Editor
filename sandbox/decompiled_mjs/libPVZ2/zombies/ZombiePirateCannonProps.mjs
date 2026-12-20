/**
 * ZombiePirateCannonProps extends ZombiePropertySheet
 * Hierarchy: ZombiePirateCannonProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombiePirateCannonProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.InitialShotCooldown = 3.0;
        this.ShotCooldown = 8.0;
        this.ChanceImpFallsInWater = 0.1;
        this.TimeToWalkInToPosition = null;
        this.ImpShotHeight = 80.0;
        this.ImpShotTime = 1.0;
        this.ExplosionImpSpawnCount = 10;
        this.ExplosionImpTargetColumnMin = 2;
        this.ExplosionImpTargetColumnMax = 9;
        this.ExplosionImpLaunchHeight = 180.0;
        this.ExplosionImpLaunchTime = 1.5;
        this.ExplosionImpLaunchTimeVariance = 0.25;
        this.ImpType = "pirate_imp";
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombiePirateCannonProps.ClassDescriptor;
        if ((this.ImpType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombiePirateCannonProps.ClassDescriptor;
        if ((this.ImpType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombiePirateCannonProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombiePirateCannonProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombiePirateCannonProps.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombiePirateCannonProps", workItem, ZombiePirateCannonProps.createInstance);
            ZombiePirateCannonProps.registerReflection();
            result = Memory.readInt64(ZombiePirateCannonProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateCannonProps", 640);
        }
    }

}
