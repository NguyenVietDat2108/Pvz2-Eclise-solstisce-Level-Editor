/**
 * ZombieZCorpHelpdeskProps extends ZombieLostCityLostPilotProps
 * Hierarchy: ZombieZCorpHelpdeskProps -> ZombieLostCityLostPilotProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieZCorpHelpdeskProps extends ZombieLostCityLostPilotProps {
    constructor() {
        super();
        this.EnragedSpeedScale = 4.0;
        this.EnragedDpsScale = 4.0;
        this.LaptopProjectile = null;
        this.LaptopSpawnOffset = {"x": 0.0, "y": 0.0};
        this.ApexHeight = 0.0;
        this.TimeUntilHit = 0.0;
        this.MaxTossGridDistance = 2.0;
        this.DeathExplosionRadius = 100.0;
        this.DeathExplosionDamage = 100.0;
        this.DeathExplosionOffsetX = 0.0;
        this.DeathExplosionOffsetY = 0.0;
        this.DeathExplosionPAM = "";
        this.DeathExplosionAnim = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieZCorpHelpdeskProps.ClassDescriptor;
        if ((this.DeathExplosionAnim & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        if ((this.DeathExplosionPAM & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        WeakRef.clear(this.LaptopProjectile);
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
        this.classDescriptor = ZombieZCorpHelpdeskProps.ClassDescriptor;
        if ((this.DeathExplosionAnim & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        if ((this.DeathExplosionPAM & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        WeakRef.clear(this.LaptopProjectile);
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
            ReflectionRegistry.registerClass("ZombieLostCityLostPilotProps", 600);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZCorpHelpdeskProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZCorpHelpdeskProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZCorpHelpdeskProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 2728, rtClassNext);
                rtClassAlt = ZombieWithActionsProps.getStaticClass();
                rtClassNext.initializeRtClass("ZombieLostCityLostPilotProps", rtClassAlt, ZombieLostCityLostPilotProps.createInstance);
                ZombieZCorpHelpdeskProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 2728);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZCorpHelpdeskProps", workItem, ZombieZCorpHelpdeskProps.createInstance);
            ZombieZCorpHelpdeskProps.registerReflectionVariant2();
            result = Memory.readInt64(ZombieZCorpHelpdeskProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZCorpHelpdeskProps", 704);
        }
    }

}
