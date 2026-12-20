/**
 * PlantAnimRig_PotatoMine extends PlantAnimRig
 * Hierarchy: PlantAnimRig_PotatoMine -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_PotatoMine extends PlantAnimRig {
    constructor() {
        super();
        this.submerged = null;
    }

    getRtClass() {
        if (!PlantAnimRig_PotatoMine._cachedRtClass) {
            PlantAnimRig_PotatoMine._cachedRtClass = RtClass.create("PlantAnimRig_PotatoMine", PlantAnimRig.getStaticClass());
            PlantAnimRig_PotatoMine.registerReflection();
        }
        return PlantAnimRig_PotatoMine._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        this.submerged = 1;
        return super.setupVisualLayers();
    }

    playIdleAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 10;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        if ((workItem) != -1) {
            if (this.state != 14) {
                Memory.writeFloat64(this.state, 7e-323);
            }
            return 1;
        }
        return 0;
    }

    playAttackAnim() {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        if (this.submerged != 0) {
            localData = 0;
            localDataExtra = 0;
            localData = 20;
            localDataNext = 0;
            localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResult = PopAnimRig.playClipWithCallback(this, "plant_idle", 0, localDataAux);
            workItem = queryResult;
        } else {
            localData = 0;
            localDataExtra = 0;
            localData = 8;
            localDataNext = 0;
            localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResultNext = PopAnimRig.playClipWithCallback(this, computedMetric, 2, localDataAlt);
            workItem = queryResultNext;
        }
        if ((workItem) != -1) {
            if (this.state != 1) {
                Memory.writeFloat64(this.state, 5e-324);
            }
            return 1;
        }
        return 0;
    }

    playPreviewIdleAnim() {
        this.submerged = 0;
        return this.playAttackAnim();
    }

    playSpecialActivateAnim(target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 14;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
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
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if (this.state != 15) {
                        Memory.writeFloat64(this.state, 7.4e-323);
                    }
                    this.submerged = 0;
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    playSpecialDeactivateAnim(target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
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
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(this, "plantfood2", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if (this.state != 15) {
                        Memory.writeFloat64(this.state, 7.4e-323);
                    }
                    this.submerged = 0;
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    playSpecialLoopAnim() {
        let workItem = 0;
        let localData = 0;
        localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, "plantfood3", 0, localData);
        workItem = queryResult;
        return (workItem) != -1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_PotatoMine", 1064);
        }
    }

}
