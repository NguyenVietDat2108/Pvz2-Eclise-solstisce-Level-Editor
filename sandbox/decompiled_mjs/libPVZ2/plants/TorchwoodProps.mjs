/**
 * TorchwoodProps extends PlantPropertySheet
 * Hierarchy: TorchwoodProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class TorchwoodProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ConvertProjectiles = [];
        this.NormalWarmingRadius = null;
        this.PlantfoodWarmingRadius = null;
        this.LevelToStartAutoBoost = null;
    }

    getRtClass() {
        if (!TorchwoodProps._cachedRtClass) {
            TorchwoodProps._cachedRtClass = RtClass.create("TorchwoodProps", PlantPropertySheet.getStaticClass());
            TorchwoodProps.registerReflection();
        }
        return TorchwoodProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = TorchwoodProps.ClassDescriptor;
        TorchwoodProps.processFirePeashooterPropsStep(this.PlantfoodWarmingRadius);
        TorchwoodProps.processFirePeashooterPropsStep(this.NormalWarmingRadius);
        TorchwoodProps.processTorchwoodPropsStep(this.ConvertProjectiles);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = TorchwoodProps.ClassDescriptor;
        TorchwoodProps.processFirePeashooterPropsStep(this.PlantfoodWarmingRadius);
        TorchwoodProps.processFirePeashooterPropsStep(this.NormalWarmingRadius);
        TorchwoodProps.processTorchwoodPropsStep(this.ConvertProjectiles);
        super.destroy();
        return Memory.release(this);
    }

    static processFirePeashooterPropsStep(zombie) {
        let computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricAlt = 0, workItemAux = 0;
        Memory.writeInt64(zombie, 288, DamageInfoProps.ClassDescriptor);
        computedMetric = Memory.readInt64(zombie, 360);
        workItemAlt = DamageInfoProps.ClassDescriptor;
        if (computedMetric != 0) {
            Memory.writeInt64(zombie, 368, computedMetric);
            Memory.release(computedMetric);
        }
        computedMetric = zombie.activeStateId;
        workItem = zombie + 288;
        if (computedMetric != 0) {
            Memory.writeInt64(zombie, 344, computedMetric);
            Memory.release(computedMetric);
        }
        Memory.writeInt64(zombie, 288, PropertySheetBase.ClassDescriptor);
        workItemNext = PropertySheetBase.ClassDescriptor;
        computedMetricAlt = zombie.hasCustomAnimRig;
        if (computedMetricAlt != 0) {
            computedMetricNext = zombie.animRigRef;
            if (computedMetricNext != computedMetricAlt) {
                workItemAux = computedMetricNext;
                do {
                    workItemAux = workItemAux - 40;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetricNext - 24));
                    }
                    computedMetricNext = workItemAux;
                } while (computedMetricAlt != computedMetricNext);
                computedMetric = zombie.hasCustomAnimRig;
            } else {
                computedMetric = computedMetricAlt;
            }
            Memory.writeInt64(zombie, 312, computedMetricAlt);
            Memory.release(computedMetric);
        }
        GameObject.prototype.destroy.call(workItem);
        Memory.writeInt64((zombie + 192), (workItemAlt + 16));
        computedMetric = Memory.readInt64((zombie + 192) + 72);
        workItem = zombie + 192;
        if (computedMetric != 0) {
            Memory.writeInt64(zombie, 272, computedMetric);
            Memory.release(computedMetric);
        }
        computedMetric = Memory.readInt64(zombie, 240);
        if (computedMetric != 0) {
            Memory.writeInt64(zombie, 248, computedMetric);
            Memory.release(computedMetric);
        }
        Memory.writeInt64(zombie, 192, (workItemNext + 16));
        workItemAlt = Memory.readInt64(zombie, 208);
        if (workItemAlt != 0) {
            computedMetricNext = Memory.readInt64(zombie, 216);
            if (computedMetricNext != workItemAlt) {
                workItemNext = computedMetricNext;
                do {
                    workItemNext = workItemNext - 40;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetricNext - 24));
                    }
                    computedMetricNext = workItemNext;
                } while (workItemAlt != computedMetricNext);
                computedMetric = Memory.readInt64(zombie, 208);
                Memory.writeInt64(zombie, 216, workItemAlt);
                Memory.release(computedMetric);
                GameObject.prototype.destroy.call(workItem);
                return Engine.executeHelperVariant158(zombie);
            }
            computedMetric = workItemAlt;
            Memory.writeInt64(zombie, 216, workItemAlt);
            Memory.release(computedMetric);
        }
        GameObject.prototype.destroy.call(workItem);
        return Engine.executeHelperVariant158(zombie);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ConvertProjectileNameNode", 96);
        }
    }

    static processTorchwoodPropsStep(zombie) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        enterBranchStep9 = false;
        enterBranchStep19 = false;
        while (true) {
            while (enterBranchStep19 || true) {
                enterBranchStep20 = Boolean(enterBranchStep19);
                if (!enterBranchStep20) {
                    enterBranchStep14 = false;
                }
                while (enterBranchStep20 || true) {
                    enterBranchStep21 = Boolean(enterBranchStep20);
                    if (enterBranchStep21 || (enterBranchStep14 || (enterBranchStep9 || (Memory.readInt64(result) != 0)))) {
                        enterBranchStep22 = Boolean(enterBranchStep21);
                        if (!enterBranchStep22) {
                            enterBranchStep15 = Boolean(enterBranchStep14);
                            if (!enterBranchStep15) {
                                enterBranchStep10 = Boolean(enterBranchStep9);
                                if (!enterBranchStep10) {
                                    workItemNext = Memory.readInt64(zombie, 8);
                                    shouldJumpSecond = false;
                                    shouldJumpSixth = false;
                                }
                            }
                        }
                        if (!enterBranchStep22 && (!enterBranchStep15 && (!enterBranchStep10 && (workItemNext == workItem)))) {
                            result = workItem;
                        } else {
                            enterBranchStep23 = Boolean(enterBranchStep22);
                            if (!enterBranchStep23) {
                                enterBranchStep16 = Boolean(enterBranchStep15);
                                if (!enterBranchStep16) {
                                    enterBranchStep11 = Boolean(enterBranchStep10);
                                    if (!enterBranchStep11) {
                                        shouldJumpFirst = false;
                                        shouldJumpFifth = false;
                                    }
                                }
                            }
                            do {
                                if (!enterBranchStep23) {
                                    enterBranchStep17 = Boolean(enterBranchStep16);
                                    if (!enterBranchStep17) {
                                        skipSectionStep12 = Boolean(enterBranchStep11);
                                    }
                                    if (!enterBranchStep17) {
                                        if (!skipSectionStep12) {
                                            if (((Memory.readUint8(workItemNext - 24)) & 1) != 0) {
                                                shouldJumpFifth = true;
                                                break;
                                            }
                                        }
                                    }
                                    if (!enterBranchStep17) {
                                        if (!skipSectionStep12) {
                                            if (((Memory.readUint8(workItemNext - 48)) & 1) != 0) {
                                                shouldJumpFirst = true;
                                                break;
                                            }
                                        }
                                    }
                                }
                                enterBranchStep19 = false;
                                if (enterBranchStep17 || (!skipSectionStep12)) {
                                    enterBranchStep18 = Boolean(enterBranchStep17);
                                    if (enterBranchStep18 || (((Memory.readUint8(workItemNext - 72)) & 1) != 0)) {
                                        enterBranchStep14 = false;
                                        Memory.release(Memory.readInt64(workItemNext - 56));
                                    }
                                }
                                skipSectionStep12 = false;
                                enterBranchStep9 = false;
                                workItemAlt = workItemNext - 96;
                                if (((Memory.readUint8(workItemNext - 96)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 80));
                                }
                                workItemNext = workItemAlt;
                            } while (workItem != workItemNext);
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    result = Memory.readInt64(zombie);
                                }
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                Memory.writeInt64(zombie, 8, workItem);
                                return Memory.release(result);
                            }
                        }
                    }
                    if (!shouldJumpSeventh) {
                        enterBranchFourth = Boolean(shouldJumpThird);
                        if (!enterBranchFourth) {
                            return result;
                        }
                    }
                    if (!enterBranchFourth) {
                        Memory.release(Memory.readInt64(workItemNext - 8));
                    }
                    shouldJumpEighth = false;
                    shouldJumpStep13 = false;
                    if (enterBranchFourth || (((Memory.readUint8(workItemNext - 48)) & 1) != 0)) {
                        Memory.release(Memory.readInt64(workItemNext - 32));
                        if (((Memory.readUint8(workItemNext - 72)) & 1) != 0) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        enterBranchStep14 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpEighth) {
                    enterBranchStep9 = true;
                    continue;
                }
                break;
            }
            enterBranchStep19 = true; continue;
            break;
        }
    }

}
