/**
 * PlantAnimRig_Sunpod extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Sunpod -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Sunpod extends PlantAnimRig {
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
        if (!PlantAnimRig_Sunpod._cachedRtClass) {
            PlantAnimRig_Sunpod._cachedRtClass = RtClass.create("PlantAnimRig_Sunpod", PlantAnimRig.getStaticClass());
            PlantAnimRig_Sunpod.registerReflection();
        }
        return PlantAnimRig_Sunpod._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_Sunpod.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Sunpod.ClassDescriptor + 576;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        WeakRef.clear(this.onAttackStopped);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_Sunpod.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Sunpod.ClassDescriptor + 576;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        WeakRef.clear(this.onAttackStopped);
        super.destroy();
        return Memory.release(this);
    }

    playAttackAnim() {
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 0;
        localData = 0;
        workItem = this.level;
        if (workItem <= 4) {
            switch (Memory.readInt32(PlantAnimRig_Sunpod.staticDescriptorPrimary + (workItem << 2)) + PlantAnimRig_Sunpod.staticDescriptorPrimary) {
                case 0:
                    {
                    StringUtils.assign(computedMetric, "idle", 4);
                    break;
                }
                case 1:
                    {
                    StringUtils.assign(computedMetric, "idle2", 5);
                    break;
                }
                case 2:
                    {
                    StringUtils.assign(computedMetric, "idle3", 5);
                    break;
                }
                case 3:
                    {
                    StringUtils.assign(computedMetric, "idle4", 5);
                    break;
                }
                case 4:
                    {
                    StringUtils.assign(computedMetric, "idle5", 5);
                    break;
                }
                default:
                    break;
            }
        }
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        workItemNext = queryResult;
        if (this.state != 1) {
            Memory.writeFloat64(this.state, 5e-324);
        }
        return (workItemNext) != -1;
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 0;
        workItemAlt = this.level;
        if (workItemAlt <= 4) {
            switch (Memory.readInt32(PlantAnimRig_Sunpod.staticDescriptorPrimary + (workItemAlt << 2)) + PlantAnimRig_Sunpod.staticDescriptorPrimary) {
                case 0:
                    {
                        StringUtils.assign(localDataFifth, "attack", 6);
                        break;
                    }
                case 1:
                    {
                        StringUtils.assign(localDataFifth, "attack 2", 8);
                        break;
                    }
                case 2:
                    {
                        StringUtils.assign(localDataFifth, "attack 3", 8);
                        break;
                    }
                case 3:
                    {
                        StringUtils.assign(localDataFifth, "attack 4", 8);
                        break;
                    }
                case 4:
                    {
                        StringUtils.assign(localDataFifth, "attack 5", 8);
                        break;
                    }
                default:
                    break;
            }
        }
        WeakRef.copy(entityWeakRef, targetPlant);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItemFifth = targetPlant + 8;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItemFifth, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItemFifth));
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
                workItemAux = queryResult;
                WeakRef.clear(entityWeakRef);
                this.attackHandle = workItemAux;
                WeakRef.copyAssign(this.onAttackStopped, targetPlant);
                if (this.onAttackStopped != targetPlant) {
                    workItem = (((Memory.readUint8(targetPlant, 8)) & 1) != 0) ? targetPlant.positionX : (workItemFifth + 1);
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
                return (workItemAux) != -1;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Sunpod", 1160);
        }
    }

}
