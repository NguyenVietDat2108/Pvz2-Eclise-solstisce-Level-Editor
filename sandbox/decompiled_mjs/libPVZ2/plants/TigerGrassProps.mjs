/**
 * TigerGrassProps extends PlantPropertySheet
 * Hierarchy: TigerGrassProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class TigerGrassProps extends PlantPropertySheet {
    constructor() {
        super();
        this.TigerHealing = 0.0;
        this.TigerRegenTime = 0.0;
        this.GrowthTime = 0.0;
        this.TigerHealth = 0.0;
        this.GlobalGrowthMultiplier = 0.0;
        this.TigerPFHealth = 0.0;
        this.PounceDamageMultiplier = 0.0;
        this.TigerTypeToSpawn = "tigergrass_tiger";
        this.NormalLaunchProps = null;
        this.ZombiesExcludeList = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        if (!TigerGrassProps._cachedRtClass) {
            TigerGrassProps._cachedRtClass = RtClass.create("TigerGrassProps", PlantPropertySheet.getStaticClass());
            TigerGrassProps.registerReflection();
        }
        return TigerGrassProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = TigerGrassProps.ClassDescriptor;
        this.ZombiesExcludeList = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombiesExcludeList;
        workItemAlt = this.cachedHandleFourth;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleFifth;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleFourth;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleFifth = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        this.NormalLaunchProps = PropertySheetBase.ClassDescriptor;
        workItemNext = this.NormalLaunchProps;
        workItemAlt = this.cachedHandleSecondary;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 40;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItemAlt;
                Memory.release(result);
                GameObject.prototype.destroy.call(workItemNext);
                if ((this.TigerTypeToSpawn & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleTertiary = workItemAlt;
            Memory.release(result);
        }
        GameObject.prototype.destroy.call(workItemNext);
        if ((this.TigerTypeToSpawn & 1) != 0) {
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
            ReflectionRegistry.registerClass("TigerGrassProps", 608);
        }
    }

}
