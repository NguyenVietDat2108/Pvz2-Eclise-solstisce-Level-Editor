/**
 * ZombieChickenFarmerProps extends ZombiePropertySheet
 * Hierarchy: ZombieChickenFarmerProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieChickenFarmerProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.ChickeningHealthPercentage = 0.8;
        this.ChickenTypeName = "";
        this.ChickeningSound = "";
        this.ChickeningDuration = 2.0;
        this.ChickeningDurationVariance = 1.0;
        this.ChickeningInterval = 0.2;
        this.ChickeningIntervalVariance = 0.1;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieChickenFarmerProps._cachedRtClass) {
            ZombieChickenFarmerProps._cachedRtClass = RtClass.create("ZombieChickenFarmerProps", ZombiePropertySheet.getStaticClass());
            ZombieChickenFarmerProps.registerReflection();
        }
        return ZombieChickenFarmerProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieChickenFarmerProps.ClassDescriptor;
        if ((this.ChickeningSound & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.ChickenTypeName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieChickenFarmerProps.ClassDescriptor;
        if ((this.ChickeningSound & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.ChickenTypeName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieChickenFarmerProps", 632);
        }
    }

}
