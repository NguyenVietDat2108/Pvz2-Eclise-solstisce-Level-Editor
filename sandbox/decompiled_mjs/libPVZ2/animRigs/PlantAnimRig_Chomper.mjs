/**
 * PlantAnimRig_Chomper extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Chomper -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Chomper extends PlantAnimRig {
    constructor() {
        super();
        this.currentAnimationHandle = -1;
    }

    getRtClass() {
        if (!PlantAnimRig_Chomper._cachedRtClass) {
            PlantAnimRig_Chomper._cachedRtClass = RtClass.create("PlantAnimRig_Chomper", PlantAnimRig.getStaticClass());
            PlantAnimRig_Chomper.registerReflection();
        }
        return PlantAnimRig_Chomper._cachedRtClass;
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
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        workItem = this;
        if (Memory.readInt64(PlantAnimRig_Chomper.staticDescriptorPrimary + 8) == Memory.readInt64(PlantAnimRig_Chomper.staticDescriptorPrimary)) {
            localDataEighth = 0;
            localDataNinth = 0;
            localDataEighth = 8;
            PopAnim.hasLayerOrImage(PlantAnimRig_Chomper.staticDescriptorPrimary, localDataEighth, 49);
            localDataSixth = 0;
            localDataSeventh = 0;
            localDataSixth = 10;
            PopAnim.hasLayerOrImage(PlantAnimRig_Chomper.staticDescriptorPrimary, localDataSixth, 47);
            localDataExtra = 0;
            localDataFifth = 0;
            localDataExtra = 10;
            PopAnim.hasLayerOrImage(PlantAnimRig_Chomper.staticDescriptorPrimary, localDataExtra, 3);
            localDataAlt = 0;
            localDataAux = 0;
            localDataAlt = 10;
            PopAnim.hasLayerOrImage(PlantAnimRig_Chomper.staticDescriptorPrimary, localDataAlt, 1);
        }
        Engine.executeHelperVariant47(PlantAnimRig_Chomper.staticDescriptorPrimary, computedMetric);
        localDataTenth = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataTenth);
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
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 8;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        this.currentAnimationHandle = queryResult;
        result = queryResult;
        if ((localData & 1) != 0) {
            Memory.release(localDataNext);
            result = this.currentAnimationHandle;
        }
        if ((result) != -1) {
            if (this.state != 14) {
                Memory.writeFloat64(this.state, 7e-323);
            }
            return 1;
        }
        return 0;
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
            ReflectionRegistry.registerClass("PlantAnimRig_Chomper", 1064);
        }
    }

}
