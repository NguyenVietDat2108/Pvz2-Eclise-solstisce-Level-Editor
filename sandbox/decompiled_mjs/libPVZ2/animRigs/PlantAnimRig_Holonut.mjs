/**
 * PlantAnimRig_Holonut extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Holonut -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Holonut extends PlantAnimRig {
    constructor() {
        super();
        this.downed = null;
    }

    getRtClass() {
        if (!PlantAnimRig_Holonut._cachedRtClass) {
            PlantAnimRig_Holonut._cachedRtClass = RtClass.create("PlantAnimRig_Holonut", PlantAnimRig.getStaticClass());
            PlantAnimRig_Holonut.registerReflection();
        }
        return PlantAnimRig_Holonut._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let queryResult = super.setupVisualLayers();
        this.downed = 0;
        return queryResult;
    }

    playAttackAnim() {
        let queryResult = 0;
        let result = 0, workItem = 0;
        let localData = 0;
        result = this;
        if (result.downed != 0) {
            localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResult = PopAnimRig.playClipWithCallback(result, "projector_idle", 0, localData);
            workItem = queryResult;
            return (workItem) != -1;
            }
            return (result) & 1;
        let queryResultNext = PlantAnimRig.prototype.playAttackAnim.call();
        result = queryResultNext;
        return (result) & 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Holonut", 1064);
        }
    }

}
