/**
 * ZombieAnimRig_FutureImp extends ZombieAnimRig_Imp
 * Hierarchy: ZombieAnimRig_FutureImp -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_FutureImp extends ZombieAnimRig_Imp {
    constructor() {
        super();
        this.isFallingFromSky = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualFutureImpStep() {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        if (this.isFallingFromSky != 0) {
            localDataAux = 0;
            localDataExtra = 0;
            localDataAux = 8;
            localDataFifth = 0;
            localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResult = PopAnimRig.playClipWithCallback(this, localDataAux, 0, localDataAlt);
            workItemNext = queryResult;
            if ((workItemNext) == -1) {
                return 0;
            }
            this.state = 6;
            return 1;
        }
        localData = 0;
        localData = 6;
        localDataNext = 0;
        localDataFifth = 0;
        localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        localDataExtra = 0;
        let queryResultNext = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAux);
        workItemNext = queryResultNext;
        workItem = (workItemNext) != -1;
        if ((workItemNext) != -1) {
            this.state = 6;
        }
        return workItem;
    }

    playImpFlyAnim(target) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefNext = 0, localDataSixth = 0, localDataSeventh = 0;
        workItemNext = this;
        stepGuardSecond: {
            stepGuard: {
                if (workItemNext.isFallingFromSky != 0) {
                    localDataNext = 0;
                    localData = 12;
                    WeakRef.copy(entityWeakRefNext, target);
                    localDataSeventh = 0;
                    localDataSixth = 0;
                    result = entityWeakRefNext + 8;
                    workItem = target + 8;
                    workItemExtra = Memory.readInt64(this.classDescriptor + 312);
                    if (((Memory.readUint8(workItem)) & 1) != 0) break stepGuard;
                    Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItem));
                    Memory.writeBlock128(entityWeakRefNext + 52, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(entityWeakRefNext + 40, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(this, localData, 0, entityWeakRefNext);
                    workItemNext = queryResult != -1;
                    WeakRef.clear(entityWeakRefNext);
                    return (workItemNext) & 1;
                }
                WeakRef.copy(entityWeakRef, target);
                localDataAux = 0;
                localDataAlt = 0;
                result = entityWeakRef + 8;
                workItem = target + 8;
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItem));
                } else {
                    workItemAlt = Memory.readInt64(target, 16);
                    if (workItemAlt >= -16) break stepGuardSecond;
                    targetX = target.positionX;
                    if (workItemAlt < 23) {
                        localDataAlt = workItemAlt << 1;
                        workItemAux = result + 1;
                        if (workItemAlt != 0) {
                            Memory.copy(workItemAux, targetX, workItemAlt);
                            Memory.writeUint8(workItemAux + workItemAlt, 0);
                            Memory.writeBlock128(localDataFifth, Memory.readBlock128(target + 52));
                            Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 40));
                            queryResultNext = super.playImpFlyAnim(entityWeakRef);
                            workItemNext = queryResultNext;
                            WeakRef.clear(entityWeakRef);
                            return (workItemNext) & 1;
                        }
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataFifth, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 40));
                        queryResultNext = super.playImpFlyAnim(entityWeakRef);
                        workItemNext = queryResultNext;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) & 1;
                    }
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataAlt = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
                Memory.writeBlock128(localDataFifth, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 40));
                queryResultNext = super.playImpFlyAnim(entityWeakRef);
                workItemNext = queryResultNext;
                WeakRef.clear(entityWeakRef);
                return (workItemNext) & 1;
            }
            workItemAlt = Memory.readInt64(target, 16);
            if (workItemAlt < -16) {
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localDataSixth = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(entityWeakRefNext + 52, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(entityWeakRefNext + 40, Memory.readBlock128(target + 40));
                        queryResult = FunctionPointer.invoke(workItemExtra)(this, localData, 0, entityWeakRefNext);
                        workItemNext = queryResult != -1;
                        WeakRef.clear(entityWeakRefNext);
                        return (workItemNext) & 1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(entityWeakRefNext + 52, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(entityWeakRefNext + 40, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(this, localData, 0, entityWeakRefNext);
                    workItemNext = queryResult != -1;
                    WeakRef.clear(entityWeakRefNext);
                    return (workItemNext) & 1;
                }
                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataSixth = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBufferNext;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
                Memory.writeBlock128(entityWeakRefNext + 52, Memory.readBlock128(target + 52));
                Memory.writeBlock128(entityWeakRefNext + 40, Memory.readBlock128(target + 40));
                queryResult = FunctionPointer.invoke(workItemExtra)(this, localData, 0, entityWeakRefNext);
                workItemNext = queryResult != -1;
                WeakRef.clear(entityWeakRefNext);
                return (workItemNext) & 1;
            }
            RuntimeError.throwLengthError();
        }
        RuntimeError.throwLengthError();
    }

    playImpGetUpAnim(target) {
        let queryResult = 0, allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, targetXNext = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, localDataExtra = 0, localDataFifth = 0;
        workItemNext = target;
        workItemAlt = this;
        stepGuardSecond: {
            stepGuard: {
                if (workItemAlt.isFallingFromSky != 0) {
                    this.isFallingFromSky = 0;
                    WeakRef.copy(entityWeakRefNext, target);
                    localDataFifth = 0;
                    localDataExtra = 0;
                    result = entityWeakRefNext + 8;
                    workItem = target + 8;
                    workItemExtra = Memory.readInt64(this.classDescriptor + 312);
                    if (((Memory.readUint8(workItem)) & 1) != 0) break stepGuard;
                    Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItem));
                    Memory.writeBlock128(entityWeakRefNext + 52, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(entityWeakRefNext + 40, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(this, "TRANSITION", 0, entityWeakRefNext);
                    workItemNext = queryResult != -1;
                    WeakRef.clear(entityWeakRefNext);
                    return workItemNext;
                }
                WeakRef.copy(entityWeakRef, target);
                localDataNext = 0;
                localData = 0;
                result = entityWeakRef + 8;
                workItem = target + 8;
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItem));
                } else {
                    workItemAlt = Memory.readInt64(target, 16);
                    if (workItemAlt >= -16) break stepGuardSecond;
                    targetX = target.positionX;
                    if (workItemAlt < 23) {
                        localData = workItemAlt << 1;
                        targetXNext = result + 1;
                        if (workItemAlt != 0) {
                            Memory.copy(targetXNext, targetX, workItemAlt);
                            Memory.writeUint8(targetXNext + workItemAlt, 0);
                            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                            WeakRef.clear(entityWeakRef);
                            return 0;
                        }
                        Memory.writeUint8(targetXNext + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        WeakRef.clear(entityWeakRef);
                        return 0;
                    }
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    targetXNext = allocatedBuffer;
                    Memory.copy(targetXNext, targetX, workItemAlt);
                    Memory.writeUint8(targetXNext + workItemAlt, 0);
                }
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                WeakRef.clear(entityWeakRef);
                return 0;
            }
            targetX = Memory.readInt64(target, 16);
            if (targetX < -16) {
                targetXNext = target.positionX;
                if (targetX < 23) {
                    localDataExtra = targetX << 1;
                    workItemAux = result + 1;
                    if (targetX != 0) {
                        Memory.copy(workItemAux, targetXNext, targetX);
                        Memory.writeUint8(workItemAux + targetX, 0);
                        Memory.writeBlock128(entityWeakRefNext + 52, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(entityWeakRefNext + 40, Memory.readBlock128(target + 40));
                        queryResult = FunctionPointer.invoke(workItemExtra)(this, "TRANSITION", 0, entityWeakRefNext);
                        workItemNext = queryResult != -1;
                        WeakRef.clear(entityWeakRefNext);
                        return workItemNext;
                    }
                    Memory.writeUint8(workItemAux + targetX, 0);
                    Memory.writeBlock128(entityWeakRefNext + 52, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(entityWeakRefNext + 40, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(this, "TRANSITION", 0, entityWeakRefNext);
                    workItemNext = queryResult != -1;
                    WeakRef.clear(entityWeakRefNext);
                    return workItemNext;
                }
                allocatedBufferNext = Memory.allocate((targetX + 16) & 18446744073709551600);
                localDataExtra = ((targetX + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBufferNext;
                Memory.copy(workItemAux, targetXNext, targetX);
                Memory.writeUint8(workItemAux + targetX, 0);
                Memory.writeBlock128(entityWeakRefNext + 52, Memory.readBlock128(target + 52));
                Memory.writeBlock128(entityWeakRefNext + 40, Memory.readBlock128(target + 40));
                queryResult = FunctionPointer.invoke(workItemExtra)(this, "TRANSITION", 0, entityWeakRefNext);
                workItemNext = queryResult != -1;
                WeakRef.clear(entityWeakRefNext);
                return workItemNext;
            }
            RuntimeError.throwLengthError();
        }
        RuntimeError.throwLengthError();
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_FutureImp.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_FutureImp.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_FutureImp.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3608, rtClassNext);
                rtClassAlt = ZombieAnimRig_Basic.getStaticClass();
                rtClassNext.initializeRtClass("ZombieAnimRig_Imp", rtClassAlt, ZombieAnimRig_Imp.createInstance);
                ZombieAnimRig_FutureImp.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 3608);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_FutureImp", workItem, ZombieAnimRig_FutureImp.createInstance);
            ZombieAnimRig_FutureImp.registerReflection();
            result = Memory.readInt64(ZombieAnimRig_FutureImp.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_FutureImp", 688);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Imp", 680);
        }
    }

}
