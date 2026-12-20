/**
 * ZombieAnimRig_Imp extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Imp extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Imp._cachedRtClass) {
            ZombieAnimRig_Imp._cachedRtClass = RtClass.create("ZombieAnimRig_Imp", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_Imp.registerReflection();
        }
        return ZombieAnimRig_Imp._cachedRtClass;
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

    getHeadDropHideLayers() {
        return ["zombie_imp_skull", "zombie_imp_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_imp_arm_outer_lower", "zombie_imp_hand_outer"];
    }

    getArmDropShowLayers() {
        return ["zombie_imp_arm_outer_upper_01", "zombie_imp_arm_outer_upper_02"];
    }

    handleVirtualImpStep() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 6;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        if ((workItem) != -1) {
            this.state = 6;
        }
        return (workItem) != -1;
    }

    playImpFlyAnim(target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 8;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = this;
        workItemExtra = Memory.readInt64(this.classDescriptor + 312);
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        queryResult = FunctionPointer.invoke(workItemExtra)(this, localDataFifth, 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(this, localDataFifth, 0, entityWeakRef);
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
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
            queryResult = FunctionPointer.invoke(workItemExtra)(this, localDataFifth, 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    playImpLandAnim() {
        return 0;
    }

    handleVirtualImpStepSecondary() {
        return 0;
    }

    playImpGetUpAnim() {
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Imp", 680);
        }
    }

}
