/**
 * PlantAnimRig_Iceweed extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Iceweed -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Iceweed extends PlantAnimRig {
    constructor() {
        super();
        this.hasBeenPlantfooded = null;
    }

    getRtClass() {
        if (!PlantAnimRig_Iceweed._cachedRtClass) {
            PlantAnimRig_Iceweed._cachedRtClass = RtClass.create("PlantAnimRig_Iceweed", PlantAnimRig.getStaticClass());
            PlantAnimRig_Iceweed.registerReflection();
        }
        return PlantAnimRig_Iceweed._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playIdleAnim() {
        let workItem = 0;
        let localData = 0;
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, "stage1_idle1", 0, localData);
        workItem = queryResult;
        if (this.state != 1) {
            Memory.writeFloat64(this.state, 5e-324);
        }
        return (workItem) != -1;
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 26;
        WeakRef.copy(entityWeakRef);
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

    playPreviewIdleAnim() {
        let workItem = 0;
        let localData = 0;
        localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, "stage1_idle1", 0, localData);
        workItem = queryResult;
        return (workItem) != -1;
    }

    getPlantFoodIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeUint8(outResult, 30);
        Memory.writeInt64(outResult, 8, Memory.readInt64("STAGE2_PF_START" + 7));
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 1, Memory.readInt64("STAGE2_PF_START"));
        Memory.writeUint8(outResult, 16, 0);
        return;
    }

    getPlantFoodLoopClipName(outResult) {
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 28);
        Memory.writeInt64(outResult, 7, Memory.readInt64("STAGE2_PF_LOOP" + 6));
        Memory.writeInt64(outResult, 1, Memory.readInt64("STAGE2_PF_LOOP"));
        Memory.writeUint8(outResult, 15, 0);
        return;
    }

    getPlantFoodOutroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 26);
        Memory.writeInt64(outResult, 6, Memory.readInt64("STAGE2_PF_END" + 5));
        Memory.writeInt64(outResult, 1, Memory.readInt64("STAGE2_PF_END"));
        Memory.writeUint8(outResult, 14, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Iceweed", 1064);
        }
    }

}
