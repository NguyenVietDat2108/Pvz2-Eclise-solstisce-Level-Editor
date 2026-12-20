/**
 * ZombieAnimRig_ZombossMech_Beach extends ZombieAnimRig_ZombossMech
 * Hierarchy: ZombieAnimRig_ZombossMech_Beach -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ZombossMech_Beach extends ZombieAnimRig_ZombossMech {
    constructor() {
        super();
        this.playingIdle = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_ZombossMech_Beach._cachedRtClass) {
            ZombieAnimRig_ZombossMech_Beach._cachedRtClass = RtClass.create("ZombieAnimRig_ZombossMech_Beach", ZombieAnimRig_ZombossMech.getStaticClass());
            ZombieAnimRig_ZombossMech_Beach.registerReflection();
        }
        return ZombieAnimRig_ZombossMech_Beach._cachedRtClass;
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

    onAnimComplete() {
        this.playingIdle = 0;
        return;
    }

    updateCustomVisualStage(target) {
        let queryResult = 0, allocatedBuffer = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = this;
        stepGuard: {
            if (result.playingIdle == 0) {
                WeakRef.copy(entityWeakRef, target);
                localData = 0;
                localDataAux = 0;
                result = entityWeakRef + 8;
                workItem = target + 8;
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItem));
                } else {
                    workItemNext = Memory.readInt64(target, 16);
                    if (workItemNext >= -16) break stepGuard;
                    targetX = target.positionX;
                    if (workItemNext < 23) {
                        localDataAux = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) {
                            Memory.copy(workItemAlt, targetX, workItemNext);
                            Memory.writeUint8(workItemAlt + workItemNext, 0);
                            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 52));
                            Memory.writeBlock128(localDataNext, Memory.readBlock128(target + 40));
                            super.updateCustomVisualStage(entityWeakRef);
                            queryResult = WeakRef.clear(entityWeakRef);
                            this.playingIdle = 1;
                            return queryResult;
                        }
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(target + 40));
                        super.updateCustomVisualStage(entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        this.playingIdle = 1;
                        return queryResult;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataAux = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, targetX, workItemNext);
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                }
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataNext, Memory.readBlock128(target + 40));
                super.updateCustomVisualStage(entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                this.playingIdle = 1;
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    playSpecialActivateAnim() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        this.updateCustomVisualStage(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    playSpecialLoopAnim() {
        return ["Zomboss_Damage_State_1_Cockpit", "Zomboss_Damage_State_1_Eye", "Zomboss_Damage_State_1_Fin", "Zomboss_Damage_State_1_Head", "Zomboss_Damage_State_1_Jaw", "Zomboss_Damage_State_5_Cockpit", "Zomboss_Damage_State_5_Eye", "Zomboss_Damage_State_5_Fin", "Zomboss_Damage_State_5_Head", "Zomboss_Damage_State_5_Jaw", "Zomboss_Damage_State_3_Cockpit", "Zomboss_Damage_State_3_Eye", "Zomboss_Damage_State_3_Fin", "Zomboss_Damage_State_3_Head", "Zomboss_Damage_State_3_Jaw", "Zomboss_Damage_State_4_Cockpit", "Zomboss_Damage_State_4_Eye", "Zomboss_Damage_State_4_Fin", "Zomboss_Damage_State_4_Head", "Zomboss_Damage_State_4_Jaw", "Zomboss_Damage_State_2_Cockpit", "Zomboss_Damage_State_2_Eye", "Zomboss_Damage_State_2_Fin", "Zomboss_Damage_State_2_Head", "Zomboss_Damage_State_2_Jaw", "Zomboss_Damage_State_6_Eye", "Zomboss_Damage_State_6_Fin", "Zomboss_Damage_State_6_Head", "Zomboss_Damage_State_6_Jaw"];
    }

    playImpFlyAnim() {
        return "spawn";
    }

    handleVirtualZombossMechStep(outResult) {
        Memory.writeFloat32(outResult, 0.0);
        Memory.writeFloat32(outResult, 4, -70.0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_ZombossMech_Beach", 672);
        }
    }

    static getStaticClass() {
        if (!ZombieAnimRig_ZombossMech._cachedRtClass) {
            ZombieAnimRig_ZombossMech._cachedRtClass = RtClass.create("ZombieAnimRig_ZombossMech", ZombieAnimRig_ZombossMech.getStaticClass());
            ZombieAnimRig_ZombossMech.registerReflection();
        }
        return ZombieAnimRig_ZombossMech._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_ZombossMech", 664);
        }
    }

}
