/**
 * TurkeypultProps extends PlantPropertySheet
 * Hierarchy: TurkeypultProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class TurkeypultProps extends PlantPropertySheet {
    constructor() {
        super();
        this.TurkeyTypeToSpawn = "turkeypult_basic";
        this.PlantfoodTurkeyTypeToSpawn = "turkeypult_turkzilla";
        this.TurkeyLevel = 1;
        this.NormalLaunchProps = null;
        this.PlantfoodLaunchProps = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!TurkeypultProps._cachedRtClass) {
            TurkeypultProps._cachedRtClass = RtClass.create("TurkeypultProps", PlantPropertySheet.getStaticClass());
            TurkeypultProps.registerReflection();
        }
        return TurkeypultProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = TurkeypultProps.ClassDescriptor;
        this.PlantfoodLaunchProps = PropertySheetBase.ClassDescriptor;
        workItemNext = this.PlantfoodLaunchProps;
        workItemAlt = PropertySheetBase.ClassDescriptor;
        workItemAux = this.cachedHandleFifth;
        if (workItemAux != 0) {
            workItem = this.cachedHandleSixth;
            if (workItem != workItemAux) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 40;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemExtra;
                } while (workItemAux != workItem);
                result = this.cachedHandleFifth;
            } else {
                result = workItemAux;
            }
            this.cachedHandleSixth = workItemAux;
            Memory.release(result);
        }
        GameObject.prototype.destroy.call(workItemNext);
        this.NormalLaunchProps = workItemAlt;
        workItemNext = this.NormalLaunchProps;
        workItemAux = this.cachedHandleTertiary;
        if (workItemAux != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemAux) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 40;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAlt;
                } while (workItemAux != workItem);
                result = this.cachedHandleTertiary;
                this.cachedHandleFourth = workItemAux;
                Memory.release(result);
                GameObject.prototype.destroy.call(workItemNext);
                if ((this.PlantfoodTurkeyTypeToSpawn & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                }
                if ((this.TurkeyTypeToSpawn & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                return super.destroy();
            }
            result = workItemAux;
            this.cachedHandleFourth = workItemAux;
            Memory.release(result);
        }
        GameObject.prototype.destroy.call(workItemNext);
        if ((this.PlantfoodTurkeyTypeToSpawn & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.TurkeyTypeToSpawn & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TurkeypultProps", 640);
        }
    }

}
