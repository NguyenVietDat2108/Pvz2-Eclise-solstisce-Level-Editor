/**
 * ZombieLostCityJaneProps extends ZombiePropertySheet
 * Hierarchy: ZombieLostCityJaneProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieLostCityJaneProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.ProjectileBounceHeight = 600;
        this.ProjectileBounceTime = 1.3;
        this.ProjectileBounceDistance = 800;
        this.BounceableProjectiles = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieLostCityJaneProps._cachedRtClass) {
            ZombieLostCityJaneProps._cachedRtClass = RtClass.create("ZombieLostCityJaneProps", ZombiePropertySheet.getStaticClass());
            ZombieLostCityJaneProps.registerReflection();
        }
        return ZombieLostCityJaneProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieLostCityJaneProps.ClassDescriptor;
        workItem = this.BounceableProjectiles;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.BounceableProjectiles;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieLostCityJaneProps.ClassDescriptor;
        workItem = this.BounceableProjectiles;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.BounceableProjectiles;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLostCityJaneProps", 600);
        }
    }

}
