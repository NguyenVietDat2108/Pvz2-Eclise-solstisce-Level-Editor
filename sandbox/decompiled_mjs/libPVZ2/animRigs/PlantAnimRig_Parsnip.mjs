/**
 * PlantAnimRig_Parsnip extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Parsnip -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Parsnip extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Parsnip._cachedRtClass) {
            PlantAnimRig_Parsnip._cachedRtClass = RtClass.create("PlantAnimRig_Parsnip", PlantAnimRig.getStaticClass());
            PlantAnimRig_Parsnip.registerReflection();
        }
        return PlantAnimRig_Parsnip._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playAttackAnim() {
        let queryResult = super.playAttackAnim();
        if ((queryResult & 1) != 0) {
            if (this.state != 1) {
                Memory.writeFloat64(this.state, 5e-324);
            }
            return 1;
        }
        return 0;
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0, allocatedBuffer = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItemNext = this;
        stepGuard: {
            if (workItemNext.state == 14) {
                workItemNext = 0;
            } else {
                WeakRef.copy(entityWeakRef, targetPlant);
                localData = 0;
                localDataAux = 0;
                result = entityWeakRef + 8;
                workItem = targetPlant + 8;
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItem));
                } else {
                    workItemAlt = Memory.readInt64(targetPlant, 16);
                    if (workItemAlt >= -16) break stepGuard;
                    targetX = targetPlant.positionX;
                    if (workItemAlt < 23) {
                        localDataAux = workItemAlt << 1;
                        workItemAux = result + 1;
                        if (workItemAlt != 0) {
                            Memory.copy(workItemAux, targetX, workItemAlt);
                            Memory.writeUint8(workItemAux + workItemAlt, 0);
                            Memory.writeBlock128(localDataAlt, Memory.readBlock128(targetPlant + 52));
                            Memory.writeBlock128(localDataNext, Memory.readBlock128(targetPlant + 40));
                            queryResult = super.playPlantClipWithCallback(entityWeakRef);
                            workItemNext = queryResult;
                            WeakRef.clear(entityWeakRef);
                            return (workItemNext) & 1;
                        }
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(targetPlant + 52));
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(targetPlant + 40));
                        queryResult = super.playPlantClipWithCallback(entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) & 1;
                    }
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataAux = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(targetPlant + 52));
                Memory.writeBlock128(localDataNext, Memory.readBlock128(targetPlant + 40));
                queryResult = super.playPlantClipWithCallback(entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
            }
            return (workItemNext) & 1;
        }
        RuntimeError.throwLengthError();
    }

    getPlantFoodIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 8);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("drop"));
        Memory.writeUint8(outResult, 5, 0);
        return;
    }

    getPlantFoodLoopClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 26);
        Memory.writeInt64(outResult, 6, Memory.readInt64("plantfood_pop" + 5));
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_pop"));
        Memory.writeUint8(outResult, 14, 0);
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
            ReflectionRegistry.registerClass("PlantAnimRig_Parsnip", 1064);
        }
    }

}
