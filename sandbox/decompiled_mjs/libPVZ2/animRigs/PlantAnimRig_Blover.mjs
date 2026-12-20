/**
 * PlantAnimRig_Blover extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Blover -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Blover extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Blover._cachedRtClass) {
            PlantAnimRig_Blover._cachedRtClass = RtClass.create("PlantAnimRig_Blover", PlantAnimRig.getStaticClass());
            PlantAnimRig_Blover.registerReflection();
        }
        return PlantAnimRig_Blover._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0, allocatedBuffer = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localData = 0;
        localDataAux = 0;
        result = entityWeakRef + 8;
        workItem = targetPlant + 8;
        workItemNext = this;
        stepGuard: {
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
            return (workItemNext) & 1;
        }
        RuntimeError.throwLengthError();
    }

}
