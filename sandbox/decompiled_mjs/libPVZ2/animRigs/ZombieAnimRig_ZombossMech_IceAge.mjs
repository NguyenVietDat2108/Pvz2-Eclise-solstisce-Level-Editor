/**
 * ZombieAnimRig_ZombossMech_IceAge extends ZombieAnimRig_ZombossMech
 * Hierarchy: ZombieAnimRig_ZombossMech_IceAge -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ZombossMech_IceAge extends ZombieAnimRig_ZombossMech {
    constructor() {
        super();
        this.isCovered = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_ZombossMech_IceAge._cachedRtClass) {
            ZombieAnimRig_ZombossMech_IceAge._cachedRtClass = RtClass.create("ZombieAnimRig_ZombossMech_IceAge", ZombieAnimRig_ZombossMech.getStaticClass());
            ZombieAnimRig_ZombossMech_IceAge.registerReflection();
        }
        return ZombieAnimRig_ZombossMech_IceAge._cachedRtClass;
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

    playIdleAnim(target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = this;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        queryResult = PopAnimRig.queueClip(this, "almanac_idle", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != 0;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.queueClip(this, "almanac_idle", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != 0;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = PopAnimRig.queueClip(this, "almanac_idle", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != 0;
        }
        RuntimeError.throwLengthError();
    }

    playSpecialDeactivateAnim(target) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant135(target);
        localDataNext = 0;
        localData = 0;
        let queryResult = (target + 32).handleVirtualGameObjectStepSecondary(computedMetric);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    playSpecialLoopAnim() {
        return ["trunk_base_damage1", "tusk_front_damage1", "dome_damage1", "ear_damage1", "tusk2_front_damage1", "trunk_base_damage5", "tusk_front_damage5", "dome_damage5", "ear_damage5", "tusk2_front_damage5", "trunk_base_damage3", "tusk_front_damage3", "dome_damage3", "ear_damage3", "tusk2_front_damage3", "trunk_base_damage4", "tusk_front_damage4", "dome_damage4", "ear_damage4", "tusk2_front_damage4", "trunk_base_damage2", "tusk_front_damage2", "dome_damage2", "ear_damage2", "tusk2_front_damage2", "trunk_base_damage5", "tusk_front_damage5", "dome_damage5", "ear_damage5", "tusk2_front_damage5"];
    }

    updateCustomPropVisibility() {
        return ZombieAnimRig_ZombossMech_IceAge.staticDescriptorPrimary;
    }

    playSecondarySpecialAnim() {
        return "intro";
    }

    onSpecialAnimFinished() {
        return (this.isCovered == 0) ? "stun" : "idle";
    }

    playImpLandAnim() {
        return ZombieAnimRig_ZombossMech_IceAge.staticDescriptorPrimary;
    }

    handleVirtualRocketLaunch() {
        return "slingshot";
    }

    updateBossDamageStageVisuals() {
        return ZombieAnimRig_ZombossMech_IceAge.staticDescriptorPrimary;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 672);
        }
    }

    static getStaticClass() {
        if (!ZombieAnimRig_ZombossMech._cachedRtClass) {
            ZombieAnimRig_ZombossMech._cachedRtClass = RtClass.create("ZombieAnimRig_ZombossMech", ZombieAnimRig_ZombossMech_Pirate.getStaticClass());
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
