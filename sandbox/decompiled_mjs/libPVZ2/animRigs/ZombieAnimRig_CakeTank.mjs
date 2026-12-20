/**
 * ZombieAnimRig_CakeTank extends ZombieAnimRig_GeneralBase
 * Hierarchy: ZombieAnimRig_CakeTank -> ZombieAnimRig_GeneralBase -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_CakeTank extends ZombieAnimRig_GeneralBase {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_GeneralBase._cachedRtClass) {
            ZombieAnimRig_GeneralBase._cachedRtClass = RtClass.create("ZombieAnimRig_GeneralBase", ZombieAnimRig_GeneralBase.getStaticClass());
            ZombieAnimRig_GeneralBase.registerReflection();
        }
        return ZombieAnimRig_GeneralBase._cachedRtClass;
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
        return ["zombie_jaw", "zombie_skull", "zombie_pupil"];
    }

    getArmDropHideLayers() {
        return ["zombie_arm_outer_lower", "zombie_hand_outer_01"];
    }

    getArmDropShowLayers() {
        return ["treadmill_upperarml", "treadmill_upper_arml_bone"];
    }

    updateCustomVisualStage() {
        return ["cake_layer4", "cake_layer3", "cake_layer2", "cake_layer1", "cake_layer1_broken", "cake_layer1_broken_lower"];
    }

    playSpecialActivateAnim() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        if (((Memory.atomicLoad(ZombieAnimRig_CakeTank.staticDescriptorPrimary)) & 1) != 0) {
            return ZombieAnimRig_CakeTank.staticDescriptorSecondary;
        }
        let queryResult = NativeRuntime.StaticInitGuard.acquire(ZombieAnimRig_CakeTank.staticDescriptorPrimary);
        if (queryResult == 0) return ZombieAnimRig_CakeTank.staticDescriptorSecondary;
        localDataExtra = 0;
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        let allocatedBuffer = Memory.allocate(24);
        localDataAux = allocatedBuffer + 24;
        localDataNext = allocatedBuffer;
        localDataAlt = allocatedBuffer + 24;
        Memory.writeInt64(ZombieAnimRig_CakeTank.staticDescriptorSecondary + 8, 0);
        Memory.writeInt64(ZombieAnimRig_CakeTank.staticDescriptorSecondary + 16, 0);
        Memory.writeInt64(allocatedBuffer, 16, localData);
        Memory.writeBlock128(allocatedBuffer, Memory.readBlock128(localDataExtra));
        Memory.writeInt64(ZombieAnimRig_CakeTank.staticDescriptorSecondary, 0);
        let allocatedBufferNext = Memory.allocate(24);
        Memory.writeInt64(ZombieAnimRig_CakeTank.staticDescriptorSecondary, allocatedBufferNext);
        Memory.writeInt64(ZombieAnimRig_CakeTank.staticDescriptorSecondary + 8, allocatedBufferNext);
        Memory.writeInt64(ZombieAnimRig_CakeTank.staticDescriptorSecondary + 16, (allocatedBufferNext + 24));
        Engine.executeHelperVariant66(allocatedBufferNext, localDataNext);
        Memory.writeInt64(ZombieAnimRig_CakeTank.staticDescriptorSecondary + 8, (Memory.readInt64(ZombieAnimRig_CakeTank.staticDescriptorSecondary + 8) + 24));
        if (workItemAlt != 0) {
            workItem = localDataAlt;
            if (workItem != workItemAlt) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (workItemAlt != workItem);
                result = localDataNext;
                Memory.release(result);
                NativeRuntime.StaticInitGuard.registerAtExit(ZombieAnimRig_CakeTank.staticDescriptorTertiary, ZombieAnimRig_CakeTank.staticDescriptorSecondary, ZombieAnimRig_CakeTank.staticDescriptorFourth);
                NativeRuntime.StaticInitGuard.release(ZombieAnimRig_CakeTank.staticDescriptorPrimary);
                return ZombieAnimRig_CakeTank.staticDescriptorSecondary;
            }
            result = workItemAlt;
            Memory.release(result);
        }
        NativeRuntime.StaticInitGuard.registerAtExit(ZombieAnimRig_CakeTank.staticDescriptorTertiary, ZombieAnimRig_CakeTank.staticDescriptorSecondary, ZombieAnimRig_CakeTank.staticDescriptorFourth);
        NativeRuntime.StaticInitGuard.release(ZombieAnimRig_CakeTank.staticDescriptorPrimary);
        return ZombieAnimRig_CakeTank.staticDescriptorSecondary;
    }

    static processCakeTankStep(zombie) {
        let workItemNinth = 0, workItemTenth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItemNext = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux == workItemNext) {
                result = workItemNext;
                Memory.writeInt64(zombie, 8, workItemNext);
                return Memory.release(result);
            }
            workItemAlt = workItemAux;
            do {
                workItemNinth = workItemAlt;
                workItemAlt = workItemAlt - 24;
                workItemExtra = Memory.readInt64(workItemNinth - 24);
                if (Memory.readInt64(workItemAlt) != 0) {
                    workItemSixth = Memory.readInt64(workItemAux - 16);
                    if (workItemSixth != workItemExtra) {
                        workItemFifth = workItemSixth;
                        do {
                            workItemTenth = workItemFifth;
                            workItemFifth = workItemFifth - 24;
                            workItemSeventh = Memory.readInt64(workItemTenth - 24);
                            if (Memory.readInt64(workItemFifth) != 0) {
                                workItem = Memory.readInt64(workItemSixth - 16);
                                if (workItem != workItemSeventh) {
                                    workItemEighth = workItem;
                                    do {
                                        workItemEighth = workItemEighth - 24;
                                        if (((Memory.readUint8(workItemEighth)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = workItemEighth;
                                    } while (workItemSeventh != workItem);
                                    result = Memory.readInt64(workItemFifth);
                                } else {
                                    result = workItemSeventh;
                                }
                                Memory.writeInt64(workItemSixth - 16, workItemSeventh);
                                Memory.release(result);
                            }
                            workItemSixth = workItemFifth;
                        } while (workItemSixth != workItemExtra);
                        result = Memory.readInt64(workItemAlt);
                    } else {
                        result = workItemExtra;
                    }
                    Memory.writeInt64(workItemAux - 16, workItemExtra);
                    Memory.release(result);
                }
                workItemAux = workItemAlt;
            } while (workItemAux != workItemNext);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItemNext);
            return Memory.release(result);
        }
        return result;
    }

    static processCakeTankStepSecondary(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItem = target;
        stepGuard: {
            if (result != 0) {
                computedMetric = (result >> 3) * 12297829382473034411;
                if (computedMetric >= (768614336404564651)) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (computedMetric * 24)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target, 8);
                computedMetric = Memory.readInt64(target);
                if (computedMetric != workItem) {
                    do {
                        Engine.executeHelperVariant66(result, computedMetric);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                        result = Memory.readInt64(zombie, 8) + 24;
                        computedMetric = computedMetric + 24;
                    } while (workItem != computedMetric);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
