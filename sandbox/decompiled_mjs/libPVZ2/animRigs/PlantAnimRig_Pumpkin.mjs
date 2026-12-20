/**
 * PlantAnimRig_Pumpkin extends PlantAnimRig_Shielded
 * Hierarchy: PlantAnimRig_Pumpkin -> PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Pumpkin extends PlantAnimRig_Shielded {
    constructor() {
        super();
        this.currentArmorIndex = null;
        this.hasShield = null;
    }

    getRtClass() {
        if (!PlantAnimRig_Pumpkin._cachedRtClass) {
            PlantAnimRig_Pumpkin._cachedRtClass = RtClass.create("PlantAnimRig_Pumpkin", PlantAnimRig_Shielded.getStaticClass());
            PlantAnimRig_Pumpkin.registerReflection();
        }
        return PlantAnimRig_Pumpkin._cachedRtClass;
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
        let queryResult = this.playSpecialDeactivateAnim(-1, 0);
        this.currentArmorIndex = -1;
        this.hasShield = 0;
        return queryResult;
    }

    playAttackAnim() {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false;
        let computedMetric = 0, workItem = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0;
        Memory.writeBlock128(localDataSlot17, 0.0);
        Memory.writeBlock128(localDataSlot19, 0.0);
        localDataSlot18 = 12802;
        Memory.writeBlock128(localDataFifth, 0.0);
        localDataFifth = 8;
        localDataNext = 0;
        localDataNext = 13058;
        localDataEighth = 20;
        localDataNinth = 0;
        localDataTenth = 0;
        localDataSlot11 = 0;
        localDataTenth = 22;
        Memory.writeInt32(localDataEighth, 33, StringUtils.packAscii("od2"));
        localDataSlot12 = 0;
        localDataSlot13 = 0;
        localDataSlot14 = 0;
        localDataSlot12 = 22;
        Memory.writeInt64(localDataEighth, 49, Memory.readInt64("_plantfood3"));
        Memory.writeUint16(localDataEighth, 57, 25711);
        localDataSlot14 = 22;
        localDataSixth = 0;
        Memory.writeBlock128(localDataSlot16, 0.0);
        Memory.writeBlock128(localDataEighth + 152, 0.0);
        localDataSlot15 = 0;
        Memory.writeUint16(localDataEighth, 81, 25711);
        Memory.writeInt64(localDataEighth, 73, Memory.readInt64("_plantfood4"));
        computedMetric = localDataEighth;
        stepGuard: {
            if (this.hasShield != 0) {
                computedMetric = computedMetric + (this.currentArmorIndex * 24);
                workItem = this.currentArmorIndex;
                if (((Memory.readUint8(computedMetric)) & 1) != 0) {
                    Engine.executeHelperVariant725("%s", localData);
                    Engine.executeHelperVariant69(localDataFifth, (((localData & 1) == 0) ? (localData | 1) : localDataExtra), (((localData & 1) == 0) ? (localData >> 1) : localDataAux));
                    break stepGuard;
                }
                Engine.executeHelperVariant725("%s", localData);
                Engine.executeHelperVariant69(localDataFifth, (((localData & 1) == 0) ? (localData | 1) : localDataExtra), (((localData & 1) == 0) ? (localData >> 1) : localDataAux));
            } else {
                computedMetric = this.currentDamageStateIndex;
                workItem = localDataSlot16;
                computedMetricNext = localDataSlot16 + (this.currentDamageStateIndex * 24);
                if (((Memory.readUint8(workItem + (computedMetric * 24))) & 1) == 0) {
                }
                Engine.executeHelperVariant725("%s", localData);
                Engine.executeHelperVariant69(localDataFifth, (((localData & 1) == 0) ? (localData | 1) : localDataExtra), (((localData & 1) == 0) ? (localData >> 1) : localDataAux));
            }
        }
        localDataSeventh = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(this, localDataFifth, 0, localDataSeventh);
        stepGuardSecond: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            shouldJumpFifth = false;
            shouldJumpSeventh = false;
            shouldJumpStep9 = false;
            enterBranchStep10 = false;
            while (true) {
                enterBranchStep18 = false;
                while (true) {
                    enterBranchStep26 = false;
                    while (true) {
                        enterBranchStep34 = false;
                        while (true) {
                            enterBranchStep42 = false;
                            while (true) {
                                enterBranchStep50 = false;
                                while (true) {
                                    if (enterBranchStep50 || (enterBranchStep42 || (enterBranchStep34 || (enterBranchStep26 || (enterBranchStep18 || (enterBranchStep10 || (this.state == 1))))))) {
                                        enterBranchStep51 = Boolean(enterBranchStep50);
                                        if (!enterBranchStep51) {
                                            enterBranchStep43 = Boolean(enterBranchStep42);
                                            if (!enterBranchStep43) {
                                                enterBranchStep35 = Boolean(enterBranchStep34);
                                                if (!enterBranchStep35) {
                                                    enterBranchStep27 = Boolean(enterBranchStep26);
                                                    if (!enterBranchStep27) {
                                                        enterBranchStep19 = Boolean(enterBranchStep18);
                                                        if (!enterBranchStep19) {
                                                            enterBranchStep11 = Boolean(enterBranchStep10);
                                                            if (!enterBranchStep11) {
                                                                if ((localDataSlot14 & 1) != 0) {
                                                                    shouldJumpStep9 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (enterBranchStep51 || (enterBranchStep43 || (enterBranchStep35 || (enterBranchStep27 || (enterBranchStep19 || (enterBranchStep11 || (!shouldJumpStep9))))))) {
                                            if (!enterBranchStep51) {
                                                enterBranchStep44 = Boolean(enterBranchStep43);
                                                if (!enterBranchStep44) {
                                                    enterBranchStep36 = Boolean(enterBranchStep35);
                                                }
                                                if (!enterBranchStep44) {
                                                    if (!enterBranchStep36) {
                                                        enterBranchStep28 = Boolean(enterBranchStep27);
                                                    }
                                                }
                                                if (!enterBranchStep44) {
                                                    if (!enterBranchStep36) {
                                                        if (!enterBranchStep28) {
                                                            enterBranchStep20 = Boolean(enterBranchStep19);
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep44) {
                                                    if (!enterBranchStep36) {
                                                        if (!enterBranchStep28) {
                                                            if (!enterBranchStep20) {
                                                                enterBranchStep12 = Boolean(enterBranchStep11);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            enterBranchStep50 = false;
                                            if (!enterBranchStep44) {
                                                if (!enterBranchStep36) {
                                                    if (!enterBranchStep28) {
                                                        if (!enterBranchStep20) {
                                                            if (!enterBranchStep12) {
                                                                if ((localDataSlot12 & 1) != 0) {
                                                                    shouldJumpSeventh = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (enterBranchStep44 || (enterBranchStep36 || (enterBranchStep28 || (enterBranchStep20 || (enterBranchStep12 || (!shouldJumpSeventh)))))) {
                                                if (!enterBranchStep44) {
                                                    enterBranchStep37 = Boolean(enterBranchStep36);
                                                    if (!enterBranchStep37) {
                                                        enterBranchStep29 = Boolean(enterBranchStep28);
                                                    }
                                                    if (!enterBranchStep37) {
                                                        if (!enterBranchStep29) {
                                                            enterBranchStep21 = Boolean(enterBranchStep20);
                                                        }
                                                    }
                                                    if (!enterBranchStep37) {
                                                        if (!enterBranchStep29) {
                                                            if (!enterBranchStep21) {
                                                                enterBranchStep13 = Boolean(enterBranchStep12);
                                                            }
                                                        }
                                                    }
                                                }
                                                enterBranchStep42 = false;
                                                if (!enterBranchStep37) {
                                                    if (!enterBranchStep29) {
                                                        if (!enterBranchStep21) {
                                                            if (!enterBranchStep13) {
                                                                if ((localDataTenth & 1) != 0) {
                                                                    shouldJumpFifth = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (enterBranchStep37 || (enterBranchStep29 || (enterBranchStep21 || (enterBranchStep13 || (!shouldJumpFifth))))) {
                                                    if (!enterBranchStep37) {
                                                        enterBranchStep30 = Boolean(enterBranchStep29);
                                                        if (!enterBranchStep30) {
                                                            enterBranchStep22 = Boolean(enterBranchStep21);
                                                        }
                                                        if (!enterBranchStep30) {
                                                            if (!enterBranchStep22) {
                                                                enterBranchStep14 = Boolean(enterBranchStep13);
                                                            }
                                                        }
                                                    }
                                                    enterBranchStep34 = false;
                                                    if (!enterBranchStep30) {
                                                        if (!enterBranchStep22) {
                                                            if (!enterBranchStep14) {
                                                                if ((localDataEighth & 1) != 0) {
                                                                    shouldJumpThird = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (enterBranchStep30 || (enterBranchStep22 || (enterBranchStep14 || (!shouldJumpThird)))) {
                                                        if (!enterBranchStep30) {
                                                            enterBranchStep23 = Boolean(enterBranchStep22);
                                                            if (!enterBranchStep23) {
                                                                enterBranchStep15 = Boolean(enterBranchStep14);
                                                            }
                                                        }
                                                        enterBranchStep26 = false;
                                                        if (!enterBranchStep23) {
                                                            if (!enterBranchStep15) {
                                                                if ((localDataNext & 1) != 0) {
                                                                    shouldJumpFirst = true;
                                                                }
                                                            }
                                                        }
                                                        if (enterBranchStep23 || (enterBranchStep15 || (!shouldJumpFirst))) {
                                                            if (!enterBranchStep23) {
                                                                skipSectionStep16 = Boolean(enterBranchStep15);
                                                            }
                                                            enterBranchStep18 = false;
                                                            if (!skipSectionStep16) {
                                                                if ((localDataSlot18 & 1) != 0) break stepGuardSecond;
                                                            }
                                                            skipSectionStep16 = false;
                                                            enterBranchStep10 = false;
                                                            if ((localDataSlot16 & 1) != 0) {
                                                                Memory.release(localDataSlot17);
                                                                if ((localDataFifth & 1) != 0) {
                                                                    Memory.release(localDataSixth);
                                                                    return 1;
                                                                }
                                                                return 1;
                                                            }
                                                            if ((localDataFifth & 1) != 0) {
                                                                Memory.release(localDataSixth);
                                                            }
                                                            return 1;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep49 = false;
                                    if (!shouldJumpStep9) {
                                        skipSectionEighth = Boolean(shouldJumpSeventh);
                                        if (!skipSectionEighth) {
                                            skipSectionSixth = Boolean(shouldJumpFifth);
                                        }
                                        if (!skipSectionEighth) {
                                            if (!skipSectionSixth) {
                                                skipSectionFourth = Boolean(shouldJumpThird);
                                            }
                                        }
                                        if (!skipSectionEighth) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionFourth) {
                                                    skipSectionSecond = Boolean(shouldJumpFirst);
                                                }
                                            }
                                        }
                                        if (!skipSectionEighth) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionFourth) {
                                                    if (!skipSectionSecond) {
                                                        Memory.writeFloat64(this.state, 5e-324);
                                                    }
                                                }
                                            }
                                        }
                                        shouldJumpStep48 = false;
                                        if (!skipSectionEighth) {
                                            shouldJumpStep47 = false;
                                            if (!skipSectionSixth) {
                                                shouldJumpStep46 = false;
                                                if (!skipSectionFourth) {
                                                    shouldJumpStep45 = false;
                                                    if (!skipSectionSecond) {
                                                        if ((localDataSlot14 & 1) == 0) {
                                                            shouldJumpStep45 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep45) {
                                                        shouldJumpStep46 = true;
                                                    }
                                                }
                                                if (shouldJumpStep46) {
                                                    shouldJumpStep47 = true;
                                                }
                                            }
                                            if (shouldJumpStep47) {
                                                shouldJumpStep48 = true;
                                            }
                                        }
                                        if (shouldJumpStep48) {
                                            shouldJumpStep49 = true;
                                        }
                                    }
                                    if (shouldJumpStep49) {
                                        enterBranchStep50 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                Memory.release(localDataSlot15);
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep41 = false;
                                if (!skipSectionEighth) {
                                    shouldJumpStep40 = false;
                                    if (!skipSectionSixth) {
                                        shouldJumpStep39 = false;
                                        if (!skipSectionFourth) {
                                            shouldJumpStep38 = false;
                                            if (!skipSectionSecond) {
                                                if ((localDataSlot12 & 1) == 0) {
                                                    shouldJumpStep38 = true;
                                                }
                                            }
                                            if (shouldJumpStep38) {
                                                shouldJumpStep39 = true;
                                            }
                                        }
                                        if (shouldJumpStep39) {
                                            shouldJumpStep40 = true;
                                        }
                                    }
                                    if (shouldJumpStep40) {
                                        shouldJumpStep41 = true;
                                    }
                                }
                                if (shouldJumpStep41) {
                                    enterBranchStep42 = true;
                                    continue;
                                }
                                break;
                            }
                            skipSectionEighth = false;
                            if (!skipSectionSixth) {
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        Memory.release(localDataSlot13);
                                    }
                                }
                            }
                            shouldJumpStep33 = false;
                            if (!skipSectionSixth) {
                                shouldJumpStep32 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep31 = false;
                                    if (!skipSectionSecond) {
                                        if ((localDataTenth & 1) == 0) {
                                            shouldJumpStep31 = true;
                                        }
                                    }
                                    if (shouldJumpStep31) {
                                        shouldJumpStep32 = true;
                                    }
                                }
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                enterBranchStep34 = true;
                                continue;
                            }
                            break;
                        }
                        skipSectionSixth = false;
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                Memory.release(localDataSlot11);
                            }
                        }
                        shouldJumpStep25 = false;
                        if (!skipSectionFourth) {
                            shouldJumpStep24 = false;
                            if (!skipSectionSecond) {
                                if ((localDataEighth & 1) == 0) {
                                    shouldJumpStep24 = true;
                                }
                            }
                            if (shouldJumpStep24) {
                                shouldJumpStep25 = true;
                            }
                        }
                        if (shouldJumpStep25) {
                            enterBranchStep26 = true;
                            continue;
                        }
                        break;
                    }
                    skipSectionFourth = false;
                    if (!skipSectionSecond) {
                        Memory.release(localDataNinth);
                    }
                    shouldJumpStep17 = false;
                    if (!skipSectionSecond) {
                        if ((localDataNext & 1) == 0) {
                            shouldJumpStep17 = true;
                        }
                    }
                    if (shouldJumpStep17) {
                        enterBranchStep18 = true;
                        continue;
                    }
                    break;
                }
                skipSectionSecond = false;
                Memory.release(localDataAlt);
                if ((localDataSlot18 & 1) == 0) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
        }
        Memory.release(localDataSlot20);
        if ((localDataSlot16 & 1) == 0) {
            if ((localDataFifth & 1) != 0) {
                Memory.release(localDataSixth);
            }
            return 1;
        }
        Memory.release(localDataSlot17);
        if ((localDataFifth & 1) != 0) {
            Memory.release(localDataSixth);
            return 1;
        }
        return 1;
    }

    playPlantFoodOutroAnim() {
        this.hasShield = 1;
        return this.playAttackAnim();
    }

    playPlantFoodOnClip() {
        let result = 0;
        let queryResult = Engine.executeHelperVariant298(this, "plantfood_on");
        result = queryResult;
        return queryResult;
    }

    updatePlantLayerVisibility() {
        return 2;
    }

    playSpecialActivateAnim() {
        PlantAnimRig_Pumpkin.getCachedStringList();
        return ((Memory.readInt64(PlantAnimRig_Pumpkin.staticDescriptorPrimary + 8) - Memory.readInt64(PlantAnimRig_Pumpkin.staticDescriptorPrimary)) >> 3) * 2863311531;
    }

    playSpecialDeactivateAnim(target, context) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = this.playSpecialActivateAnim(context);
        result = queryResult;
        workItem = target;
        if (result <= workItem) {
            this.hasShield = 0;
        }
        this.currentArmorIndex = workItem;
        if ((result) >= 1) {
            workItemNext = 0;
            workItemAlt = workItem;
            workItemAux = result;
            do {
                PlantAnimRig_Pumpkin.getCachedStringList();
                queryResultNext = PopAnimRig.setLayerVisible(this, (Memory.readInt64(workItemExtra, 2648) + workItemNext), (workItemAlt == 0));
                result = queryResultNext;
                workItemNext = workItemNext + 24;
                workItemAlt = workItemAlt - 1;
                workItemAux = workItemAux - 1;
            } while (workItemAux != 0);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Pumpkin", 1072);
        }
    }

    getCachedStringList() {
        let queryResult = 0;
        let localData = 0;
        if (((Memory.atomicLoad(PlantAnimRig_Pumpkin.staticDescriptorPrimary)) & 1) != 0) {
            if (((Memory.atomicLoad(PlantAnimRig_Pumpkin.staticDescriptorSecondary)) & 1) == 0) {
                queryResult = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Pumpkin.staticDescriptorSecondary);
                if (queryResult == 0) return PlantAnimRig_Pumpkin.staticDescriptorTertiary;
                Engine.executeHelperVariant55(PlantAnimRig_Pumpkin.staticDescriptorTertiary, PlantAnimRig_Pumpkin.staticDescriptorFourth, (PlantAnimRig_Pumpkin.staticDescriptorFourth + 96));
                NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Pumpkin.staticDescriptorFifth, PlantAnimRig_Pumpkin.staticDescriptorTertiary, PlantAnimRig_Pumpkin.staticDescriptorEntry6);
                NativeRuntime.StaticInitGuard.release(PlantAnimRig_Pumpkin.staticDescriptorSecondary);
                return PlantAnimRig_Pumpkin.staticDescriptorTertiary;
            }
            return PlantAnimRig_Pumpkin.staticDescriptorTertiary;
        }
        let queryResultNext = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Pumpkin.staticDescriptorPrimary);
        if (queryResultNext == 0) {
            if (((Memory.atomicLoad(PlantAnimRig_Pumpkin.staticDescriptorSecondary)) & 1) == 0) {
            queryResult = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Pumpkin.staticDescriptorSecondary);
            if (queryResult == 0) return PlantAnimRig_Pumpkin.staticDescriptorTertiary;
            Engine.executeHelperVariant55(PlantAnimRig_Pumpkin.staticDescriptorTertiary, PlantAnimRig_Pumpkin.staticDescriptorFourth, (PlantAnimRig_Pumpkin.staticDescriptorFourth + 96));
            NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Pumpkin.staticDescriptorFifth, PlantAnimRig_Pumpkin.staticDescriptorTertiary, PlantAnimRig_Pumpkin.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(PlantAnimRig_Pumpkin.staticDescriptorSecondary);
            return PlantAnimRig_Pumpkin.staticDescriptorTertiary;
            }
            return PlantAnimRig_Pumpkin.staticDescriptorTertiary;
        }
        Memory.writeInt64(PlantAnimRig_Pumpkin.staticDescriptorFourth, 0);
        Memory.writeInt64(PlantAnimRig_Pumpkin.staticDescriptorFourth + 8, 0);
        Memory.writeInt64(PlantAnimRig_Pumpkin.staticDescriptorFourth + 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(PlantAnimRig_Pumpkin.staticDescriptorFourth + 16, allocatedBuffer);
        Memory.writeBlock128(PlantAnimRig_Pumpkin.staticDescriptorFourth, Memory.readBlock128("!"));
        Memory.writeInt64((PlantAnimRig_Pumpkin.staticDescriptorFourth + 24), 0);
        Memory.writeInt64((PlantAnimRig_Pumpkin.staticDescriptorFourth + 24) + 8, 0);
        Memory.writeInt64((PlantAnimRig_Pumpkin.staticDescriptorFourth + 24) + 16, 0);
        let allocatedBufferNext = Memory.allocate(32);
        Memory.writeBlock128(PlantAnimRig_Pumpkin.staticDescriptorFourth + 24, Memory.readBlock128(localData));
        Memory.writeInt64(PlantAnimRig_Pumpkin.staticDescriptorFourth + 40, allocatedBufferNext);
        Memory.writeInt64((PlantAnimRig_Pumpkin.staticDescriptorFourth + 48), 0);
        Memory.writeInt64((PlantAnimRig_Pumpkin.staticDescriptorFourth + 48) + 8, 0);
        Memory.writeInt64((PlantAnimRig_Pumpkin.staticDescriptorFourth + 48) + 16, 0);
        let allocatedBufferAlt = Memory.allocate(32);
        Memory.writeBlock128(PlantAnimRig_Pumpkin.staticDescriptorFourth + 48, Memory.readBlock128(localData));
        Memory.writeInt64(PlantAnimRig_Pumpkin.staticDescriptorFourth + 64, allocatedBufferAlt);
        Memory.writeInt64((PlantAnimRig_Pumpkin.staticDescriptorFourth + 72), 0);
        Memory.writeInt64((PlantAnimRig_Pumpkin.staticDescriptorFourth + 72) + 8, 0);
        Memory.writeInt64((PlantAnimRig_Pumpkin.staticDescriptorFourth + 72) + 16, 0);
        let allocatedBufferAux = Memory.allocate(32);
        Memory.writeInt64(PlantAnimRig_Pumpkin.staticDescriptorFourth + 88, allocatedBufferAux);
        Memory.writeBlock128(PlantAnimRig_Pumpkin.staticDescriptorFourth + 72, Memory.readBlock128(localData));
        NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Pumpkin.staticDescriptorEntry7, 0, PlantAnimRig_Pumpkin.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(PlantAnimRig_Pumpkin.staticDescriptorPrimary);
        if (((Memory.atomicLoad(PlantAnimRig_Pumpkin.staticDescriptorSecondary)) & 1) == 0) {
        queryResult = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Pumpkin.staticDescriptorSecondary);
        if (queryResult == 0) return PlantAnimRig_Pumpkin.staticDescriptorTertiary;
        Engine.executeHelperVariant55(PlantAnimRig_Pumpkin.staticDescriptorTertiary, PlantAnimRig_Pumpkin.staticDescriptorFourth, (PlantAnimRig_Pumpkin.staticDescriptorFourth + 96));
        NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Pumpkin.staticDescriptorFifth, PlantAnimRig_Pumpkin.staticDescriptorTertiary, PlantAnimRig_Pumpkin.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(PlantAnimRig_Pumpkin.staticDescriptorSecondary);
        return PlantAnimRig_Pumpkin.staticDescriptorTertiary;
        }
        return PlantAnimRig_Pumpkin.staticDescriptorTertiary;
    }

    static getStaticClass() {
        if (!PlantAnimRig_Shielded._cachedRtClass) {
            PlantAnimRig_Shielded._cachedRtClass = RtClass.create("PlantAnimRig_Shielded", PlantAnimRig_Shielded.getStaticClass());
            PlantAnimRig_Shielded.registerReflection();
        }
        return PlantAnimRig_Shielded._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Shielded", 1064);
        }
    }

}
