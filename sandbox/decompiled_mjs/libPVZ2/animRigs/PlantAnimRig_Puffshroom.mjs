/**
 * PlantAnimRig_Puffshroom extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Puffshroom -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Puffshroom extends PlantAnimRig {
    constructor() {
        super();
        this.level = 0;
        this.attackHandle = null;
        this.onAttackStopped = null;
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.isStateFlagActiveSecondary = false;
    }

    getRtClass() {
        if (!PlantAnimRig_Puffshroom._cachedRtClass) {
            PlantAnimRig_Puffshroom._cachedRtClass = RtClass.create("PlantAnimRig_Puffshroom", PlantAnimRig.getStaticClass());
            PlantAnimRig_Puffshroom.registerReflection();
        }
        return PlantAnimRig_Puffshroom._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_Puffshroom.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Puffshroom.ClassDescriptor + 576;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        WeakRef.clear(this.onAttackStopped);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_Puffshroom.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Puffshroom.ClassDescriptor + 576;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        WeakRef.clear(this.onAttackStopped);
        super.destroy();
        return Memory.release(this);
    }

    playIdleAnim() {
        return this.playAttackAnim();
    }

    playAttackAnim() {
        let workItem = 0;
        let localData = 0;
        workItem = this;
        if (workItem.state != 1) {
            Memory.writeFloat64(this.state, 5e-324);
        }
        PlantAnimRig_Puffshroom.processPuffshroomStep(this.level, computedMetric);
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localData);
        workItem = queryResult;
        return (workItem) != -1;
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Engine.executeHelperVariant725("special_stage%d", (this.level + 1), localDataExtra);
        WeakRef.copy(entityWeakRef, targetPlant);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItemExtra = targetPlant + 8;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItemExtra)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(targetPlant, 16));
                Memory.writeBlock128(result, Memory.readBlock128(targetPlant));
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
                queryResult = PopAnimRig.playClipLooped(this, localDataExtra, 0, entityWeakRef);
                workItemAlt = queryResult;
                WeakRef.clear(entityWeakRef);
                this.attackHandle = workItemAlt;
                WeakRef.copyAssign(this.onAttackStopped, targetPlant);
                if (this.onAttackStopped != targetPlant) {
                    workItem = (((Memory.readUint8(targetPlant, 8)) & 1) != 0) ? targetPlant.positionX : (targetPlant + 1);
                    workItemNext = (((Memory.readUint8(targetPlant, 8)) & 1) == 0) ? ((Memory.readUint8(targetPlant, 8)) >> 1) : Memory.readInt64(targetPlant, 16);
                    StringUtils.assign(this.isStateFlagActive, workItem, workItemNext);
                }
                Memory.writeBlock128(this.cachedHandleTertiary, Memory.readBlock128((targetPlant + 40) + 12));
                Memory.writeBlock128(this.cachedHandleSecondary, Memory.readBlock128(targetPlant + 40));
                this.cachedHandleFourth = targetPlant.maxBaseHealth;
                this.isStateFlagActiveSecondary = Memory.readUint8(targetPlant, 80);
                if (this.state != 2) {
                    Memory.writeFloat64(this.state, 1e-323);
                }
                return (workItemAlt) != -1;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Puffshroom", 1160);
        }
    }

    static processPuffshroomStep(zombie, outResult) {
        let queryResultExtra = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        Engine.executeHelperVariant725("idle_stage%d", (zombie + 1), localDataSixth);
        Engine.executeHelperVariant725("idle2_stage%d", (zombie + 1), localDataExtra);
        localDataTenth = 0;
        localDataSlot11 = 0;
        localDataNinth = 0;
        localDataEighth = 0;
        localDataAux = 0;
        localDataAlt = 0;
        workItemNext = zombie + 1;
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            shouldJumpSeventh = false;
            stepGuard: {
                shouldJumpSixth = false;
                if ((localDataSixth & 1) == 0) {
                    localDataAux = localDataSeventh;
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(localDataSixth));
                } else {
                    if (workItemNext >= -16) break stepGuard;
                    shouldJumpFifth = false;
                    if (workItemNext < 23) {
                        localDataAlt = workItemNext << 1;
                        workItemAux = localDataAlt | 1;
                        if (workItemNext != 0) {
                            shouldJumpFifth = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                        localDataAlt = ((workItemNext + 16) & 18446744073709551600) | 1;
                        workItemAux = allocatedBuffer;
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    PopAnim.hasLayerOrImage(localDataEighth, localDataAlt, 80);
                    localData = 0;
                    localDataNext = 0;
                    shouldJumpSecond = false;
                    if ((localDataExtra & 1) == 0) {
                        localDataNext = localDataFifth;
                        Memory.writeBlock128(localData, Memory.readBlock128(localDataExtra));
                    } else {
                        if (workItemNext >= -16) break stepGuardSecond;
                        shouldJumpFirst = false;
                        if (workItemNext < 23) {
                            localData = workItemNext << 1;
                            workItemAux = computedMetric | 1;
                            if (workItemNext != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAux = allocatedBufferNext;
                            Memory.copy(workItemAux, workItemAlt, workItemNext);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAux + workItemNext, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        PopAnim.hasLayerOrImage(localDataEighth, computedMetric, 20);
                        queryResultExtra = Engine.executeHelperVariant47(localDataEighth, outResult);
                        result = queryResultExtra;
                        if (localDataSlot11 != 0) {
                            result = localDataTenth;
                            if (result != 0) {
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                        }
                        localDataTenth = 0;
                        if (outResult != 0) {
                            workItem = localDataNinth;
                            if (workItem != outResult) {
                                workItemNext = workItem;
                                do {
                                    workItemNext = workItemNext - 32;
                                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 16));
                                    }
                                    workItem = workItemNext;
                                } while (outResult != workItem);
                                result = localDataEighth;
                            } else {
                                result = outResult;
                            }
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                        if ((localDataExtra & 1) != 0) {
                            queryResultAlt = Memory.release(localDataFifth);
                            result = queryResultAlt;
                        }
                        if ((localDataSixth & 1) != 0) {
                            queryResultAux = Memory.release(localDataSeventh);
                            result = queryResultAux;
                        }
                        return result;
                    }
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataAlt);
                }
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

}
