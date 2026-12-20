/**
 * ZombieDarkJugglerProps extends ZombiePropertySheet
 * Hierarchy: ZombieDarkJugglerProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieDarkJugglerProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.LaunchVelocity = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.LaunchAcceleration = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.LaunchHeight = {"Min": 0.0, "Max": 0.0};
        this.MaxProjectilesToJuggle = 3;
        this.JuggleLaunchDelay = 2.0;
        this.MoveSpeedMultiplierWhileJuggling = 0.8;
        this.CatchArcDegrees = 120.0;
        this.JuggleableProjectiles = [];
        this.UnthrowableProjectiles = [];
        this.AngleAgnosticProjectiles = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombieDarkJugglerProps._cachedRtClass) {
            ZombieDarkJugglerProps._cachedRtClass = RtClass.create("ZombieDarkJugglerProps", ZombiePropertySheet.getStaticClass());
            ZombieDarkJugglerProps.registerReflection();
        }
        return ZombieDarkJugglerProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieDarkJugglerProps.ClassDescriptor;
        workItemNext = this.AngleAgnosticProjectiles;
        if (workItemNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.AngleAgnosticProjectiles;
            } else {
                result = workItemNext;
            }
            this.cachedHandleTertiary = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.UnthrowableProjectiles;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.UnthrowableProjectiles;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.JuggleableProjectiles;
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
                result = this.JuggleableProjectiles;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDarkJugglerProps", 688);
        }
    }

}
