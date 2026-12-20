/**
 * PlantAnimRig_Cactus extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Cactus -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Cactus extends PlantAnimRig {
    constructor() {
        super();
        this.hasBeenPlantfooded = false;
    }

    getRtClass() {
        if (!PlantAnimRig_Cactus._cachedRtClass) {
            PlantAnimRig_Cactus._cachedRtClass = RtClass.create("PlantAnimRig_Cactus", PlantAnimRig.getStaticClass());
            PlantAnimRig_Cactus.registerReflection();
        }
        return PlantAnimRig_Cactus._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localDataFifth = ((this.hasBeenPlantfooded == 0) ? 6 : 16) << 1;
        localData = 0;
        Memory.copy((localDataFifth | 1), ((this.hasBeenPlantfooded == 0) ? "attack" : "attack_plantfood"), ((this.hasBeenPlantfooded == 0) ? 6 : 16), localDataFifth);
        Memory.writeUint8((localDataFifth | 1) + ((this.hasBeenPlantfooded == 0) ? 6 : 16), 0);
        WeakRef.copy(entityWeakRef, targetPlant);
        localDataAlt = 0;
        localDataNext = 0;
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
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(targetPlant + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(targetPlant + 40));
                        queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(targetPlant + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(targetPlant + 40));
                    queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(targetPlant + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(targetPlant + 40));
            queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasBeenPlantfooded == 0) ? 4 : 14) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasBeenPlantfooded == 0) ? "idle" : "idle_plantfood"), ((this.hasBeenPlantfooded == 0) ? 4 : 14));
        Memory.writeUint8((outResult + 1) + ((this.hasBeenPlantfooded == 0) ? 4 : 14), 0);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Cactus", 1064);
        }
    }

}
