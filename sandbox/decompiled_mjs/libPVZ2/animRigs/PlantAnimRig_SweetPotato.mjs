/**
 * PlantAnimRig_SweetPotato extends PlantAnimRig
 * Hierarchy: PlantAnimRig_SweetPotato -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_SweetPotato extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_SweetPotato._cachedRtClass) {
            PlantAnimRig_SweetPotato._cachedRtClass = RtClass.create("PlantAnimRig_SweetPotato", PlantAnimRig.getStaticClass());
            PlantAnimRig_SweetPotato.registerReflection();
        }
        return PlantAnimRig_SweetPotato._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playAttackAnim() {
        let computedMetricAlt = 0, workItemAlt = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false;
        let workItem = 0, workItemNext = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        localDataAux = 0;
        Memory.writeBlock128(localDataNext, 0.0);
        Memory.writeBlock128(localDataSlot12, 0.0);
        Memory.writeBlock128(localDataSlot14, 0.0);
        Memory.writeBlock128(localDataSlot11, 0.0);
        localDataSlot13 = 12802;
        Memory.writeBlock128(localDataSixth, 0.0);
        Memory.writeBlock128(localDataNinth, 0.0);
        Memory.writeBlock128(localDataFifth, 0.0);
        localDataEighth = 12802;
        let queryResult = Engine.executeHelperVariant708(this);
        workItem = this.currentDamageStateIndex;
        workItemNext = queryResult & 1;
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (workItem != 0) {
            computedMetric = localDataSlot11;
            computedMetricNext = localDataSlot11 + (workItemNext * 24);
            if (((Memory.readUint8(computedMetric + (workItemNext * 24))) & 1) != 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                workItem = localDataSlot11;
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                computedMetric = localDataSlot11 + (workItemNext * 24);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                if (((Memory.readUint8(workItem + (workItemNext * 24))) & 1) == 0) {
                }
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                Engine.executeHelperVariant725("idle%s", localDataSeventh);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                if ((localDataNext & 1) == 0) {
                    localDataNext = 0;
                } else {
                    Memory.writeUint8(localDataAux, 0);
                    localDataAlt = 0;
                }
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                Engine.executeHelperVariant46(localDataNext, 0);
            }
        }
        repeatStep20: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataAux = localData;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSeventh));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataExtra = Sexy_Delegate1_std_string_const.ClassDescriptor;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    PopAnimRig.playClip(this, localDataNext, 0, localDataExtra);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    stepGuard: {
                        shouldJumpFifth = false;
                        shouldJumpSeventh = false;
                        enterBranchEighth = false;
                        while (true) {
                            enterBranchStep13 = false;
                            while (true) {
                                enterBranchStep18 = false;
                                while (true) {
                                    if (enterBranchStep18 || (enterBranchStep13 || (enterBranchEighth || (this.state == 1)))) {
                                        enterBranchStep19 = Boolean(enterBranchStep18);
                                        if (!enterBranchStep19) {
                                            enterBranchStep14 = Boolean(enterBranchStep13);
                                            if (!enterBranchStep14) {
                                                enterBranchStep9 = Boolean(enterBranchEighth);
                                                if (!enterBranchStep9) {
                                                    if ((localDataEighth & 1) != 0) {
                                                        shouldJumpSeventh = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (enterBranchStep19 || (enterBranchStep14 || (enterBranchStep9 || (!shouldJumpSeventh)))) {
                                            if (!enterBranchStep19) {
                                                enterBranchStep15 = Boolean(enterBranchStep14);
                                                if (!enterBranchStep15) {
                                                    enterBranchStep10 = Boolean(enterBranchStep9);
                                                }
                                            }
                                            enterBranchStep18 = false;
                                            if (!enterBranchStep15) {
                                                if (!enterBranchStep10) {
                                                    if ((localDataFifth & 1) != 0) {
                                                        shouldJumpFifth = true;
                                                    }
                                                }
                                            }
                                            if (enterBranchStep15 || (enterBranchStep10 || (!shouldJumpFifth))) {
                                                if (!enterBranchStep15) {
                                                    skipSectionStep11 = Boolean(enterBranchStep10);
                                                }
                                                enterBranchStep13 = false;
                                                if (!skipSectionStep11) {
                                                    if ((localDataSlot13 & 1) != 0) break stepGuard;
                                                }
                                                skipSectionStep11 = false;
                                                enterBranchEighth = false;
                                                if ((localDataSlot11 & 1) != 0) {
                                                    Memory.release(localDataSlot12);
                                                    if ((localDataNext & 1) != 0) {
                                                        Memory.release(localDataAux);
                                                        return 1;
                                                    }
                                                    return 1;
                                                }
                                                if ((localDataNext & 1) != 0) {
                                                    Memory.release(localDataAux);
                                                }
                                                return 1;
                                            }
                                        }
                                    }
                                    shouldJumpStep17 = false;
                                    if (!shouldJumpSeventh) {
                                        skipSectionSixth = Boolean(shouldJumpFifth);
                                        if (!skipSectionSixth) {
                                            Memory.writeFloat64(this.state, 5e-324);
                                        }
                                        shouldJumpStep16 = false;
                                        if (!skipSectionSixth) {
                                            if ((localDataEighth & 1) == 0) {
                                                shouldJumpStep16 = true;
                                            }
                                        }
                                        if (shouldJumpStep16) {
                                            shouldJumpStep17 = true;
                                        }
                                    }
                                    if (shouldJumpStep17) {
                                        enterBranchStep18 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (!skipSectionSixth) {
                                    Memory.release(localDataTenth);
                                }
                                shouldJumpStep12 = false;
                                if (!skipSectionSixth) {
                                    if ((localDataFifth & 1) == 0) {
                                        shouldJumpStep12 = true;
                                    }
                                }
                                if (shouldJumpStep12) {
                                    enterBranchStep13 = true;
                                    continue;
                                }
                                break;
                            }
                            skipSectionSixth = false;
                            Memory.release(localDataSixth);
                            if ((localDataSlot13 & 1) == 0) {
                                enterBranchEighth = true;
                                continue;
                            }
                            break;
                        }
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.release(localDataSlot15);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((localDataSlot11 & 1) == 0) {
                        if ((localDataNext & 1) != 0) {
                            Memory.release(localDataAux);
                        }
                        return 1;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.release(localDataSlot12);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((localDataNext & 1) != 0) {
                        Memory.release(localDataAux);
                        return 1;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return 1;
                }
            }
            skipSectionFourth = false;
            skipSectionSecond = false;
            computedMetricAlt = Memory.readUint8(localDataFifth + (((workItem) - 1) * 24));
            workItemAlt = workItem;
            workItem = localDataFifth;
            workItemNext = (workItemAlt) - 1;
            computedMetric = localDataFifth + (((workItemAlt) - 1) * 24);
            if ((computedMetricAlt & 1) == 0) {
            }
            Engine.executeHelperVariant725("idle%s_damage%s", localDataSeventh);
            if ((localDataNext & 1) == 0) {
                localDataNext = 0;
            } else {
                Memory.writeUint8(localDataAux, 0);
                localDataAlt = 0;
            }
            Engine.executeHelperVariant46(localDataNext, 0);
            continue repeatStep20;
            break;
        }
    }

    updatePlantLayerVisibility() {
        return 2;
    }

    getAttackClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 22);
        Memory.writeUint8(outResult, 11, 101);
        Memory.writeUint16(outResult, 9, 26465);
        Memory.writeInt64(outResult, 1, Memory.readInt64("idle_damage"));
        Memory.writeUint8(outResult, 12, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_SweetPotato", 1064);
        }
    }

}
