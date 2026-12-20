/**
 * PlantAnimRig_Tallnut extends PlantAnimRig_Shielded
 * Hierarchy: PlantAnimRig_Tallnut -> PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Tallnut extends PlantAnimRig_Shielded {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Tallnut._cachedRtClass) {
            PlantAnimRig_Tallnut._cachedRtClass = RtClass.create("PlantAnimRig_Tallnut", PlantAnimRig_Shielded.getStaticClass());
            PlantAnimRig_Tallnut.registerReflection();
        }
        return PlantAnimRig_Tallnut._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        super.setupVisualLayers();
        return this.playSpecialDeactivateAnim(-1, 0);
    }

    playPlantFoodOutroAnim() {
        return this.playAttackAnim();
    }

    playPlantFoodOnClip() {
        let result = 0;
        let queryResult = Engine.executeHelperVariant298(this, "plantfood_on");
        result = queryResult;
        return queryResult;
    }

    playSpecialActivateAnim() {
        return 3;
    }

    playSpecialDeactivateAnim(target, context) {
        let workItemAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = this.playSpecialActivateAnim(context);
        result = queryResult;
        workItem = target;
        if (result >= 1) {
            workItemAux = workItem;
            workItem = PlantAnimRig_Tallnut.staticDescriptorPrimary;
            workItemNext = workItemAux;
            workItemAlt = result;
            do {
                queryResultNext = PopAnimRig.setLayerVisible(this, workItem, (workItemNext == 0));
                result = queryResultNext;
                workItem = workItem + 24;
                workItemNext = workItemNext - 1;
                workItemAlt = workItemAlt - 1;
            } while (workItemAlt != 0);
        }
        return result;
    }

    static getStaticClass() {
        if (!PlantAnimRig_Shielded._cachedRtClass) {
            PlantAnimRig_Shielded._cachedRtClass = RtClass.create("PlantAnimRig_Shielded", PlantAnimRig_Shielded.getStaticClass());
            PlantAnimRig_Shielded.registerReflection();
        }
        return PlantAnimRig_Shielded._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Shielded", 1064);
        }
    }

}
