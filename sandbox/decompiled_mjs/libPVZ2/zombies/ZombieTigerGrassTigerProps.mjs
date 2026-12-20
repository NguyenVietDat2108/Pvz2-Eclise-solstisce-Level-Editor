/**
 * ZombieTigerGrassTigerProps extends ZombiePropertySheet
 * Hierarchy: ZombieTigerGrassTigerProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieTigerGrassTigerProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.TigerLaunchProps = null;
        this.TigerProjectile = null;
        this.TigerSpawnOffset = {"x": 0.0, "y": 0.0};
        this.TigerDieAnimationOffset = {"x": 0.0, "y": 0.0};
        this.SwipeImpactEffectOffset = {"x": 0.0, "y": 0.0};
        this.SwipeAttackRate = 1.0;
        this.TigerWaitTime = 0.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieTigerGrassTigerProps._cachedRtClass) {
            ZombieTigerGrassTigerProps._cachedRtClass = RtClass.create("ZombieTigerGrassTigerProps", ZombiePropertySheet.getStaticClass());
            ZombieTigerGrassTigerProps.registerReflection();
        }
        return ZombieTigerGrassTigerProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieTigerGrassTigerProps.ClassDescriptor;
        WeakRef.clear(this.TigerProjectile);
        this.TigerLaunchProps = PropertySheetBase.ClassDescriptor;
        workItemNext = this.TigerLaunchProps;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 40;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                GameObject.prototype.destroy.call(workItemNext);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        GameObject.prototype.destroy.call(workItemNext);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieTigerGrassTigerProps.ClassDescriptor;
        WeakRef.clear(this.TigerProjectile);
        this.TigerLaunchProps = PropertySheetBase.ClassDescriptor;
        workItemNext = this.TigerLaunchProps;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 40;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                GameObject.prototype.destroy.call(workItemNext);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        GameObject.prototype.destroy.call(workItemNext);
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieTigerGrassTigerProps", 672);
        }
    }

}
