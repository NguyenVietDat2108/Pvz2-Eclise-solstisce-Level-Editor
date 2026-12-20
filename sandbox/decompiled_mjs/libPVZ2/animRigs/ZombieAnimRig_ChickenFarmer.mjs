/**
 * ZombieAnimRig_ChickenFarmer extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_ChickenFarmer -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ChickenFarmer extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!ZombieAnimRig_ChickenFarmer._cachedRtClass) {
            ZombieAnimRig_ChickenFarmer._cachedRtClass = RtClass.create("ZombieAnimRig_ChickenFarmer", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_ChickenFarmer.registerReflection();
        }
        return ZombieAnimRig_ChickenFarmer._cachedRtClass;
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
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        this.getIdleClipName(localDataExtra);
        WeakRef.copy(entityWeakRef, target);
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
                queryResult = PopAnimRig.queueClip(this, localDataExtra, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    this.state = 1;
                    result = 1;
                } else {
                    result = 0;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    getHeadDropHideLayers() {
        return ["zombie_farmer_skull", "zombie_farmer_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_farmer_arm_outer_lower", "zombie_farmer_hand_outer"];
    }

    getArmDropShowLayers() {
        return ["zombie_farmer_arm_outer_upper", "zombie_farmer_arm_outer_upper2"];
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.isStateFlagActive != 0) ? 4 : (4 + 1)) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.isStateFlagActive == 0) ? "idle2" : "idle"), ((this.isStateFlagActive != 0) ? 4 : (4 + 1)));
        Memory.writeUint8((outResult + 1) + ((this.isStateFlagActive != 0) ? 4 : (4 + 1)), 0);
        return queryResult;
    }

    getWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.isStateFlagActive == 0) ? 4 : 18) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.isStateFlagActive == 0) ? "walk" : "walk with chickens"), ((this.isStateFlagActive == 0) ? 4 : 18));
        Memory.writeUint8((outResult + 1) + ((this.isStateFlagActive == 0) ? 4 : 18), 0);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_ChickenFarmer", 672);
        }
    }

}
