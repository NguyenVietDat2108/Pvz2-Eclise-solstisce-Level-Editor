/**
 * PlantAnimRig_GhostPepper extends PlantAnimRig
 * Hierarchy: PlantAnimRig_GhostPepper -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_GhostPepper extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_GhostPepper._cachedRtClass) {
            PlantAnimRig_GhostPepper._cachedRtClass = RtClass.create("PlantAnimRig_GhostPepper", PlantAnimRig.getStaticClass());
            PlantAnimRig_GhostPepper.registerReflection();
        }
        return PlantAnimRig_GhostPepper._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playPlantClipWithCallback() {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAttackStartFinished");
        let queryResult = PopAnimRig.playClipLooped(this, "attack_start", 0, entityWeakRefAlt);
        workItem = queryResult;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        if ((workItem) != -1) {
            if (this.state != 14) {
                Memory.writeFloat64(this.state, 7e-323);
            }
            return 1;
        }
        return 0;
    }

    getPlantFoodIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeUint8(outResult, 30);
        Memory.writeInt64(outResult, 8, Memory.readInt64("plantfood_start" + 7));
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_start"));
        Memory.writeUint8(outResult, 16, 0);
        return;
    }

    getPlantFoodLoopClipName(outResult) {
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 28);
        Memory.writeInt64(outResult, 7, Memory.readInt64("plantfood_loop" + 6));
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_loop"));
        Memory.writeUint8(outResult, 15, 0);
        return;
    }

    getPlantFoodOutroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 26);
        Memory.writeInt64(outResult, 6, Memory.readInt64("plantfood_end" + 5));
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_end"));
        Memory.writeUint8(outResult, 14, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_GhostPepper", 1064);
        }
    }

}
