/**
 * SurfboardAnimRig extends GravestoneAnimRig
 * Hierarchy: SurfboardAnimRig -> GravestoneAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class SurfboardAnimRig extends GravestoneAnimRig {
    constructor() {
        super();
        this.queuedDamageStateAnim = -1;
        this.inIntroAnim = false;
    }

    getRtClass() {
        if (!SurfboardAnimRig._cachedRtClass) {
            SurfboardAnimRig._cachedRtClass = RtClass.create("SurfboardAnimRig", GravestoneAnimRig.getStaticClass());
            SurfboardAnimRig.registerReflection();
        }
        return SurfboardAnimRig._cachedRtClass;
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
        let result = 0, workItem = 0;
        this.inIntroAnim = 0;
        result = this;
        workItem = this.queuedDamageStateAnim;
        if ((result.queuedDamageStateAnim & BitUtils.bitMask(31)) == 0) {
            queryResult = this.playIdleAnim(workItem, 0);
            this.queuedDamageStateAnim = -1;
            result = queryResult;
        }
        return result;
    }

    playIdleAnim(target, context) {
        let queryResultExtra = 0, queryResultFifth = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, skipSectionStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, skipSectionStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, skipSectionStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, enterBranchStep85 = false, enterBranchStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, enterBranchStep99 = false, enterBranchStep100 = false, enterBranchStep101 = false;
        let queryResult = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0;
        localDataSlot17 = context;
        result = this;
        workItemAlt = target;
        workItemFifth = ThreadRuntime.getThreadLocalStorage();
        shouldJumpStep30 = false;
        shouldJumpStep74 = false;
        stepGuardSecond: {
            shouldJumpStep29 = false;
            shouldJumpStep73 = false;
            stepGuard: {
                shouldJumpStep31 = false;
                enterBranchStep85 = false;
                while (true) {
                    enterBranchStep99 = false;
                    enterBranchStep100 = false;
                    while (true) {
                        while (enterBranchStep100 || true) {
                            enterBranchStep101 = Boolean(enterBranchStep100);
                            if (enterBranchStep101 || (enterBranchStep99 || (enterBranchStep85 || (((Memory.atomicLoad(SurfboardAnimRig.staticDescriptorPrimary)) & 1) != 0)))) {
                                if (!enterBranchStep101) {
                                    if (!enterBranchStep99) {
                                        enterBranchStep86 = Boolean(enterBranchStep85);
                                    }
                                }
                                enterBranchStep100 = false;
                                enterBranchStep99 = false;
                                if (!enterBranchStep86) {
                                    if (((Memory.atomicLoad(SurfboardAnimRig.staticDescriptorSecondary)) & 1) == 0) {
                                        shouldJumpStep31 = true;
                                    }
                                }
                                if (enterBranchStep86 || (!shouldJumpStep31)) {
                                    enterBranchStep85 = false;
                                    workItem = Memory.readInt64(SurfboardAnimRig.staticDescriptorTertiary);
                                    workItemNext = this.inIntroAnim == 0;
                                    workItemSixth = SurfboardAnimRig.staticDescriptorTertiary;
                                    if (Memory.readInt64(workItemSixth, 8) != workItem) {
                                        workItemAux = 12297829382473034411;
                                        workItemSeventh = 0;
                                        workItemEighth = 0;
                                        workItemTenth = ((workItemAlt) - 1) & (~(((workItemAlt) - 1) >> 31));
                                        do {
                                            PopAnimRig.setLayerVisible(this, (workItem + workItemSeventh), (((workItemTenth == workItemEighth) | (workItemNext)) & 1));
                                            queryResultExtra = PopAnimRig.setLayerVisible(this, (Memory.readInt64(workItemNinth, 2496) + workItemSeventh), (((workItemTenth == workItemEighth) | (workItemNext)) & 1));
                                            result = queryResultExtra;
                                            workItem = Memory.readInt64(workItemSixth);
                                            workItemNext = this.inIntroAnim == 0;
                                            workItemSeventh = workItemSeventh + 24;
                                            workItemEighth = workItemEighth + 1;
                                        } while ((((Memory.readInt64(workItemSixth, 8) - workItem) >> 3) * workItemAux) > workItemEighth);
                                    }
                                    if (((workItemNext) & 1) != 0) {
                                        queryResultFifth = super.playIdleAnim((workItemAlt), (localDataSlot17 & 1));
                                        result = queryResultFifth;
                                    } else {
                                        this.queuedDamageStateAnim = workItemAlt;
                                    }
                                    return result;
                                }
                            }
                            skipSectionStep32 = Boolean(shouldJumpStep31);
                            if (!skipSectionStep32) {
                                queryResult = NativeRuntime.StaticInitGuard.acquire(SurfboardAnimRig.staticDescriptorPrimary);
                            }
                            if (!skipSectionStep32) {
                                result = queryResult;
                            }
                            shouldJumpStep87 = false;
                            if (!skipSectionStep32) {
                                if (result == 0) {
                                    shouldJumpStep87 = true;
                                }
                            }
                            if (shouldJumpStep87) {
                                enterBranchStep99 = true;
                                continue;
                            }
                            break;
                        }
                        if (!skipSectionStep32) {
                            localData = 0;
                        }
                        if (!skipSectionStep32) {
                            localDataNext = 0;
                        }
                        if (!skipSectionStep32) {
                            localDataAlt = 0;
                        }
                        if (!skipSectionStep32) {
                            localDataAux = 0;
                        }
                        if (!skipSectionStep32) {
                            localDataFifth = 0;
                        }
                        if (!skipSectionStep32) {
                            localDataSixth = 0;
                        }
                        if (!skipSectionStep32) {
                            localDataSeventh = 0;
                        }
                        if (!skipSectionStep32) {
                            localDataTenth = 0;
                        }
                        if (!skipSectionStep32) {
                            localData = 38;
                        }
                        if (!skipSectionStep32) {
                            localDataAux = 38;
                        }
                        if (!skipSectionStep32) {
                            localDataFifth = 38;
                        }
                        if (!skipSectionStep32) {
                            localDataEighth = 25959;
                        }
                        if (!skipSectionStep32) {
                            localDataNinth = 0;
                        }
                        if (!skipSectionStep32) {
                            localDataTenth = 38;
                        }
                        if (!skipSectionStep32) {
                            localDataSlot12 = 25959;
                        }
                        if (!skipSectionStep32) {
                            localDataSlot13 = 0;
                        }
                        if (!skipSectionStep32) {
                            localDataSlot14 = 0;
                        }
                        if (!skipSectionStep32) {
                            localDataSlot15 = 0;
                        }
                        if (!skipSectionStep32) {
                            localDataSlot14 = 38;
                        }
                        if (!skipSectionStep32) {
                            Memory.writeInt64(SurfboardAnimRig.staticDescriptorTertiary, 0);
                        }
                        if (!skipSectionStep32) {
                            Memory.writeInt64(SurfboardAnimRig.staticDescriptorTertiary + 8, 0);
                        }
                        if (!skipSectionStep32) {
                            Memory.writeInt64(SurfboardAnimRig.staticDescriptorTertiary + 16, 0);
                        }
                        if (!skipSectionStep32) {
                            allocatedBuffer = Memory.allocate(120);
                        }
                        if (!skipSectionStep32) {
                            Memory.writeInt64(SurfboardAnimRig.staticDescriptorTertiary, allocatedBuffer);
                        }
                        if (!skipSectionStep32) {
                            Memory.writeInt64(SurfboardAnimRig.staticDescriptorTertiary + 8, allocatedBuffer);
                        }
                        if (!skipSectionStep32) {
                            Memory.writeInt64(SurfboardAnimRig.staticDescriptorTertiary + 16, (allocatedBuffer + 120));
                        }
                        if (!skipSectionStep32) {
                            workItemExtra = allocatedBuffer;
                        }
                        if (!skipSectionStep32) {
                            workItemEighth = SurfboardAnimRig.staticDescriptorTertiary;
                        }
                        if (!skipSectionStep32) {
                            workItemNinth = 0;
                        }
                        if (!skipSectionStep32) {
                            workItemTenth = localData;
                        }
                        shouldJumpStep72 = false;
                        if (!skipSectionStep32) {
                            shouldJumpStep71 = false;
                            do {
                                Memory.writeInt64(workItemExtra, 8, 0);
                                Memory.writeInt64(workItemExtra, 16, 0);
                                Memory.writeInt64(workItemExtra, 0);
                                workItem = workItemTenth + workItemNinth;
                                shouldJumpStep70 = false;
                                if (((Memory.readUint8(workItem)) & 1) == 0) {
                                    Memory.writeInt64(workItemExtra, 16, Memory.readInt64(workItem, 16));
                                    Memory.writeBlock128(workItemExtra, Memory.readBlock128(workItem));
                                } else {
                                    workItemFifth = Memory.readInt64(workItem, 8);
                                    if (workItemFifth >= -16) break stepGuard;
                                    workItemSixth = Memory.readInt64(workItem, 16);
                                    shouldJumpStep69 = false;
                                    if (workItemFifth < 23) {
                                        Memory.writeUint8(workItemExtra, (workItemFifth << 1));
                                        workItemExtra = workItemExtra + 1;
                                        if (workItemFifth != 0) {
                                            shouldJumpStep69 = true;
                                        }
                                    } else {
                                        allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                                        Memory.writeInt64(workItemExtra, 8, workItemFifth);
                                        Memory.writeInt64(workItemExtra, 16, allocatedBufferNext);
                                        Memory.writeInt64(workItemExtra, (((workItemFifth + 16) & 18446744073709551600) | 1));
                                        workItemExtra = allocatedBufferNext;
                                        Memory.copy(workItemExtra, workItemSixth, workItemFifth);
                                    }
                                    if (shouldJumpStep69) {
                                        shouldJumpStep70 = true;
                                    }
                                    if (!shouldJumpStep70) {
                                        Memory.writeUint8(workItemExtra + workItemFifth, 0);
                                        workItemExtra = Memory.readInt64(workItemEighth, 8);
                                    }
                                }
                                if (shouldJumpStep70) {
                                    shouldJumpStep71 = true;
                                    break;
                                }
                                Memory.writeInt64(workItemEighth, 8, (workItemExtra + 24));
                                workItemExtra = workItemExtra + 24;
                                workItemNinth = workItemNinth + 24;
                            } while (workItemNinth != 120);
                            if (shouldJumpStep71) {
                                shouldJumpStep72 = true;
                            }
                        }
                        if (shouldJumpStep72) {
                            shouldJumpStep73 = true;
                        }
                        shouldJumpStep84 = false;
                        shouldJumpStep98 = false;
                        if (!shouldJumpStep73) {
                            shouldJumpStep34 = false;
                            shouldJumpStep37 = false;
                            shouldJumpStep40 = false;
                            enterBranchStep42 = false;
                            shouldJumpStep96 = false;
                            while (true) {
                                enterBranchStep50 = false;
                                shouldJumpStep95 = false;
                                while (true) {
                                    enterBranchStep58 = false;
                                    shouldJumpStep94 = false;
                                    while (true) {
                                        enterBranchStep66 = false;
                                        shouldJumpStep93 = false;
                                        while (true) {
                                            shouldJumpStep92 = false;
                                            if (enterBranchStep66 || (enterBranchStep58 || (enterBranchStep50 || (enterBranchStep42 || (!skipSectionStep32))))) {
                                                enterBranchStep67 = Boolean(enterBranchStep66);
                                                if (!enterBranchStep67) {
                                                    enterBranchStep59 = Boolean(enterBranchStep58);
                                                    if (!enterBranchStep59) {
                                                        enterBranchStep51 = Boolean(enterBranchStep50);
                                                        if (!enterBranchStep51) {
                                                            enterBranchStep43 = Boolean(enterBranchStep42);
                                                            if (!enterBranchStep43) {
                                                                shouldJumpStep33 = false;
                                                                shouldJumpStep36 = false;
                                                                shouldJumpStep39 = false;
                                                            }
                                                        }
                                                    }
                                                }
                                                shouldJumpStep91 = false;
                                                if (enterBranchStep67 || (enterBranchStep59 || (enterBranchStep51 || (enterBranchStep43 || ((localDataSlot14 & 1) == 0))))) {
                                                    enterBranchStep68 = Boolean(enterBranchStep67);
                                                    if (!enterBranchStep68) {
                                                        enterBranchStep60 = Boolean(enterBranchStep59);
                                                        if (!enterBranchStep60) {
                                                            enterBranchStep52 = Boolean(enterBranchStep51);
                                                            if (!enterBranchStep52) {
                                                                enterBranchStep44 = Boolean(enterBranchStep43);
                                                                if (!enterBranchStep44) {
                                                                    if ((localDataTenth & 1) != 0) {
                                                                        shouldJumpStep39 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep90 = false;
                                                    if (enterBranchStep68 || (enterBranchStep60 || (enterBranchStep52 || (enterBranchStep44 || (!shouldJumpStep39))))) {
                                                        if (!enterBranchStep68) {
                                                            enterBranchStep61 = Boolean(enterBranchStep60);
                                                            if (!enterBranchStep61) {
                                                                enterBranchStep53 = Boolean(enterBranchStep52);
                                                            }
                                                            if (!enterBranchStep61) {
                                                                if (!enterBranchStep53) {
                                                                    enterBranchStep45 = Boolean(enterBranchStep44);
                                                                }
                                                            }
                                                        }
                                                        enterBranchStep66 = false;
                                                        if (!enterBranchStep61) {
                                                            if (!enterBranchStep53) {
                                                                if (!enterBranchStep45) {
                                                                    if ((localDataFifth & 1) != 0) {
                                                                        shouldJumpStep36 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep89 = false;
                                                        if (enterBranchStep61 || (enterBranchStep53 || (enterBranchStep45 || (!shouldJumpStep36)))) {
                                                            if (!enterBranchStep61) {
                                                                enterBranchStep54 = Boolean(enterBranchStep53);
                                                                if (!enterBranchStep54) {
                                                                    enterBranchStep46 = Boolean(enterBranchStep45);
                                                                }
                                                            }
                                                            enterBranchStep58 = false;
                                                            if (!enterBranchStep54) {
                                                                if (!enterBranchStep46) {
                                                                    if ((localDataAux & 1) != 0) {
                                                                        shouldJumpStep33 = true;
                                                                    }
                                                                }
                                                            }
                                                            shouldJumpStep88 = false;
                                                            if (enterBranchStep54 || (enterBranchStep46 || (!shouldJumpStep33))) {
                                                                if (!enterBranchStep54) {
                                                                    enterBranchStep47 = Boolean(enterBranchStep46);
                                                                }
                                                                enterBranchStep50 = false;
                                                                if (enterBranchStep47 || ((localData & 1) != 0)) {
                                                                    enterBranchStep42 = false;
                                                                    Memory.release(localDataAlt);
                                                                }
                                                                NativeRuntime.StaticInitGuard.registerAtExit(SurfboardAnimRig.staticDescriptorFourth, SurfboardAnimRig.staticDescriptorTertiary, SurfboardAnimRig.staticDescriptorFifth);
                                                                queryResultNext = NativeRuntime.StaticInitGuard.release(SurfboardAnimRig.staticDescriptorPrimary);
                                                                result = queryResultNext;
                                                                shouldJumpStep88 = true;
                                                            }
                                                            if (shouldJumpStep88) {
                                                                shouldJumpStep89 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep89) {
                                                            shouldJumpStep90 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep90) {
                                                        shouldJumpStep91 = true;
                                                    }
                                                }
                                                if (shouldJumpStep91) {
                                                    shouldJumpStep92 = true;
                                                }
                                                if (!shouldJumpStep92) {
                                                    if (shouldJumpStep39) {
                                                        shouldJumpStep40 = true;
                                                    }
                                                    if (!shouldJumpStep40) {
                                                        if (shouldJumpStep36) {
                                                            shouldJumpStep37 = true;
                                                        }
                                                        if (!shouldJumpStep37) {
                                                            if (shouldJumpStep33) {
                                                                shouldJumpStep34 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep92) {
                                                shouldJumpStep93 = true;
                                                break;
                                            }
                                            shouldJumpStep65 = false;
                                            if (!shouldJumpStep40) {
                                                skipSectionStep38 = Boolean(shouldJumpStep37);
                                                if (!skipSectionStep38) {
                                                    skipSectionStep35 = Boolean(shouldJumpStep34);
                                                }
                                                if (!skipSectionStep38) {
                                                    if (!skipSectionStep35) {
                                                        if (!skipSectionStep32) {
                                                            Memory.release(localDataSlot16);
                                                        }
                                                    }
                                                }
                                                shouldJumpStep64 = false;
                                                if (!skipSectionStep38) {
                                                    shouldJumpStep63 = false;
                                                    if (!skipSectionStep35) {
                                                        shouldJumpStep62 = false;
                                                        if (!skipSectionStep32) {
                                                            if ((localDataTenth & 1) == 0) {
                                                                shouldJumpStep62 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep62) {
                                                            shouldJumpStep63 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep63) {
                                                        shouldJumpStep64 = true;
                                                    }
                                                }
                                                if (shouldJumpStep64) {
                                                    shouldJumpStep65 = true;
                                                }
                                            }
                                            if (shouldJumpStep65) {
                                                enterBranchStep66 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        if (shouldJumpStep93) {
                                            shouldJumpStep94 = true;
                                            break;
                                        }
                                        if (!skipSectionStep38) {
                                            if (!skipSectionStep35) {
                                                if (!skipSectionStep32) {
                                                    Memory.release(localDataSlot11);
                                                }
                                            }
                                        }
                                        shouldJumpStep57 = false;
                                        if (!skipSectionStep38) {
                                            shouldJumpStep56 = false;
                                            if (!skipSectionStep35) {
                                                shouldJumpStep55 = false;
                                                if (!skipSectionStep32) {
                                                    if ((localDataFifth & 1) == 0) {
                                                        shouldJumpStep55 = true;
                                                    }
                                                }
                                                if (shouldJumpStep55) {
                                                    shouldJumpStep56 = true;
                                                }
                                            }
                                            if (shouldJumpStep56) {
                                                shouldJumpStep57 = true;
                                            }
                                        }
                                        if (shouldJumpStep57) {
                                            enterBranchStep58 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep94) {
                                        shouldJumpStep95 = true;
                                        break;
                                    }
                                    skipSectionStep38 = false;
                                    if (!skipSectionStep35) {
                                        if (!skipSectionStep32) {
                                            Memory.release(localDataSeventh);
                                        }
                                    }
                                    shouldJumpStep49 = false;
                                    if (!skipSectionStep35) {
                                        shouldJumpStep48 = false;
                                        if (!skipSectionStep32) {
                                            if ((localDataAux & 1) == 0) {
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
                                if (shouldJumpStep95) {
                                    shouldJumpStep96 = true;
                                    break;
                                }
                                skipSectionStep35 = false;
                                if (!skipSectionStep32) {
                                    Memory.release(localDataExtra);
                                }
                                shouldJumpStep41 = false;
                                if (!skipSectionStep32) {
                                    if ((localData & 1) != 0) {
                                        shouldJumpStep41 = true;
                                    }
                                }
                                if (shouldJumpStep41) {
                                    enterBranchStep42 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep96) {
                                shouldJumpStep98 = true;
                            }
                            if (!shouldJumpStep98) {
                                if (!skipSectionStep32) {
                                    NativeRuntime.StaticInitGuard.registerAtExit(SurfboardAnimRig.staticDescriptorFourth, SurfboardAnimRig.staticDescriptorTertiary, SurfboardAnimRig.staticDescriptorFifth);
                                }
                                if (!skipSectionStep32) {
                                    queryResultNext = NativeRuntime.StaticInitGuard.release(SurfboardAnimRig.staticDescriptorPrimary);
                                }
                                if (!skipSectionStep32) {
                                    result = queryResultNext;
                                }
                                shouldJumpStep97 = false;
                                if (!skipSectionStep32) {
                                    shouldJumpStep97 = true;
                                }
                                if (shouldJumpStep97) {
                                    shouldJumpStep98 = true;
                                }
                                if (!shouldJumpStep98) {
                                    skipSectionStep32 = false;
                                    queryResultAlt = NativeRuntime.StaticInitGuard.acquire(SurfboardAnimRig.staticDescriptorSecondary);
                                    result = queryResultAlt;
                                    if (result == 0) {
                                        shouldJumpStep84 = true;
                                    }
                                    if (!shouldJumpStep84) {
                                        localData = 0;
                                        localDataNext = 0;
                                        localDataAlt = 0;
                                        localDataAux = 0;
                                        computedMetric = "surf_board2_damage1";
                                        computedMetricNext = "surf_board2_damage2";
                                        localDataFifth = 0;
                                        localDataSixth = 0;
                                        localDataSeventh = 0;
                                        localDataTenth = 0;
                                        computedMetricAlt = "surf_board2_damage3";
                                        computedMetricAux = "surf_board2_damage4";
                                        localData = 38;
                                        localDataAux = 38;
                                        localDataFifth = 38;
                                        localDataEighth = 25959;
                                        localDataNinth = 0;
                                        localDataTenth = 38;
                                        localDataSlot12 = 25959;
                                        localDataSlot13 = 0;
                                        localDataSlot14 = 0;
                                        localDataSlot15 = 0;
                                        localDataSlot14 = 38;
                                        Memory.writeInt64(SurfboardAnimRig.staticDescriptorEntry6, 0);
                                        Memory.writeInt64(SurfboardAnimRig.staticDescriptorEntry6 + 8, 0);
                                        computedMetricExtra = "surf_board2_damage5";
                                        Memory.writeInt64(SurfboardAnimRig.staticDescriptorEntry6 + 16, 0);
                                        allocatedBufferAlt = Memory.allocate(120);
                                        Memory.writeInt64(SurfboardAnimRig.staticDescriptorEntry6, allocatedBufferAlt);
                                        Memory.writeInt64(SurfboardAnimRig.staticDescriptorEntry6 + 8, allocatedBufferAlt);
                                        Memory.writeInt64(SurfboardAnimRig.staticDescriptorEntry6 + 16, (allocatedBufferAlt + 120));
                                        workItemExtra = allocatedBufferAlt;
                                        workItemEighth = SurfboardAnimRig.staticDescriptorEntry6;
                                        workItemNinth = 0;
                                        workItemTenth = localData;
                                        shouldJumpStep28 = false;
                                        do {
                                            Memory.writeInt64(workItemExtra, 8, 0);
                                            Memory.writeInt64(workItemExtra, 16, 0);
                                            Memory.writeInt64(workItemExtra, 0);
                                            workItem = workItemTenth + workItemNinth;
                                            shouldJumpStep27 = false;
                                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                                Memory.writeInt64(workItemExtra, 16, Memory.readInt64(workItem, 16));
                                                Memory.writeBlock128(workItemExtra, Memory.readBlock128(workItem));
                                            } else {
                                                workItemFifth = Memory.readInt64(workItem, 8);
                                                if (workItemFifth >= -16) break stepGuardSecond;
                                                workItemSixth = Memory.readInt64(workItem, 16);
                                                shouldJumpStep26 = false;
                                                if (workItemFifth < 23) {
                                                    Memory.writeUint8(workItemExtra, (workItemFifth << 1));
                                                    workItemExtra = workItemExtra + 1;
                                                    if (workItemFifth != 0) {
                                                        shouldJumpStep26 = true;
                                                    }
                                                } else {
                                                    allocatedBufferAux = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                                                    Memory.writeInt64(workItemExtra, 8, workItemFifth);
                                                    Memory.writeInt64(workItemExtra, 16, allocatedBufferAux);
                                                    Memory.writeInt64(workItemExtra, (((workItemFifth + 16) & 18446744073709551600) | 1));
                                                    workItemExtra = allocatedBufferAux;
                                                    Memory.copy(workItemExtra, workItemSixth, workItemFifth);
                                                }
                                                if (shouldJumpStep26) {
                                                    shouldJumpStep27 = true;
                                                }
                                                if (!shouldJumpStep27) {
                                                    Memory.writeUint8(workItemExtra + workItemFifth, 0);
                                                    workItemExtra = Memory.readInt64(workItemEighth, 8);
                                                }
                                            }
                                            if (shouldJumpStep27) {
                                                shouldJumpStep28 = true;
                                                break;
                                            }
                                            Memory.writeInt64(workItemEighth, 8, (workItemExtra + 24));
                                            workItemExtra = workItemExtra + 24;
                                            workItemNinth = workItemNinth + 24;
                                        } while (workItemNinth != 120);
                                        if (shouldJumpStep28) {
                                            shouldJumpStep29 = true;
                                        }
                                        shouldJumpStep83 = false;
                                        if (!shouldJumpStep29) {
                                            shouldJumpFirst = false;
                                            shouldJumpThird = false;
                                            shouldJumpFifth = false;
                                            enterBranchSixth = false;
                                            shouldJumpStep82 = false;
                                            while (true) {
                                                enterBranchStep12 = false;
                                                shouldJumpStep81 = false;
                                                while (true) {
                                                    enterBranchStep18 = false;
                                                    shouldJumpStep80 = false;
                                                    while (true) {
                                                        enterBranchStep24 = false;
                                                        shouldJumpStep79 = false;
                                                        while (true) {
                                                            shouldJumpStep78 = false;
                                                            if (enterBranchStep24 || (enterBranchStep18 || (enterBranchStep12 || (enterBranchSixth || ((localDataSlot14 & 1) == 0))))) {
                                                                enterBranchStep25 = Boolean(enterBranchStep24);
                                                                if (!enterBranchStep25) {
                                                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                                                    if (!enterBranchStep19) {
                                                                        enterBranchStep13 = Boolean(enterBranchStep12);
                                                                        if (!enterBranchStep13) {
                                                                            enterBranchSeventh = Boolean(enterBranchSixth);
                                                                            if (!enterBranchSeventh) {
                                                                                if ((localDataTenth & 1) != 0) {
                                                                                    shouldJumpFifth = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                shouldJumpStep77 = false;
                                                                if (enterBranchStep25 || (enterBranchStep19 || (enterBranchStep13 || (enterBranchSeventh || (!shouldJumpFifth))))) {
                                                                    if (!enterBranchStep25) {
                                                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                                                        if (!enterBranchStep20) {
                                                                            enterBranchStep14 = Boolean(enterBranchStep13);
                                                                        }
                                                                        if (!enterBranchStep20) {
                                                                            if (!enterBranchStep14) {
                                                                                enterBranchEighth = Boolean(enterBranchSeventh);
                                                                            }
                                                                        }
                                                                    }
                                                                    enterBranchStep24 = false;
                                                                    if (!enterBranchStep20) {
                                                                        if (!enterBranchStep14) {
                                                                            if (!enterBranchEighth) {
                                                                                if ((localDataFifth & 1) != 0) {
                                                                                    shouldJumpThird = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    shouldJumpStep76 = false;
                                                                    if (enterBranchStep20 || (enterBranchStep14 || (enterBranchEighth || (!shouldJumpThird)))) {
                                                                        if (!enterBranchStep20) {
                                                                            enterBranchStep15 = Boolean(enterBranchStep14);
                                                                            if (!enterBranchStep15) {
                                                                                enterBranchStep9 = Boolean(enterBranchEighth);
                                                                            }
                                                                        }
                                                                        enterBranchStep18 = false;
                                                                        if (!enterBranchStep15) {
                                                                            if (!enterBranchStep9) {
                                                                                if ((localDataAux & 1) != 0) {
                                                                                    shouldJumpFirst = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        shouldJumpStep75 = false;
                                                                        if (enterBranchStep15 || (enterBranchStep9 || (!shouldJumpFirst))) {
                                                                            if (!enterBranchStep15) {
                                                                                enterBranchStep10 = Boolean(enterBranchStep9);
                                                                            }
                                                                            enterBranchStep12 = false;
                                                                            if (enterBranchStep10 || ((localData & 1) != 0)) {
                                                                                enterBranchSixth = false;
                                                                                Memory.release(localDataAlt);
                                                                            }
                                                                            NativeRuntime.StaticInitGuard.registerAtExit(SurfboardAnimRig.staticDescriptorFourth, SurfboardAnimRig.staticDescriptorEntry6, SurfboardAnimRig.staticDescriptorFifth);
                                                                            queryResultAux = NativeRuntime.StaticInitGuard.release(SurfboardAnimRig.staticDescriptorSecondary);
                                                                            result = queryResultAux;
                                                                            shouldJumpStep75 = true;
                                                                        }
                                                                        if (shouldJumpStep75) {
                                                                            shouldJumpStep76 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep76) {
                                                                        shouldJumpStep77 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep77) {
                                                                    shouldJumpStep78 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep78) {
                                                                shouldJumpStep79 = true;
                                                                break;
                                                            }
                                                            shouldJumpStep23 = false;
                                                            if (!shouldJumpFifth) {
                                                                skipSectionFourth = Boolean(shouldJumpThird);
                                                                if (!skipSectionFourth) {
                                                                    skipSectionSecond = Boolean(shouldJumpFirst);
                                                                }
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        Memory.release(localDataSlot16);
                                                                    }
                                                                }
                                                                shouldJumpStep22 = false;
                                                                if (!skipSectionFourth) {
                                                                    shouldJumpStep21 = false;
                                                                    if (!skipSectionSecond) {
                                                                        if ((localDataTenth & 1) == 0) {
                                                                            shouldJumpStep21 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep21) {
                                                                        shouldJumpStep22 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep22) {
                                                                    shouldJumpStep23 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep23) {
                                                                enterBranchStep24 = true;
                                                                continue;
                                                            }
                                                            break;
                                                        }
                                                        if (shouldJumpStep79) {
                                                            shouldJumpStep80 = true;
                                                            break;
                                                        }
                                                        if (!skipSectionFourth) {
                                                            if (!skipSectionSecond) {
                                                                Memory.release(localDataSlot11);
                                                            }
                                                        }
                                                        shouldJumpStep17 = false;
                                                        if (!skipSectionFourth) {
                                                            shouldJumpStep16 = false;
                                                            if (!skipSectionSecond) {
                                                                if ((localDataFifth & 1) == 0) {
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
                                                    if (shouldJumpStep80) {
                                                        shouldJumpStep81 = true;
                                                        break;
                                                    }
                                                    skipSectionFourth = false;
                                                    if (!skipSectionSecond) {
                                                        Memory.release(localDataSeventh);
                                                    }
                                                    shouldJumpStep11 = false;
                                                    if (!skipSectionSecond) {
                                                        if ((localDataAux & 1) == 0) {
                                                            shouldJumpStep11 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep11) {
                                                        enterBranchStep12 = true;
                                                        continue;
                                                    }
                                                    break;
                                                }
                                                if (shouldJumpStep81) {
                                                    shouldJumpStep82 = true;
                                                    break;
                                                }
                                                skipSectionSecond = false;
                                                Memory.release(localDataExtra);
                                                if ((localData & 1) != 0) {
                                                    enterBranchSixth = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            if (shouldJumpStep82) {
                                                shouldJumpStep83 = true;
                                            }
                                            if (!shouldJumpStep83) {
                                                NativeRuntime.StaticInitGuard.registerAtExit(SurfboardAnimRig.staticDescriptorFourth, SurfboardAnimRig.staticDescriptorEntry6, SurfboardAnimRig.staticDescriptorFifth);
                                                queryResultAux = NativeRuntime.StaticInitGuard.release(SurfboardAnimRig.staticDescriptorSecondary);
                                                result = queryResultAux;
                                                shouldJumpStep83 = true;
                                            }
                                        }
                                        if (shouldJumpStep83) {
                                            shouldJumpStep84 = true;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep98) {
                            enterBranchStep100 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep84) {
                        enterBranchStep85 = true;
                        continue;
                    }
                    break;
                }
            }
            if (shouldJumpStep73) {
                shouldJumpStep74 = true;
            }
            if (!shouldJumpStep74) {
                if (shouldJumpStep29) {
                    shouldJumpStep30 = true;
                }
                if (!shouldJumpStep30) {
                    RuntimeError.throwLengthError(workItemExtra);
                }
            }
        }
        RuntimeError.throwLengthError(workItemExtra);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SurfboardAnimRig", 600);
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
