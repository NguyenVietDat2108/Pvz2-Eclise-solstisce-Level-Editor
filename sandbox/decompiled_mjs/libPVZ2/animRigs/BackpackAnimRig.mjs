/**
 * BackpackAnimRig extends GravestoneAnimRig
 * Hierarchy: BackpackAnimRig -> GravestoneAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class BackpackAnimRig extends GravestoneAnimRig {
    constructor() {
        super();
        this.inIntroAnim = false;
        this.isDying = false;
    }

    getRtClass() {
        if (!BackpackAnimRig._cachedRtClass) {
            BackpackAnimRig._cachedRtClass = RtClass.create("BackpackAnimRig", GravestoneAnimRig.getStaticClass());
            BackpackAnimRig.registerReflection();
        }
        return BackpackAnimRig._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onLayerStateChanged() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        this.inIntroAnim = 0;
        result = this;
        if (result.isDying == 0) {
            localData = 0;
            localData = 20;
            localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResult = PopAnimRig.playClip(result, "animation2", 0, localDataNext);
            result = queryResult;
        }
        return result;
    }

    playIdleAnim(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferNext = 0, computedMetric = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0;
        workItem = target;
        workItemAlt = ThreadRuntime.getThreadLocalStorage();
        enterBranchStep54 = false;
        enterBranchStep55 = false;
        while (true) {
            while (enterBranchStep55 || true) {
                enterBranchStep56 = Boolean(enterBranchStep55);
                if (enterBranchStep56 || (enterBranchStep54 || (((Memory.atomicLoad(BackpackAnimRig.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchStep55 = false;
                    enterBranchStep54 = false;
                    workItemNext = Memory.readInt64(BackpackAnimRig.staticDescriptorSecondary);
                    workItemAux = BackpackAnimRig.staticDescriptorSecondary;
                    if (Memory.readInt64(workItemAux, 8) != workItemNext) {
                        workItemExtra = 0;
                        workItemFifth = 0;
                        workItemSixth = workItem;
                        workItemSeventh = 12297829382473034411;
                        do {
                            PopAnimRig.setLayerVisible(this, (workItemNext + workItemExtra), (workItemSixth == workItemFifth));
                            workItemNext = Memory.readInt64(workItemAux);
                            workItemExtra = workItemExtra + 24;
                            workItemFifth = workItemFifth + 1;
                        } while ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 3) * workItemSeventh) > workItemFifth);
                    }
                    if (this.inIntroAnim != 0) {
                        localDataAux = 0;
                        localDataExtra = 0;
                        localDataAux = 18;
                        localDataFifth = 110;
                        localDataSixth = 0;
                        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        queryResult = PopAnimRig.playClip(this, "animation", 0, localDataAlt);
                        result = queryResult;
                    } else {
                        localDataAux = 0;
                        localDataExtra = 0;
                        localDataAux = 20;
                        localDataFifth = 12910;
                        localDataSixth = 0;
                        computedMetric = "animation2";
                        localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        queryResultNext = PopAnimRig.playClip(this, computedMetric, 0, localDataNext);
                        result = queryResultNext;
                    }
                    return result;
                }
                localDataSlot11 = workItem;
                queryResultAlt = NativeRuntime.StaticInitGuard.acquire(BackpackAnimRig.staticDescriptorPrimary);
                workItem = localDataSlot11;
                if (queryResultAlt == 0) {
                    enterBranchStep54 = true;
                    continue;
                }
                break;
            }
            localDataSixth = 0;
            localDataSeventh = 0;
            computedMetric = "backpack_undamaged";
            localDataAux = 36;
            localDataSeventh = 36;
            Memory.writeUint16(localDataAux, 41, 12639);
            localDataNinth = 0;
            localDataTenth = 0;
            localDataSlot12 = 0;
            localDataNinth = 36;
            Memory.writeBlock128(localDataAux + 49, Memory.readBlock128("backpack_damaged_2"));
            Memory.writeUint16(localDataAux, 65, 12895);
            localDataSlot13 = 0;
            localDataSlot12 = 36;
            Memory.writeBlock128(localDataAux + 73, Memory.readBlock128("backpack_damaged_3"));
            Memory.writeUint16(localDataAux, 89, 13151);
            localDataSlot14 = 0;
            localDataSlot15 = 0;
            localDataSlot16 = 0;
            localDataSlot14 = 36;
            Memory.writeBlock128(localDataAux + 97, Memory.readBlock128("backpack_damaged_4"));
            Memory.writeUint16(localDataAux, 113, 13407);
            localDataSlot16 = 36;
            Memory.writeInt64(BackpackAnimRig.staticDescriptorSecondary, 0);
            Memory.writeInt64(BackpackAnimRig.staticDescriptorSecondary + 8, 0);
            localData = 0;
            Memory.writeBlock128(localDataAux + 121, Memory.readBlock128("backpack_damaged_5"));
            Memory.writeUint16(localDataAux, 137, 13663);
            Memory.writeInt64(BackpackAnimRig.staticDescriptorSecondary + 16, 0);
            allocatedBufferNext = Memory.allocate(144, localDataAux);
            Memory.writeInt64(BackpackAnimRig.staticDescriptorSecondary, allocatedBufferNext);
            Memory.writeInt64(BackpackAnimRig.staticDescriptorSecondary + 8, allocatedBufferNext);
            Memory.writeInt64(BackpackAnimRig.staticDescriptorSecondary + 16, (allocatedBufferNext + 144));
            workItemAlt = allocatedBufferNext;
            workItemSixth = BackpackAnimRig.staticDescriptorSecondary;
            workItemSeventh = 0;
            workItemEighth = localDataAux;
            shouldJumpStep41 = false;
            shouldJumpStep53 = false;
            stepGuard: {
                shouldJumpStep40 = false;
                do {
                    Memory.writeInt64(workItemAlt, 8, 0);
                    Memory.writeInt64(workItemAlt, 16, 0);
                    Memory.writeInt64(workItemAlt, 0);
                    workItemNext = workItemEighth + workItemSeventh;
                    shouldJumpStep39 = false;
                    if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                        Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItemNext, 16));
                        Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItemNext));
                    } else {
                        workItemAux = Memory.readInt64(workItemNext, 8);
                        if (workItemAux >= -16) break stepGuard;
                        workItemExtra = Memory.readInt64(workItemNext, 16);
                        shouldJumpStep38 = false;
                        if (workItemAux < 23) {
                            Memory.writeUint8(workItemAlt, (workItemAux << 1));
                            workItemAlt = workItemAlt + 1;
                            if (workItemAux != 0) {
                                shouldJumpStep38 = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                            Memory.writeInt64(workItemAlt, 8, workItemAux);
                            Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                            Memory.writeInt64(workItemAlt, (((workItemAux + 16) & 18446744073709551600) | 1));
                            workItemAlt = allocatedBuffer;
                            Memory.copy(workItemAlt, workItemExtra, workItemAux);
                        }
                        if (shouldJumpStep38) {
                            shouldJumpStep39 = true;
                        }
                        if (!shouldJumpStep39) {
                            Memory.writeUint8(workItemAlt + workItemAux, 0);
                            workItemAlt = Memory.readInt64(workItemSixth, 8);
                        }
                    }
                    if (shouldJumpStep39) {
                        shouldJumpStep40 = true;
                        break;
                    }
                    Memory.writeInt64(workItemSixth, 8, (workItemAlt + 24));
                    workItemAlt = workItemAlt + 24;
                    workItemSeventh = workItemSeventh + 24;
                } while (workItemSeventh != 144);
                if (shouldJumpStep40) {
                    shouldJumpStep41 = true;
                }
                shouldJumpStep52 = false;
                if (!shouldJumpStep41) {
                    shouldJumpFirst = false;
                    shouldJumpThird = false;
                    shouldJumpFifth = false;
                    shouldJumpSeventh = false;
                    enterBranchEighth = false;
                    shouldJumpStep51 = false;
                    while (true) {
                        enterBranchStep15 = false;
                        shouldJumpStep50 = false;
                        while (true) {
                            enterBranchStep22 = false;
                            shouldJumpStep49 = false;
                            while (true) {
                                enterBranchStep29 = false;
                                shouldJumpStep48 = false;
                                while (true) {
                                    enterBranchStep36 = false;
                                    shouldJumpStep47 = false;
                                    while (true) {
                                        shouldJumpStep46 = false;
                                        if (enterBranchStep36 || (enterBranchStep29 || (enterBranchStep22 || (enterBranchStep15 || (enterBranchEighth || ((localDataSlot16 & 1) == 0)))))) {
                                            enterBranchStep37 = Boolean(enterBranchStep36);
                                            if (!enterBranchStep37) {
                                                enterBranchStep30 = Boolean(enterBranchStep29);
                                                if (!enterBranchStep30) {
                                                    enterBranchStep23 = Boolean(enterBranchStep22);
                                                    if (!enterBranchStep23) {
                                                        enterBranchStep16 = Boolean(enterBranchStep15);
                                                        if (!enterBranchStep16) {
                                                            enterBranchStep9 = Boolean(enterBranchEighth);
                                                            if (!enterBranchStep9) {
                                                                if ((localDataSlot14 & 1) != 0) {
                                                                    shouldJumpSeventh = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            shouldJumpStep45 = false;
                                            if (enterBranchStep37 || (enterBranchStep30 || (enterBranchStep23 || (enterBranchStep16 || (enterBranchStep9 || (!shouldJumpSeventh)))))) {
                                                if (!enterBranchStep37) {
                                                    enterBranchStep31 = Boolean(enterBranchStep30);
                                                    if (!enterBranchStep31) {
                                                        enterBranchStep24 = Boolean(enterBranchStep23);
                                                    }
                                                    if (!enterBranchStep31) {
                                                        if (!enterBranchStep24) {
                                                            enterBranchStep17 = Boolean(enterBranchStep16);
                                                        }
                                                    }
                                                    if (!enterBranchStep31) {
                                                        if (!enterBranchStep24) {
                                                            if (!enterBranchStep17) {
                                                                enterBranchStep10 = Boolean(enterBranchStep9);
                                                            }
                                                        }
                                                    }
                                                }
                                                enterBranchStep36 = false;
                                                if (!enterBranchStep31) {
                                                    if (!enterBranchStep24) {
                                                        if (!enterBranchStep17) {
                                                            if (!enterBranchStep10) {
                                                                if ((localDataSlot12 & 1) != 0) {
                                                                    shouldJumpFifth = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                shouldJumpStep44 = false;
                                                if (enterBranchStep31 || (enterBranchStep24 || (enterBranchStep17 || (enterBranchStep10 || (!shouldJumpFifth))))) {
                                                    if (!enterBranchStep31) {
                                                        enterBranchStep25 = Boolean(enterBranchStep24);
                                                        if (!enterBranchStep25) {
                                                            enterBranchStep18 = Boolean(enterBranchStep17);
                                                        }
                                                        if (!enterBranchStep25) {
                                                            if (!enterBranchStep18) {
                                                                enterBranchStep11 = Boolean(enterBranchStep10);
                                                            }
                                                        }
                                                    }
                                                    enterBranchStep29 = false;
                                                    if (!enterBranchStep25) {
                                                        if (!enterBranchStep18) {
                                                            if (!enterBranchStep11) {
                                                                if ((localDataNinth & 1) != 0) {
                                                                    shouldJumpThird = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep43 = false;
                                                    if (enterBranchStep25 || (enterBranchStep18 || (enterBranchStep11 || (!shouldJumpThird)))) {
                                                        if (!enterBranchStep25) {
                                                            enterBranchStep19 = Boolean(enterBranchStep18);
                                                            if (!enterBranchStep19) {
                                                                enterBranchStep12 = Boolean(enterBranchStep11);
                                                            }
                                                        }
                                                        enterBranchStep22 = false;
                                                        if (!enterBranchStep19) {
                                                            if (!enterBranchStep12) {
                                                                if ((localDataSeventh & 1) != 0) {
                                                                    shouldJumpFirst = true;
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep42 = false;
                                                        if (enterBranchStep19 || (enterBranchStep12 || (!shouldJumpFirst))) {
                                                            if (!enterBranchStep19) {
                                                                enterBranchStep13 = Boolean(enterBranchStep12);
                                                            }
                                                            enterBranchStep15 = false;
                                                            if (enterBranchStep13 || ((localDataAux & 1) != 0)) {
                                                                enterBranchEighth = false;
                                                                Memory.release(localDataSixth);
                                                            }
                                                            NativeRuntime.StaticInitGuard.registerAtExit(BackpackAnimRig.staticDescriptorTertiary, BackpackAnimRig.staticDescriptorSecondary, BackpackAnimRig.staticDescriptorFourth);
                                                            NativeRuntime.StaticInitGuard.release(BackpackAnimRig.staticDescriptorPrimary);
                                                            workItem = localDataSlot11;
                                                            shouldJumpStep42 = true;
                                                        }
                                                        if (shouldJumpStep42) {
                                                            shouldJumpStep43 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep43) {
                                                        shouldJumpStep44 = true;
                                                    }
                                                }
                                                if (shouldJumpStep44) {
                                                    shouldJumpStep45 = true;
                                                }
                                            }
                                            if (shouldJumpStep45) {
                                                shouldJumpStep46 = true;
                                            }
                                        }
                                        if (shouldJumpStep46) {
                                            shouldJumpStep47 = true;
                                            break;
                                        }
                                        shouldJumpStep35 = false;
                                        if (!shouldJumpSeventh) {
                                            skipSectionSixth = Boolean(shouldJumpFifth);
                                            if (!skipSectionSixth) {
                                                skipSectionFourth = Boolean(shouldJumpThird);
                                            }
                                            if (!skipSectionSixth) {
                                                if (!skipSectionFourth) {
                                                    skipSectionSecond = Boolean(shouldJumpFirst);
                                                }
                                            }
                                            if (!skipSectionSixth) {
                                                if (!skipSectionFourth) {
                                                    if (!skipSectionSecond) {
                                                        Memory.release(localData);
                                                    }
                                                }
                                            }
                                            shouldJumpStep34 = false;
                                            if (!skipSectionSixth) {
                                                shouldJumpStep33 = false;
                                                if (!skipSectionFourth) {
                                                    shouldJumpStep32 = false;
                                                    if (!skipSectionSecond) {
                                                        if ((localDataSlot14 & 1) == 0) {
                                                            shouldJumpStep32 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep32) {
                                                        shouldJumpStep33 = true;
                                                    }
                                                }
                                                if (shouldJumpStep33) {
                                                    shouldJumpStep34 = true;
                                                }
                                            }
                                            if (shouldJumpStep34) {
                                                shouldJumpStep35 = true;
                                            }
                                        }
                                        if (shouldJumpStep35) {
                                            enterBranchStep36 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep47) {
                                        shouldJumpStep48 = true;
                                        break;
                                    }
                                    if (!skipSectionSixth) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                Memory.release(localDataSlot15);
                                            }
                                        }
                                    }
                                    shouldJumpStep28 = false;
                                    if (!skipSectionSixth) {
                                        shouldJumpStep27 = false;
                                        if (!skipSectionFourth) {
                                            shouldJumpStep26 = false;
                                            if (!skipSectionSecond) {
                                                if ((localDataSlot12 & 1) == 0) {
                                                    shouldJumpStep26 = true;
                                                }
                                            }
                                            if (shouldJumpStep26) {
                                                shouldJumpStep27 = true;
                                            }
                                        }
                                        if (shouldJumpStep27) {
                                            shouldJumpStep28 = true;
                                        }
                                    }
                                    if (shouldJumpStep28) {
                                        enterBranchStep29 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep48) {
                                    shouldJumpStep49 = true;
                                    break;
                                }
                                skipSectionSixth = false;
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        Memory.release(localDataSlot13);
                                    }
                                }
                                shouldJumpStep21 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep20 = false;
                                    if (!skipSectionSecond) {
                                        if ((localDataNinth & 1) == 0) {
                                            shouldJumpStep20 = true;
                                        }
                                    }
                                    if (shouldJumpStep20) {
                                        shouldJumpStep21 = true;
                                    }
                                }
                                if (shouldJumpStep21) {
                                    enterBranchStep22 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep49) {
                                shouldJumpStep50 = true;
                                break;
                            }
                            skipSectionFourth = false;
                            if (!skipSectionSecond) {
                                Memory.release(localDataTenth);
                            }
                            shouldJumpStep14 = false;
                            if (!skipSectionSecond) {
                                if ((localDataSeventh & 1) == 0) {
                                    shouldJumpStep14 = true;
                                }
                            }
                            if (shouldJumpStep14) {
                                enterBranchStep15 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep50) {
                            shouldJumpStep51 = true;
                            break;
                        }
                        skipSectionSecond = false;
                        Memory.release(localDataEighth);
                        if ((localDataAux & 1) != 0) {
                            enterBranchEighth = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep51) {
                        shouldJumpStep52 = true;
                    }
                    if (!shouldJumpStep52) {
                        NativeRuntime.StaticInitGuard.registerAtExit(BackpackAnimRig.staticDescriptorTertiary, BackpackAnimRig.staticDescriptorSecondary, BackpackAnimRig.staticDescriptorFourth);
                        NativeRuntime.StaticInitGuard.release(BackpackAnimRig.staticDescriptorPrimary);
                        workItem = localDataSlot11;
                        shouldJumpStep52 = true;
                    }
                }
                if (shouldJumpStep52) {
                    shouldJumpStep53 = true;
                }
            }
            if (shouldJumpStep53) {
                enterBranchStep55 = true;
                continue;
            }
            break;
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BackpackAnimRig", 592);
        }
    }

    static getStaticClass() {
        if (!GravestoneAnimRig._cachedRtClass) {
            GravestoneAnimRig._cachedRtClass = RtClass.create("GravestoneAnimRig", GravestoneAnimRig.getStaticClass());
            GravestoneAnimRig.registerReflection();
        }
        return GravestoneAnimRig._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GravestoneAnimRig", 592);
        }
    }

}
