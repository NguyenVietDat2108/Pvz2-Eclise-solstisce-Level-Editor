/**
 * PlantAnimRig_Peanut extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Peanut -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Peanut extends PlantAnimRig {
    constructor() {
        super();
        this.attackTopBottomToggle = null;
        this.shieldDamageIndex = null;
    }

    getRtClass() {
        if (!PlantAnimRig_Peanut._cachedRtClass) {
            PlantAnimRig_Peanut._cachedRtClass = RtClass.create("PlantAnimRig_Peanut", PlantAnimRig.getStaticClass());
            PlantAnimRig_Peanut.registerReflection();
        }
        return PlantAnimRig_Peanut._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        super.setupVisualLayers();
        this.attackTopBottomToggle = 0;
        this.shieldDamageIndex = 0;
        return this.updatePlantfoodHelmet2Layer(0, -1);
    }

    playAttackAnim() {
        let computedMetric = {};
        let result = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localDataNext = 0;
        let queryResult = Engine.executeHelperVariant708(this);
        result = queryResult;
        computedMetricNext = this.currentDamageStateIndex;
        if (computedMetricNext != 1) {
            if ((computedMetricNext) != 2) {
                if ((computedMetricNext) != 3) {
                    StringUtils.assign(computedMetric, "IDLE", 4);
                    localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    PopAnimRig.playClipWithCallback(this, computedMetric, 3, localDataAlt);
                    if (this.state != 1) {
                    Memory.writeFloat64(this.state, 5e-324);
                    }
                    return 1;
                }
                if (((result) & 1) != 0) {
                    StringUtils.assign(computedMetric, "IDLE_DAMAGE3", 12);
                    localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    PopAnimRig.playClipWithCallback(this, computedMetric, 3, localDataAlt);
                    if (this.state != 1) {
                    Memory.writeFloat64(this.state, 5e-324);
                    }
                    return 1;
                }
                StringUtils.assign(computedMetric, "IDLE2_DAMAGE3", 13);
                localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                PopAnimRig.playClipWithCallback(this, computedMetric, 3, localDataAlt);
                if (this.state != 1) {
                Memory.writeFloat64(this.state, 5e-324);
                }
                return 1;
            }
            if (((result) & 1) != 0) {
                StringUtils.assign(computedMetric, "IDLE_DAMAGE2", 12);
                localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                PopAnimRig.playClipWithCallback(this, computedMetric, 3, localDataAlt);
                if (this.state != 1) {
                Memory.writeFloat64(this.state, 5e-324);
                }
                return 1;
            }
            StringUtils.assign(computedMetric, "IDLE2_DAMAGE2", 13);
            localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            PopAnimRig.playClipWithCallback(this, computedMetric, 3, localDataAlt);
            if (this.state != 1) {
            Memory.writeFloat64(this.state, 5e-324);
            }
            return 1;
        }
        let computedMetricAlt = (result * (1431655766)) / 4294967296;
        computedMetricNext = (result) - (computedMetricAlt * 3);
        if (computedMetricNext != 1) {
            if ((computedMetricNext) != 0) {
                StringUtils.assign(computedMetric, "IDLE3_DAMAGE1", 13);
                localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                PopAnimRig.playClipWithCallback(this, computedMetric, 3, localDataAlt);
                if (this.state != 1) {
                Memory.writeFloat64(this.state, 5e-324);
                }
                return 1;
            }
            StringUtils.assign(computedMetric, "IDLE_DAMAGE1", 12);
            localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            PopAnimRig.playClipWithCallback(this, computedMetric, 3, localDataAlt);
            if (this.state != 1) {
            Memory.writeFloat64(this.state, 5e-324);
            }
            return 1;
        }
        StringUtils.assign(computedMetric, "IDLE2_DAMAGE1", 13);
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(this, computedMetric, 3, localDataAlt);
        if (this.state != 1) {
            Memory.writeFloat64(this.state, 5e-324);
        }
        return 1;
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 0;
        workItem = this.currentDamageStateIndex;
        workItemNext = this;
        workItemAlt = targetPlant;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpStep11 = false;
            if (workItem != 1) {
                shouldJumpFirst = false;
                shouldJumpStep9 = false;
                if ((workItem) != 2) {
                    if ((workItem) != 3) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpEighth = false;
                    if (!shouldJumpFirst) {
                        StringUtils.assign(localDataFifth, "ATTACK_DAMAGE3", 14);
                        workItem = 1;
                        shouldJumpEighth = true;
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpStep10 = false;
                    if (!shouldJumpSecond) {
                        StringUtils.assign(localDataFifth, "ATTACK_DAMAGE2", 14);
                        workItem = 1;
                        shouldJumpStep10 = true;
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                }
            }
            skipSectionStep12 = Boolean(shouldJumpStep11);
            if (!skipSectionStep12) {
                skipSectionThird = Boolean(shouldJumpSecond);
            }
            if (!skipSectionStep12) {
                if (!skipSectionThird) {
                    if (this.attackTopBottomToggle != 0) {
                        StringUtils.assign(localDataFifth, "ATTACK_DAMAGE1", 14);
                    } else {
                        StringUtils.assign(localDataFifth, "ATTACK2_DAMAGE1", 15);
                    }
                }
            }
            do {
                if (!skipSectionStep12) {
                    if (!skipSectionThird) {
                        workItem = this.attackTopBottomToggle ^ 1;
                    }
                }
                skipSectionStep12 = false;
                if (!skipSectionThird) {
                    this.attackTopBottomToggle = workItem;
                }
                if (!skipSectionThird) {
                    WeakRef.copy(entityWeakRef, targetPlant);
                }
                if (!skipSectionThird) {
                    localDataAlt = 0;
                }
                if (!skipSectionThird) {
                    localDataNext = 0;
                }
                if (!skipSectionThird) {
                    result = entityWeakRef + 8;
                }
                if (!skipSectionThird) {
                    workItem = targetPlant + 8;
                }
                shouldJumpSixth = false;
                if (!skipSectionThird) {
                    shouldJumpFifth = false;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItem));
                    } else {
                        workItemAux = Memory.readInt64(targetPlant, 16);
                        if (workItemAux >= -16) break stepGuard;
                        targetX = targetPlant.positionX;
                        shouldJumpFourth = false;
                        if (workItemAux < 23) {
                            localDataNext = workItemAux << 1;
                            workItemExtra = result + 1;
                            if (workItemAux != 0) {
                                shouldJumpFourth = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                            localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                            workItemExtra = allocatedBuffer;
                            Memory.copy(workItemExtra, targetX, workItemAux);
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            Memory.writeUint8(workItemExtra + workItemAux, 0);
                        }
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                shouldJumpStep13 = false;
                if (!shouldJumpSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(targetPlant + 52));
                    }
                    if (!skipSectionThird) {
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(targetPlant + 40));
                    }
                    if (!skipSectionThird) {
                        queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
                    }
                    if (!skipSectionThird) {
                        workItemAlt = queryResult;
                    }
                    if (!skipSectionThird) {
                        WeakRef.clear(entityWeakRef);
                    }
                    if (!skipSectionThird) {
                        if ((workItemAlt) != -1) {
                            if (this.state != 2) {
                                Memory.writeFloat64(this.state, 1e-323);
                            }
                            workItemNext = 1;
                            if ((localDataFifth & 1) != 0) {
                                Memory.release(localData);
                            }
                            return workItemNext;
                        }
                    }
                    if (!skipSectionThird) {
                        workItemNext = 0;
                    }
                    if (!skipSectionThird) {
                        if ((localDataFifth & 1) != 0) {
                            Memory.release(localData);
                            return workItemNext;
                        }
                    }
                    if (!skipSectionThird) {
                        return workItemNext;
                    }
                    skipSectionThird = false;
                    if (this.attackTopBottomToggle != 0) {
                        StringUtils.assign(localDataFifth, "ATTACK", 6);
                    } else {
                        StringUtils.assign(localDataFifth, "ATTACK2", 7);
                    }
                    shouldJumpStep13 = true;
                }
            } while (shouldJumpStep13);
        }
        RuntimeError.throwLengthError();
    }

    updatePlantLayerVisibility() {
        return 3;
    }

    static updatePlantfoodHelmet2Layer(zombie, target, context) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = context;
        workItemNext = target;
        if ((workItemNext & 1) != 0) {
            if ((Memory.readInt32(zombie, 1064)) == (workItem)) return result;
        }
        Memory.writeInt32(zombie, 1064, (workItem));
        PopAnimRig.setLayerVisible(zombie, "Plantfood_Helmet2", (((workItem) == 0) & (workItemNext)));
        if (((workItemNext) & 1) != 0) {
        }
        PopAnimRig.setLayerVisible(zombie, localDataNext);
        let allocatedBuffer = Memory.allocate(32);
        localDataAlt = allocatedBuffer;
        Memory.writeBlock128(allocatedBuffer + 9, Memory.readBlock128("Plantfood_Helmet2_damage1" + 9));
        Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
        if (((workItemNext) & 1) != 0) {
        }
        let queryResult = PopAnimRig.setLayerVisible(zombie, localDataNext);
        result = queryResult;
        if ((localDataNext & 1) != 0) {
            queryResultNext = Memory.release(localDataAlt);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Peanut", 1072);
        }
    }

}
