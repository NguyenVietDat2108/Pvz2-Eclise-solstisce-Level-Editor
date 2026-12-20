/**
 * PlantAnimRig_ShineVine extends PlantAnimRig
 * Hierarchy: PlantAnimRig_ShineVine -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_ShineVine extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_ShineVine._cachedRtClass) {
            PlantAnimRig_ShineVine._cachedRtClass = RtClass.create("PlantAnimRig_ShineVine", PlantAnimRig.getStaticClass());
            PlantAnimRig_ShineVine.registerReflection();
        }
        return PlantAnimRig_ShineVine._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setPaused(target, context, duration) {
        let queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0, workItem = 0, queryResult = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        workItemAlt = Memory.readUint8(target);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                stepGuardThird: {
                    shouldJumpSecond = false;
                    if ((workItemAlt & 1) == 0) {
                        localDataNext = Memory.readInt64(target, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(target));
                    } else {
                        workItemAux = Memory.readInt64(target, 8);
                        if (workItemAux >= -16) break stepGuard;
                        workItemExtra = Memory.readInt64(target, 16);
                        shouldJumpFirst = false;
                        if (workItemAux < 23) {
                            localData = workItemAux << 1;
                            workItemFifth = computedMetric | 1;
                            if (workItemAux != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                            localData = ((workItemAux + 16) & 18446744073709551600) | 1;
                            workItemFifth = allocatedBuffer;
                            Memory.copy(workItemFifth, workItemExtra, workItemAux);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemFifth + workItemAux, 0);
                            workItemAlt = Memory.readUint8(target);
                            if ((workItemAlt & 1) != 0) break stepGuardThird;
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        workItem = (workItemAlt >> 1) == 10;
                        workItemAlt = 1;
                        if (!workItem) {
                        } else {
                            queryResultNext = Memory.compare((((workItemAlt) == 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_action", 10);
                            if (queryResultNext == 0) break stepGuardSecond;
                        }
                        queryResultAlt = super.setPaused(computedMetric, context, duration);
                        result = queryResultAlt;
                        if ((localData & 1) != 0) {
                            queryResult = Memory.release(localDataNext);
                            result = queryResult;
                        }
                        return result;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    workItemNext = Memory.readInt64(target, 8) != 10;
                    workItemAlt = 0;
                    if (workItemNext) {
                        queryResultAlt = super.setPaused(computedMetric, context, duration);
                        result = queryResultAlt;
                        if ((localData & 1) != 0) {
                            queryResult = Memory.release(localDataNext);
                            result = queryResult;
                        }
                        return result;
                    }
                    queryResultNext = Memory.compare((((workItemAlt) == 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_action", 10);
                    if (queryResultNext == 0) break stepGuardSecond;
                    queryResultAlt = super.setPaused(computedMetric, context, duration);
                    result = queryResultAlt;
                    if ((localData & 1) != 0) {
                        queryResult = Memory.release(localDataNext);
                        result = queryResult;
                    }
                    return result;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                workItemAlt = this.state;
                if (workItemAlt != 3) {
                    if ((workItemAlt) != 14) {
                        queryResultAlt = super.setPaused(computedMetric, context, duration);
                        result = queryResultAlt;
                        if ((localData & 1) != 0) {
                            queryResult = Memory.release(localDataNext);
                            result = queryResult;
                        }
                        return result;
                    }
                    StringUtils.assign(computedMetric, "use_special", 11);
                    queryResultAlt = super.setPaused(computedMetric, context, duration);
                    result = queryResultAlt;
                    if ((localData & 1) != 0) {
                        queryResult = Memory.release(localDataNext);
                        result = queryResult;
                    }
                    return result;
                }
                super.setPaused(target, context, duration);
                StringUtils.assign(computedMetric, "use_special", 11);
                queryResultAlt = super.setPaused(computedMetric, context, duration);
                result = queryResultAlt;
                if ((localData & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    result = queryResult;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 14;
        WeakRef.copy(entityWeakRef);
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_ShineVine", 1064);
        }
    }

}
