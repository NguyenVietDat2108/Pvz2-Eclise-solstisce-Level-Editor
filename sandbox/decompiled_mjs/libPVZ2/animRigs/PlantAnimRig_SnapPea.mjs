/**
 * PlantAnimRig_SnapPea extends PlantAnimRig
 * Hierarchy: PlantAnimRig_SnapPea -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_SnapPea extends PlantAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!PlantAnimRig_SnapPea._cachedRtClass) {
            PlantAnimRig_SnapPea._cachedRtClass = RtClass.create("PlantAnimRig_SnapPea", PlantAnimRig.getStaticClass());
            PlantAnimRig_SnapPea.registerReflection();
        }
        return PlantAnimRig_SnapPea._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setPaused(target, context, duration) {
        let queryResult = 0;
        let workItem = 0;
        if (this.cachedHandleTertiary == 0) {
            if (this.cachedHandleSecondary == 0) return super.setPaused(target, context, duration);
        }
        let workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = Memory.readUint8(target);
        if (workItemNext == 11) {
            queryResult = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "fire_action", 11);
            if (queryResult == 0) return FunctionPointer.invoke(this.cachedHandleFourth)(this.cachedHandle, this.cachedHandleFourth, duration);
        }
        return super.setPaused(target, context, duration);
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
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
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataAux, Memory.readBlock128(targetPlant + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(targetPlant + 40));
                queryResult = PopAnimRig.playClipLooped(this, "head_fire", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if (this.state != 2) {
                        Memory.writeFloat64(this.state, 1e-323);
                    }
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    getPlantFoodIntroClipName(outResult) {
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        Memory.writeUint8(outResult, 36);
        Memory.writeUint16(outResult, 17, 29810);
        Memory.writeBlock128(outResult + 1, Memory.readBlock128("head_fire_pf_start"));
        Memory.writeUint8(outResult, 19, 0);
        return;
    }

    getPlantFoodLoopClipName(outResult) {
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        Memory.writeUint8(outResult, 34);
        Memory.writeUint8(outResult, 17, 112);
        Memory.writeBlock128(outResult + 1, Memory.readBlock128("head_fire_pf_loop"));
        Memory.writeUint8(outResult, 18, 0);
        return;
    }

    getPlantFoodOutroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 32);
        Memory.writeBlock128(outResult + 1, Memory.readBlock128("head_fire_pf_end"));
        Memory.writeUint8(outResult, 17, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_SnapPea", 1064);
        }
    }

}
