/**
 * ZombieAnimRig_GeneralCaesar extends ZombieAnimRig_GeneralBase
 * Hierarchy: ZombieAnimRig_GeneralCaesar -> ZombieAnimRig_GeneralBase -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_GeneralCaesar extends ZombieAnimRig_GeneralBase {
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
        return ["zombie_troglobite_jaw", "zombie_troglobite_skull", "zombie_troglobite_eye", "zombie_troglobite_eye2"];
    }

    getArmDropHideLayers() {
        return ["zombie_troglobite_arm_outer_lower", "zombie_troglobite_hand_outer"];
    }

    getArmDropShowLayers() {
        return ["zombie_troglobite_arm_outer_upper"];
    }

    getEatClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 18);
        Memory.writeUint8(outResult, 9, 50);
        Memory.writeInt64(outResult, 1, Memory.readInt64("walk_off2"));
        Memory.writeUint8(outResult, 10, 0);
        return;
    }

    getAltWalkClipName(outResult) {
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 12);
        Memory.writeUint16(outResult, 5, 19267);
        Memory.writeInt32(outResult, 1, (StringUtils.packAscii("ATTA")));
        Memory.writeUint8(outResult, 7, 0);
        return;
    }

    updateCustomVisualStage() {
        return ["column_damagestate_01", "column_damagestate_02", "column_damagestate_03", "column_damagestate_04", "column_damagestate_05"];
    }

    playSpecialActivateAnim() {
        return ["treadmill_state01", "brain_red_small", "treadmill_state02", "brain_red_med", "treadmill_state03", "brain_red_large"];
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
