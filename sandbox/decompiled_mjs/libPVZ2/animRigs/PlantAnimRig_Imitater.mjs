/**
 * PlantAnimRig_Imitater extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Imitater -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Imitater extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Imitater._cachedRtClass) {
            PlantAnimRig_Imitater._cachedRtClass = RtClass.create("PlantAnimRig_Imitater", PlantAnimRig.getStaticClass());
            PlantAnimRig_Imitater.registerReflection();
        }
        return PlantAnimRig_Imitater._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playAttackAnim() {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        workItemNext = this;
        shouldJumpStep14 = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpSeventh = false;
            shouldJumpStep13 = false;
            enterBranchStep16 = false;
            while (true) {
                if (enterBranchStep16 || (Memory.readInt64(PlantAnimRig_Imitater.staticDescriptorPrimary + 8) == Memory.readInt64(PlantAnimRig_Imitater.staticDescriptorPrimary))) {
                    enterBranchStep17 = Boolean(enterBranchStep16);
                    if (!enterBranchStep17) {
                        workItem = 0;
                    }
                    if (!enterBranchStep17) {
                        workItemAux = PlantAnimRig_Imitater.staticDescriptorPrimary;
                    }
                    if (!enterBranchStep17) {
                        workItemExtra = "idle%d";
                    }
                    if (!enterBranchStep17) {
                        workItemEighth = "\n";
                    }
                    do {
                        if (!enterBranchStep17) {
                            localDataExtra = 0;
                        }
                        if (!enterBranchStep17) {
                            localDataFifth = 0;
                        }
                        if (!enterBranchStep17) {
                            localDataSixth = 0;
                        }
                        if (!enterBranchStep17) {
                            workItemAlt = workItem;
                        }
                        if (!enterBranchStep17) {
                            shouldJumpFirst = false;
                        }
                        if (!enterBranchStep17) {
                            if (workItemAlt != 0) {
                                Engine.executeHelperVariant725(workItemExtra, ((workItemAlt) + 1), localDataAlt);
                                if ((localDataExtra & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    localDataExtra = 0;
                                    Engine.executeHelperVariant46(localDataExtra, 0);
                                    localDataSixth = localDataAux;
                                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAlt));
                                }
                            } else {
                                StringUtils.assign(localDataExtra, "idle", 4);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (!enterBranchStep17) {
                            shouldJumpSixth = false;
                        }
                        if (!enterBranchStep17) {
                            shouldJumpStep12 = false;
                        }
                        shouldJumpStep23 = false;
                        if (enterBranchStep17 || (!shouldJumpSecond)) {
                            enterBranchStep16 = false;
                            localData = 0;
                            localDataNext = 0;
                            shouldJumpStep11 = false;
                            if ((localDataExtra & 1) == 0) {
                                localDataNext = localDataSixth;
                                Memory.writeBlock128(localData, Memory.readBlock128(localDataExtra));
                            } else {
                                if (workItemFifth >= -16) break stepGuard;
                                shouldJumpStep10 = false;
                                if (workItemFifth < 23) {
                                    localData = workItemFifth << 1;
                                    if (workItemFifth != 0) {
                                        shouldJumpStep10 = true;
                                    }
                                } else {
                                    allocatedBuffer = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                                    localData = ((workItemFifth + 16) & 18446744073709551600) | 1;
                                    workItemSeventh = allocatedBuffer;
                                    Memory.copy(workItemSeventh, workItemSixth, workItemFifth);
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                                if (!shouldJumpStep11) {
                                    Memory.writeUint8(workItemSeventh + workItemFifth, 0);
                                }
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            shouldJumpStep22 = false;
                            if (!shouldJumpStep12) {
                                PopAnim.hasLayerOrImage(workItemAux, localData, Memory.readInt32(workItemEighth + (workItemAlt << 2)));
                                shouldJumpFifth = false;
                                shouldJumpStep20 = false;
                                stepGuardSecond: {
                                    shouldJumpFourth = false;
                                    enterBranchStep9 = false;
                                    shouldJumpStep19 = false;
                                    while (true) {
                                        shouldJumpStep18 = false;
                                        if (enterBranchStep9 || ((localData & 1) == 0)) {
                                            if (!enterBranchStep9) {
                                                if ((localDataExtra & 1) != 0) break stepGuardSecond;
                                            }
                                            enterBranchStep9 = false;
                                            workItem = 1;
                                            if (workItemAlt == 0) {
                                                shouldJumpStep18 = true;
                                            }
                                            if (!shouldJumpStep18) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                        if (shouldJumpStep18) {
                                            shouldJumpStep19 = true;
                                            break;
                                        }
                                        if (shouldJumpFourth) {
                                            shouldJumpFifth = true;
                                        }
                                        shouldJumpEighth = false;
                                        if (!shouldJumpFifth) {
                                            Memory.release(localDataNext);
                                            if ((localDataExtra & 1) == 0) {
                                                shouldJumpEighth = true;
                                            }
                                        }
                                        if (shouldJumpEighth) {
                                            enterBranchStep9 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep19) {
                                        shouldJumpStep20 = true;
                                    }
                                }
                                if (shouldJumpStep20) {
                                    shouldJumpStep22 = true;
                                }
                                if (!shouldJumpStep22) {
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                    shouldJumpStep21 = false;
                                    if (!shouldJumpSixth) {
                                        Memory.release(localDataSixth);
                                        workItem = 1;
                                        if (workItemAlt == 0) {
                                            shouldJumpStep21 = true;
                                        }
                                    }
                                    if (shouldJumpStep21) {
                                        shouldJumpStep22 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep22) {
                                shouldJumpStep23 = true;
                            }
                        }
                    } while (shouldJumpStep23);
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                    if (!shouldJumpStep13) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                    }
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                }
                shouldJumpStep15 = false;
                if (!shouldJumpStep14) {
                    if (!shouldJumpSeventh) {
                        skipSectionThird = Boolean(shouldJumpSecond);
                    }
                    if (!skipSectionThird) {
                        Engine.executeHelperVariant47(PlantAnimRig_Imitater.staticDescriptorPrimary, localDataExtra);
                    }
                    if (!skipSectionThird) {
                        localDataSeventh = Sexy_Delegate1_std_string_const.ClassDescriptor;
                    }
                    if (!skipSectionThird) {
                        queryResult = PopAnimRig.playClip(this, localDataExtra, 0, localDataSeventh);
                    }
                    if (!skipSectionThird) {
                        if (queryResult != -1) {
                            if (this.state != 1) {
                                return PlantAnimRig_Imitater.processImitaterStep(5e-324);
                            }
                            workItemNext = 1;
                            if ((localDataExtra & 1) != 0) {
                                Memory.release(localDataSixth);
                            }
                            return workItemNext;
                        }
                    }
                    if (!skipSectionThird) {
                        workItemNext = 0;
                    }
                    if (!skipSectionThird) {
                        if ((localDataExtra & 1) != 0) {
                            Memory.release(localDataSixth);
                            return workItemNext;
                        }
                    }
                    if (!skipSectionThird) {
                        return workItemNext;
                    }
                    skipSectionThird = false;
                    Memory.writeUint8(localDataSixth, 0);
                    localDataFifth = 0;
                    Engine.executeHelperVariant46(localDataExtra, 0);
                    localDataSixth = localDataAux;
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAlt));
                    shouldJumpStep15 = true;
                }
                if (shouldJumpStep15) {
                    enterBranchStep16 = true;
                    continue;
                }
                break;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processImitaterStep(zombie, outResult, duration) {
        Memory.writeFloat64(outResult, duration);
        return Engine.invokeHelper(zombie);
    }

}
