/**
 * ZombieAnimRig_BeachSurfer extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_BeachSurfer -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_BeachSurfer extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.hasSurfboard = true;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_BeachSurfer._cachedRtClass) {
            ZombieAnimRig_BeachSurfer._cachedRtClass = RtClass.create("ZombieAnimRig_BeachSurfer", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_BeachSurfer.registerReflection();
        }
        return ZombieAnimRig_BeachSurfer._cachedRtClass;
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
        let queryResult = 0, allocatedBuffer = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        this.processBeachSurferStep(0);
        WeakRef.copy(entityWeakRef, target);
        localData = 0;
        localDataAux = 0;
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
                    localDataAux = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(target + 40));
                        queryResult = super.playIdleAnim(entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) & 1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataNext, Memory.readBlock128(target + 40));
                    queryResult = super.playIdleAnim(entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) & 1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataAux = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataNext, Memory.readBlock128(target + 40));
            queryResult = super.playIdleAnim(entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) & 1;
        }
        RuntimeError.throwLengthError();
    }

    getHeadDropHideLayers() {
        return ["zombie_skull", "zombie_hair2", "zombie_skull_surf", "zombie_hair1", "zombie_hair3", "zombie_jaw", "zombie_hair4", "zombie_hair", "zombiehair_5"];
    }

    getArmDropHideLayers() {
        return ["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
    }

    getWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasSurfboard == 0) ? 4 : 10) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasSurfboard == 0) ? "walk" : "walk_board"), ((this.hasSurfboard == 0) ? 4 : 10));
        Memory.writeUint8((outResult + 1) + ((this.hasSurfboard == 0) ? 4 : 10), 0);
        return queryResult;
    }

    getAltEatClipName(outResult) {
        let result = 0, workItem = 0;
        result = this;
        workItem = outResult;
        if (result.state == 6) {
            Memory.writeInt64(workItem, 0);
            Memory.writeInt64(workItem, 8, 0);
            Memory.writeInt64(workItem, 16, 0);
            Memory.writeUint8(workItem, 16);
            Memory.writeInt64(workItem, 1, StringUtils.packAscii("surf_die"));
            Memory.writeUint8((workItem + 9), 0);
            return result;
        }
        Memory.writeInt64(workItem, 0);
        Memory.writeInt64(workItem, 8, 0);
        Memory.writeInt64(workItem, 16, 0);
        Memory.writeUint8(workItem, ((((Memory.readUint8(result, 680)) == 0) ? 3 : 9) << 1));
        let queryResult = Memory.copy((workItem + 1), (((Memory.readUint8(result, 680)) == 0) ? "die" : "die_board"), (((Memory.readUint8(result, 680)) == 0) ? 3 : 9));
        Memory.writeUint8(((workItem + 1) + (((Memory.readUint8(result, 680)) == 0) ? 3 : 9)), 0);
        return queryResult;
    }

    hasDeathAnimation() {
        return 0;
    }

    static processBeachSurferStep(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemAux = 0;
        workItemExtra = computedMetric | 1;
        workItemFifth = EngineGlobals.staticSlot6 + 8;
        workItemSixth = target;
        do {
            localData = 0;
            localDataAlt = 0;
            localDataNext = 0;
            queryResultAlt = StringUtils.byteLength(Memory.readInt64(workItemFifth - 8));
            workItem = queryResultAlt;
            workItemNext = Memory.readInt64(workItemFifth - 8);
            shouldJumpThird = false;
            shouldJumpFifth = false;
            shouldJumpStep9 = false;
            if (workItem <= -17) {
                shouldJumpFourth = false;
                if (workItem < 23) {
                    localData = workItem << 1;
                    workItemAlt = workItemExtra;
                    if (workItem != 0) {
                        shouldJumpFourth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                    localData = ((workItem + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, workItem);
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                shouldJumpEighth = false;
                if (!shouldJumpFifth) {
                    Memory.writeUint8(workItemAlt + workItem, 0);
                    PopAnimRig.setLayerVisible(zombie, computedMetric, (workItemSixth == workItemAux));
                    localData = 0;
                    localDataAlt = 0;
                    localDataNext = 0;
                    queryResult = StringUtils.byteLength(Memory.readInt64(workItemFifth));
                    workItem = queryResult;
                    workItemNext = Memory.readInt64(workItemFifth);
                    shouldJumpSecond = false;
                    shouldJumpSeventh = false;
                    if (workItem <= -17) {
                        shouldJumpFirst = false;
                        if (workItem < 23) {
                            localData = workItem << 1;
                            workItemAlt = workItemExtra;
                            if (workItem != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItem + 16) & 18446744073709551600);
                            localData = ((workItem + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
                            Memory.copy(workItemAlt, workItemNext, workItem);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpSixth = false;
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAlt + workItem, 0);
                            queryResultAux = PopAnimRig.setLayerVisible(zombie, computedMetric, (workItemSixth == workItemAux));
                            result = queryResultAux;
                            if ((localData & 1) != 0) {
                                queryResultNext = Memory.release(localDataNext);
                                result = queryResultNext;
                            }
                            workItemAux = workItemAux + 1;
                            workItemFifth = workItemFifth + 16;
                            if (workItemAux < 5) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                return result;
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
            }
        } while (shouldJumpStep9);
        RuntimeError.throwLengthError(computedMetric);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_BeachSurfer", 688);
        }
    }

}
