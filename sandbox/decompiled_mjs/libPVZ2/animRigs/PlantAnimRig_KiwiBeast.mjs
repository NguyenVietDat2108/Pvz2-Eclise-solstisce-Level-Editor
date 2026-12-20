/**
 * PlantAnimRig_KiwiBeast extends PlantAnimRig
 * Hierarchy: PlantAnimRig_KiwiBeast -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_KiwiBeast extends PlantAnimRig {
    constructor() {
        super();
        this.growthLevel = null;
    }

    getRtClass() {
        if (!PlantAnimRig_KiwiBeast._cachedRtClass) {
            PlantAnimRig_KiwiBeast._cachedRtClass = RtClass.create("PlantAnimRig_KiwiBeast", PlantAnimRig.getStaticClass());
            PlantAnimRig_KiwiBeast.registerReflection();
        }
        return PlantAnimRig_KiwiBeast._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualKiwiBeastStep() {
        this.growthLevel = 1;
        return;
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        this.processAttackStage(localDataFifth);
        WeakRef.copy(entityWeakRef, targetPlant);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = targetPlant + 8;
        workItemNext = this;
        workItemAlt = targetPlant;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAux = Memory.readInt64(targetPlant, 16);
                if (workItemAux >= -16) break stepGuard;
                targetX = targetPlant.positionX;
                shouldJumpFirst = false;
                if (workItemAux < 23) {
                    localDataNext = workItemAux << 1;
                    workItemExtra = result + 1;
                    if (workItemAux != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, targetX, workItemAux);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(targetPlant + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(targetPlant + 40));
                queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
                workItemAlt = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemAlt) != -1) {
                    if (this.state != 14) {
                        Memory.writeFloat64(this.state, 7e-323);
                    }
                    workItemNext = 1;
                    if ((localDataFifth & 1) != 0) {
                        Memory.release(localData);
                    }
                    return workItemNext;
                }
                workItemNext = 0;
                if ((localDataFifth & 1) != 0) {
                    Memory.release(localData);
                    return workItemNext;
                }
                return workItemNext;
            }
        }
        RuntimeError.throwLengthError();
    }

    playPlantFoodIntroAnim() {
        this.growthLevel = 3;
        return super.playPlantFoodIntroAnim();
    }

    getIdleClipName(outResult) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        NativeRuntime.std_to_string(this.growthLevel, localDataNext);
        let queryResultAlt = Engine.executeHelperVariant69("idle_stage", (((localDataNext & 1) == 0) ? (localDataNext | 1) : localDataAux), (((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt));
        localDataFifth = Memory.readInt64(queryResultAlt, 16);
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(queryResultAlt));
        Memory.writeInt64(queryResultAlt, 0);
        Memory.writeInt64(queryResultAlt, 8, 0);
        Memory.writeInt64(queryResultAlt, 16, 0);
        localDataSixth = 0;
        localData = 0;
        localDataSixth = 24322;
        let queryResultAux = Engine.executeHelperVariant69(localDataExtra, (localDataSixth | 1), 1);
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResultAux, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResultAux));
        Memory.writeInt64(queryResultAux, 8, 0);
        Memory.writeInt64(queryResultAux, 16, 0);
        Memory.writeInt64(queryResultAux, 0);
        result = queryResultAux;
        stepGuardSecond: {
            stepGuard: {
                if ((localDataSixth & 1) == 0) {
                    if ((localDataExtra & 1) != 0) break stepGuard;
                    if ((localDataNext & 1) != 0) break stepGuardSecond;
                    return result;
                }
                queryResult = Memory.release(localData);
                result = queryResult;
                if ((localDataExtra & 1) == 0) {
                    if ((localDataNext & 1) != 0) break stepGuardSecond;
                    return result;
                }
            }
            queryResultNext = Memory.release(localDataFifth);
            result = queryResultNext;
            if ((localDataNext & 1) == 0) return result;
        }
        let queryResultExtra = Memory.release(localDataAux);
        return queryResultExtra;
    }

    getPlantFoodIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 32);
        Memory.writeBlock128(outResult + 1, Memory.readBlock128("plantfood_stage3"));
        Memory.writeUint8(outResult, 17, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_KiwiBeast", 1064);
        }
    }

    processAttackStage(outResult) {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        NativeRuntime.std_to_string(this.growthLevel, localDataAlt);
        let queryResult = Engine.executeHelperVariant69("attack_stage", (((localDataAlt & 1) == 0) ? (localDataAlt | 1) : localDataNext), (((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localData));
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResult, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResult));
        Memory.writeInt64(queryResult, 8, 0);
        Memory.writeInt64(queryResult, 16, 0);
        Memory.writeInt64(queryResult, 0);
        result = queryResult;
        if ((localDataAlt & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

}
