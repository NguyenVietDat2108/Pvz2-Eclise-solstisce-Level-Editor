/**
 * NoctarineProps extends PlantPropertySheet
 * Hierarchy: NoctarineProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class NoctarineProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ExplosionPAMOffset = {"x": 0.0, "y": 0.0};
        this.PoweredActionDamage = 30.0;
        this.ActionDamageCloud = 10.0;
        this.PoweredActionDamageCloud = 10.0;
        this.GasDamageBonus = 1.0;
        this.PoweredGasDamageBonus = 1.0;
        this.GasDuration = 5.0;
        this.PoweredGasDuration = 10.0;
        this.PoweredSlowDuration = 0.5;
        this.PoweredExplosionChance = 25.0;
        this.CorpseExplosionDamage = 500.0;
        this.ZombieExcludeList = {"ListType": "excludelist", "List": []};
        this.CorpseExplosionGridSquareHeight = 1.0;
        this.CorpseExplosionGridSquareWidth = 1.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!NoctarineProps._cachedRtClass) {
            NoctarineProps._cachedRtClass = RtClass.create("NoctarineProps", PlantPropertySheet.getStaticClass());
            NoctarineProps.registerReflection();
        }
        return NoctarineProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = NoctarineProps.ClassDescriptor;
        this.ZombieExcludeList = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombieExcludeList;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = NoctarineProps.ClassDescriptor;
        this.ZombieExcludeList = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombieExcludeList;
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("NoctarineProps", 552);
        }
    }

}
