/**
 * PlantAnimRig_ExplodeOVine extends PlantAnimRig_Shielded
 * Hierarchy: PlantAnimRig_ExplodeOVine -> PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_ExplodeOVine extends PlantAnimRig_Shielded {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_ExplodeOVine._cachedRtClass) {
            PlantAnimRig_ExplodeOVine._cachedRtClass = RtClass.create("PlantAnimRig_ExplodeOVine", PlantAnimRig_Shielded.getStaticClass());
            PlantAnimRig_ExplodeOVine.registerReflection();
        }
        return PlantAnimRig_ExplodeOVine._cachedRtClass;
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
        this.playSpecialDeactivateAnim(-1, 0);
        return this.processChilibeanStep();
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
            workItem = PlantAnimRig_ExplodeOVine.staticDescriptorPrimary;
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

    static processChilibeanStep(zombie) {
        let queryResult = 0;
        let result = 0, audioMgr = 0;
        result = zombie;
        if ((Memory.readUint8(result, 656)) == 0) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            queryResult = Engine.executeHelperVariant323(audioMgr, zombie);
            Memory.writeUint8(zombie, 656, 1);
            result = queryResult;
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
