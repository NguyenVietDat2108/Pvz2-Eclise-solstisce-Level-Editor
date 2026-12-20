/**
 * PlantAnimRig_HollyKnight extends PlantAnimRig
 * Hierarchy: PlantAnimRig_HollyKnight -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_HollyKnight extends PlantAnimRig {
    constructor() {
        super();
        this.numDamageStates = 0;
    }

    getRtClass() {
        if (!PlantAnimRig_HollyKnight._cachedRtClass) {
            PlantAnimRig_HollyKnight._cachedRtClass = RtClass.create("PlantAnimRig_HollyKnight", PlantAnimRig.getStaticClass());
            PlantAnimRig_HollyKnight.registerReflection();
        }
        return PlantAnimRig_HollyKnight._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        return super.setupVisualLayers();
    }

    setPaused() {
        return;
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 12;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = targetPlant + 8;
        workItemNext = targetPlant;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(targetPlant, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = targetPlant.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(targetPlant + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(targetPlant + 40));
                queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if (this.state != 14) {
                        Memory.writeFloat64(this.state, 7e-323);
                    }
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    playPlantFoodSequence() {
        let workItem = 0;
        let localData = 0;
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, "plantfood", 0, localData);
        workItem = queryResult;
        if ((workItem) != -1) {
            if (this.state != 14) {
                Memory.writeFloat64(this.state, 7e-323);
            }
            return 1;
        }
        return 0;
    }

    updatePlantLayerVisibility() {
        return this.numDamageStates;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_HollyKnight", 1064);
        }
    }

}
