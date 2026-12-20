/**
 * PlantAnimRig_Toadstool extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Toadstool -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Toadstool extends PlantAnimRig {
    constructor() {
        super();
        this.toadstoolState = null;
        this.currentAnimationHandle = -1;
    }

    getRtClass() {
        if (!PlantAnimRig_Toadstool._cachedRtClass) {
            PlantAnimRig_Toadstool._cachedRtClass = RtClass.create("PlantAnimRig_Toadstool", PlantAnimRig.getStaticClass());
            PlantAnimRig_Toadstool.registerReflection();
        }
        return PlantAnimRig_Toadstool._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playAttackAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        workItem = this;
        if (Memory.readInt64(PlantAnimRig_Toadstool.staticDescriptorPrimary + 8) == Memory.readInt64(PlantAnimRig_Toadstool.staticDescriptorPrimary)) {
            localDataExtra = 0;
            localDataFifth = 0;
            localDataExtra = 8;
            PopAnim.hasLayerOrImage(PlantAnimRig_Toadstool.staticDescriptorPrimary, localDataExtra, 65);
            localDataAlt = 0;
            localDataAux = 0;
            localDataAlt = 10;
            PopAnim.hasLayerOrImage(PlantAnimRig_Toadstool.staticDescriptorPrimary, localDataAlt, 35);
        }
        Engine.executeHelperVariant47(PlantAnimRig_Toadstool.staticDescriptorPrimary, computedMetric);
        localDataSixth = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataSixth);
        this.currentAnimationHandle = queryResult;
        if (queryResult != -1) {
            if (this.state != 1) {
                Memory.writeFloat64(this.state, 5e-324);
            }
            workItem = 1;
            if ((localData & 1) != 0) {
                Memory.release(localDataNext);
            }
            return workItem;
        }
        workItem = 0;
        if ((localData & 1) != 0) {
            Memory.release(localDataNext);
            return workItem;
        }
        return workItem;
    }

    playPlantClipWithCallback() {
        return 1;
    }

    playPlantFoodIntroAnim() {
        return 1;
    }

    playPlantFoodSequence() {
        return 1;
    }

    playPlantFoodOutroAnim() {
        return 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Toadstool", 1072);
        }
    }

}
