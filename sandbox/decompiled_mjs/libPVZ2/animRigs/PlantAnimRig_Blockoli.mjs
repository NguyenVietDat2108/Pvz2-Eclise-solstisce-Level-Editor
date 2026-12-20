/**
 * PlantAnimRig_Blockoli extends PlantAnimRig_Shielded
 * Hierarchy: PlantAnimRig_Blockoli -> PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Blockoli extends PlantAnimRig_Shielded {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Blockoli._cachedRtClass) {
            PlantAnimRig_Blockoli._cachedRtClass = RtClass.create("PlantAnimRig_Blockoli", PlantAnimRig_Shielded.getStaticClass());
            PlantAnimRig_Blockoli.registerReflection();
        }
        return PlantAnimRig_Blockoli._cachedRtClass;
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

    getPlantFoodIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeUint8(outResult, 30);
        Memory.writeInt64(outResult, 8, Memory.readInt64("PLANTFOOD_START" + 7));
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 1, Memory.readInt64("PLANTFOOD_START"));
        Memory.writeUint8(outResult, 16, 0);
        return;
    }

    getPlantFoodLoopClipName(outResult) {
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 28);
        Memory.writeInt64(outResult, 7, Memory.readInt64("PLANTFOOD_LOOP" + 6));
        Memory.writeInt64(outResult, 1, Memory.readInt64("PLANTFOOD_LOOP"));
        Memory.writeUint8(outResult, 15, 0);
        return;
    }

    playSpecialActivateAnim() {
        return 3;
    }

    playSpecialDeactivateAnim(target, context) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = this.playSpecialActivateAnim(context);
        result = queryResult;
        workItem = target;
        if (result >= 1) {
            workItemNext = 0;
            workItemAlt = workItem;
            workItemAux = result;
            do {
                PopAnimRig.setLayerVisible(this, Memory.readInt64((Memory.readInt64(workItemExtra, 704)) + workItemNext), (workItemAlt == 0));
                queryResultNext = PopAnimRig.setLayerVisible(this, (Memory.readInt64((Memory.readInt64(workItemExtra, 704)) + workItemNext) + 24), (workItemAlt == 0));
                result = queryResultNext;
                workItemNext = workItemNext + 24;
                workItemAlt = workItemAlt - 1;
                workItemAux = workItemAux - 1;
            } while (workItemAux != 0);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Blockoli", 1064);
        }
    }

    static getStaticClass() {
        if (!PlantAnimRig_Shielded._cachedRtClass) {
            PlantAnimRig_Shielded._cachedRtClass = RtClass.create("PlantAnimRig_Shielded", PlantAnimRig_Shielded.getStaticClass());
            PlantAnimRig_Shielded.registerReflection();
        }
        return PlantAnimRig_Shielded._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Shielded", 1064);
        }
    }

}
