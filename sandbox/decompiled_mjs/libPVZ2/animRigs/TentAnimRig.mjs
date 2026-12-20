/**
 * TentAnimRig extends GravestoneAnimRig
 * Hierarchy: TentAnimRig -> GravestoneAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class TentAnimRig extends GravestoneAnimRig {
    constructor() {
        super();
        this.inIntroAnim = false;
        this.isDying = false;
    }

    getRtClass() {
        if (!TentAnimRig._cachedRtClass) {
            TentAnimRig._cachedRtClass = RtClass.create("TentAnimRig", GravestoneAnimRig.getStaticClass());
            TentAnimRig.registerReflection();
        }
        return TentAnimRig._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onLayerStateChanged() {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        this.inIntroAnim = 0;
        result = this;
        if (result.isDying == 0) {
            localData = 0;
            localData = 8;
            localDataNext = 0;
            localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResult = PopAnimRig.playClip(result, computedMetric, 0, localDataAlt);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    playIdleAnim(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBufferNext = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false;
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0;
        workItem = target;
        workItemAlt = ThreadRuntime.getThreadLocalStorage();
        enterBranchStep31 = false;
        enterBranchStep32 = false;
        while (true) {
            while (enterBranchStep32 || true) {
                enterBranchStep33 = Boolean(enterBranchStep32);
                if (enterBranchStep33 || (enterBranchStep31 || (((Memory.atomicLoad(TentAnimRig.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchStep32 = false;
                    enterBranchStep31 = false;
                    workItemNext = Memory.readInt64(TentAnimRig.staticDescriptorSecondary);
                    workItemAux = TentAnimRig.staticDescriptorSecondary;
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
                        localDataSixth = 0;
                        localDataAux = 10;
                        localDataExtra = StringUtils.packAscii("intr");
                        localDataFifth = 111;
                        localDataSeventh = 0;
                        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        queryResultNext = PopAnimRig.playClip(this, localDataAux, 0, localDataAlt);
                        result = queryResultNext;
                    } else {
                        localDataAux = 0;
                        localDataSixth = 0;
                        localDataAux = 8;
                        localDataSeventh = 0;
                        localDataExtra = StringUtils.packAscii("idle");
                        localDataFifth = 0;
                        localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        queryResultAlt = PopAnimRig.playClip(this, localDataAux, 0, localDataNext);
                        result = queryResultAlt;
                    }
                    if ((localDataAux & 1) != 0) {
                        queryResult = Memory.release(localDataSeventh);
                        result = queryResult;
                    }
                    return result;
                }
                localDataSlot12 = workItem;
                queryResultAux = NativeRuntime.StaticInitGuard.acquire(TentAnimRig.staticDescriptorPrimary);
                workItem = localDataSlot12;
                if (queryResultAux == 0) {
                    enterBranchStep31 = true;
                    continue;
                }
                break;
            }
            localDataEighth = 36;
            Memory.writeUint16("tent_full" + 41, 12639);
            localDataTenth = 0;
            localDataSlot11 = 0;
            localDataSlot13 = 0;
            localDataTenth = 36;
            Memory.writeBlock128("tent_full" + 49, Memory.readBlock128("tent_full_damage_2"));
            Memory.writeUint16("tent_full" + 65, 12895);
            localDataSlot14 = 0;
            localDataSlot13 = 36;
            Memory.writeBlock128("tent_full" + 73, Memory.readBlock128("tent_full_damage_3"));
            Memory.writeUint16("tent_full" + 89, 13151);
            localDataSlot15 = 0;
            localDataSlot16 = 0;
            localDataSlot17 = 0;
            localDataSlot15 = 36;
            Memory.writeBlock128("tent_full" + 97, Memory.readBlock128("tent_full_damage_4"));
            Memory.writeUint16("tent_full" + 113, 13407);
            localDataSlot17 = 36;
            Memory.writeInt64(TentAnimRig.staticDescriptorSecondary, 0);
            Memory.writeInt64(TentAnimRig.staticDescriptorSecondary + 8, 0);
            localData = 0;
            Memory.writeBlock128("tent_full" + 121, Memory.readBlock128("tent_full_damage_5"));
            Memory.writeUint16("tent_full" + 137, 13663);
            Memory.writeInt64(TentAnimRig.staticDescriptorSecondary + 16, 0);
            allocatedBufferNext = Memory.allocate(144, "tent_full");
            Memory.writeInt64(TentAnimRig.staticDescriptorSecondary, allocatedBufferNext);
            Memory.writeInt64(TentAnimRig.staticDescriptorSecondary + 8, allocatedBufferNext);
            Memory.writeInt64(TentAnimRig.staticDescriptorSecondary + 16, (allocatedBufferNext + 144));
            workItemAlt = allocatedBufferNext;
            workItemSixth = TentAnimRig.staticDescriptorSecondary;
            workItemSeventh = 0;
            workItemEighth = "tent_full";
            shouldJumpStep19 = false;
            shouldJumpStep30 = false;
            stepGuard: {
                shouldJumpStep18 = false;
                do {
                    Memory.writeInt64(workItemAlt, 8, 0);
                    Memory.writeInt64(workItemAlt, 16, 0);
                    Memory.writeInt64(workItemAlt, 0);
                    workItemNext = workItemEighth + workItemSeventh;
                    shouldJumpStep17 = false;
                    if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                        Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItemNext, 16));
                        Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItemNext));
                    } else {
                        workItemAux = Memory.readInt64(workItemNext, 8);
                        if (workItemAux >= -16) break stepGuard;
                        workItemExtra = Memory.readInt64(workItemNext, 16);
                        shouldJumpStep16 = false;
                        if (workItemAux < 23) {
                            Memory.writeUint8(workItemAlt, (workItemAux << 1));
                            workItemAlt = workItemAlt + 1;
                            if (workItemAux != 0) {
                                shouldJumpStep16 = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                            Memory.writeInt64(workItemAlt, 8, workItemAux);
                            Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                            Memory.writeInt64(workItemAlt, (((workItemAux + 16) & 18446744073709551600) | 1));
                            workItemAlt = allocatedBuffer;
                            Memory.copy(workItemAlt, workItemExtra, workItemAux);
                        }
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                        if (!shouldJumpStep17) {
                            Memory.writeUint8(workItemAlt + workItemAux, 0);
                            workItemAlt = Memory.readInt64(workItemSixth, 8);
                        }
                    }
                    if (shouldJumpStep17) {
                        shouldJumpStep18 = true;
                        break;
                    }
                    Memory.writeInt64(workItemSixth, 8, (workItemAlt + 24));
                    workItemAlt = workItemAlt + 24;
                    workItemSeventh = workItemSeventh + 24;
                } while (workItemSeventh != 144);
                if (shouldJumpStep18) {
                    shouldJumpStep19 = true;
                }
                shouldJumpStep29 = false;
                if (!shouldJumpStep19) {
                    shouldJumpStep28 = false;
                    stepGuardThird: {
                        shouldJumpStep26 = false;
                        stepGuardSecond: {
                            shouldJumpFirst = false;
                            shouldJumpThird = false;
                            enterBranchFourth = false;
                            shouldJumpStep25 = false;
                            while (true) {
                                enterBranchStep9 = false;
                                shouldJumpStep24 = false;
                                while (true) {
                                    enterBranchStep14 = false;
                                    shouldJumpStep23 = false;
                                    while (true) {
                                        shouldJumpStep22 = false;
                                        if (enterBranchStep14 || (enterBranchStep9 || (enterBranchFourth || ((localDataSlot17 & 1) == 0)))) {
                                            enterBranchStep15 = Boolean(enterBranchStep14);
                                            if (!enterBranchStep15) {
                                                enterBranchStep10 = Boolean(enterBranchStep9);
                                                if (!enterBranchStep10) {
                                                    enterBranchFifth = Boolean(enterBranchFourth);
                                                    if (!enterBranchFifth) {
                                                        if ((localDataSlot15 & 1) != 0) {
                                                            shouldJumpThird = true;
                                                        }
                                                    }
                                                }
                                            }
                                            shouldJumpStep21 = false;
                                            if (enterBranchStep15 || (enterBranchStep10 || (enterBranchFifth || (!shouldJumpThird)))) {
                                                if (!enterBranchStep15) {
                                                    enterBranchStep11 = Boolean(enterBranchStep10);
                                                    if (!enterBranchStep11) {
                                                        enterBranchSixth = Boolean(enterBranchFifth);
                                                    }
                                                }
                                                enterBranchStep14 = false;
                                                if (!enterBranchStep11) {
                                                    if (!enterBranchSixth) {
                                                        if ((localDataSlot13 & 1) != 0) {
                                                            shouldJumpFirst = true;
                                                        }
                                                    }
                                                }
                                                shouldJumpStep20 = false;
                                                if (enterBranchStep11 || (enterBranchSixth || (!shouldJumpFirst))) {
                                                    if (!enterBranchStep11) {
                                                        skipSectionSeventh = Boolean(enterBranchSixth);
                                                    }
                                                    enterBranchStep9 = false;
                                                    if (!skipSectionSeventh) {
                                                        if ((localDataTenth & 1) != 0) break stepGuardSecond;
                                                    }
                                                    skipSectionSeventh = false;
                                                    enterBranchFourth = false;
                                                    if ((localDataEighth & 1) != 0) break stepGuardThird;
                                                    NativeRuntime.StaticInitGuard.registerAtExit(TentAnimRig.staticDescriptorTertiary, TentAnimRig.staticDescriptorSecondary, TentAnimRig.staticDescriptorFourth);
                                                    NativeRuntime.StaticInitGuard.release(TentAnimRig.staticDescriptorPrimary);
                                                    workItem = localDataSlot12;
                                                    shouldJumpStep20 = true;
                                                }
                                                if (shouldJumpStep20) {
                                                    shouldJumpStep21 = true;
                                                }
                                            }
                                            if (shouldJumpStep21) {
                                                shouldJumpStep22 = true;
                                            }
                                        }
                                        if (shouldJumpStep22) {
                                            shouldJumpStep23 = true;
                                            break;
                                        }
                                        shouldJumpStep13 = false;
                                        if (!shouldJumpThird) {
                                            skipSectionSecond = Boolean(shouldJumpFirst);
                                            if (!skipSectionSecond) {
                                                Memory.release(localData);
                                            }
                                            shouldJumpStep12 = false;
                                            if (!skipSectionSecond) {
                                                if ((localDataSlot15 & 1) == 0) {
                                                    shouldJumpStep12 = true;
                                                }
                                            }
                                            if (shouldJumpStep12) {
                                                shouldJumpStep13 = true;
                                            }
                                        }
                                        if (shouldJumpStep13) {
                                            enterBranchStep14 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep23) {
                                        shouldJumpStep24 = true;
                                        break;
                                    }
                                    if (!skipSectionSecond) {
                                        Memory.release(localDataSlot16);
                                    }
                                    shouldJumpEighth = false;
                                    if (!skipSectionSecond) {
                                        if ((localDataSlot13 & 1) == 0) {
                                            shouldJumpEighth = true;
                                        }
                                    }
                                    if (shouldJumpEighth) {
                                        enterBranchStep9 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep24) {
                                    shouldJumpStep25 = true;
                                    break;
                                }
                                skipSectionSecond = false;
                                Memory.release(localDataSlot14);
                                if ((localDataTenth & 1) == 0) {
                                    enterBranchFourth = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep25) {
                                shouldJumpStep26 = true;
                            }
                        }
                        if (shouldJumpStep26) {
                            shouldJumpStep28 = true;
                        }
                        if (!shouldJumpStep28) {
                            Memory.release(localDataSlot11);
                            shouldJumpStep27 = false;
                            if ((localDataEighth & 1) == 0) {
                                NativeRuntime.StaticInitGuard.registerAtExit(TentAnimRig.staticDescriptorTertiary, TentAnimRig.staticDescriptorSecondary, TentAnimRig.staticDescriptorFourth);
                                NativeRuntime.StaticInitGuard.release(TentAnimRig.staticDescriptorPrimary);
                                workItem = localDataSlot12;
                                shouldJumpStep27 = true;
                            }
                            if (shouldJumpStep27) {
                                shouldJumpStep28 = true;
                            }
                        }
                    }
                    if (shouldJumpStep28) {
                        shouldJumpStep29 = true;
                    }
                    if (!shouldJumpStep29) {
                        Memory.release(localDataNinth);
                        NativeRuntime.StaticInitGuard.registerAtExit(TentAnimRig.staticDescriptorTertiary, TentAnimRig.staticDescriptorSecondary, TentAnimRig.staticDescriptorFourth);
                        NativeRuntime.StaticInitGuard.release(TentAnimRig.staticDescriptorPrimary);
                        workItem = localDataSlot12;
                        shouldJumpStep29 = true;
                    }
                }
                if (shouldJumpStep29) {
                    shouldJumpStep30 = true;
                }
            }
            if (shouldJumpStep30) {
                enterBranchStep32 = true;
                continue;
            }
            break;
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TentAnimRig", 592);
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
