/**
 * PlantAnimRig_Sunshroom extends PlantAnimRig_Sunflower
 * Hierarchy: PlantAnimRig_Sunshroom -> PlantAnimRig_Sunflower -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Sunshroom extends PlantAnimRig_Sunflower {
    constructor() {
        super();
        this.currentGrowthStage = 0;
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

    playPreviewIdleAnim() {
        this.currentGrowthStage = 2;
        return super.playPreviewIdleAnim();
    }

    getIdleClipName(outResult) {
        let queryResult = Engine.executeHelperVariant708(this);
        if ((queryResult & 1) == 0) {
        } else {
        }
        return Engine.executeHelperVariant725(outResult);
    }

    getPlantFoodLoopClipName() {
        return Engine.executeHelperVariant725("PLANTFOOD_STAGE%d", (this.currentGrowthStage + 1));
    }

    playSpecialLoopAnim() {
        return Engine.executeHelperVariant725("SPECIAL_STAGE%d", (this.currentGrowthStage + 1));
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantAnimRig_Sunshroom.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantAnimRig_Sunshroom.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantAnimRig_Sunshroom.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 488, rtClassNext);
                rtClassAlt = PlantAnimRig.getStaticClass();
                rtClassNext.initializeRtClass("PlantAnimRig_Sunflower", rtClassAlt, PlantAnimRig_Sunflower.createInstance);
                PlantAnimRig_Sunshroom.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 488);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantAnimRig_Sunshroom", workItem, PlantAnimRig_Sunshroom.createInstance);
            PlantAnimRig_Sunshroom.registerReflection();
            result = Memory.readInt64(PlantAnimRig_Sunshroom.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Sunshroom", 1064);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Sunflower", 1064);
        }
    }

}
