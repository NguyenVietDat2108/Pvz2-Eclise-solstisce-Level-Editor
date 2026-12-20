/**
 * GridItemDestroyableAnimRig extends GravestoneAnimRig
 * Hierarchy: GridItemDestroyableAnimRig -> GravestoneAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class GridItemDestroyableAnimRig extends GravestoneAnimRig {
    constructor() {
        super();
        this.customLayerRoot = "";
        this.customUndamagedLayer = "";
        this.totalDamageStates = 1;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!GridItemDestroyableAnimRig._cachedRtClass) {
            GridItemDestroyableAnimRig._cachedRtClass = RtClass.create("GridItemDestroyableAnimRig", GravestoneAnimRig.getStaticClass());
            GridItemDestroyableAnimRig.registerReflection();
        }
        return GridItemDestroyableAnimRig._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemDestroyableAnimRig.ClassDescriptor;
        this.secondaryInterface = GridItemDestroyableAnimRig.ClassDescriptor + 296;
        if ((this.customUndamagedLayer & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        if ((this.customLayerRoot & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemDestroyableAnimRig.ClassDescriptor;
        this.secondaryInterface = GridItemDestroyableAnimRig.ClassDescriptor + 296;
        if ((this.customUndamagedLayer & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        if ((this.customLayerRoot & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        super.destroy();
        return Memory.release(this);
    }

    playIdleAnim(target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, skipSectionStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, skipSectionStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        result = this;
        workItemAlt = context;
        workItemAux = target;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        shouldJumpStep14 = false;
        enterBranchStep16 = false;
        enterBranchStep19 = false;
        shouldJumpStep29 = false;
        while (true) {
            shouldJumpStep28 = false;
            while (enterBranchStep19 || true) {
                enterBranchStep20 = Boolean(enterBranchStep19);
                shouldJumpStep27 = false;
                enterBranchStep36 = false;
                while (true) {
                    if (enterBranchStep36 || (enterBranchStep20 || (enterBranchStep16 || (result.totalDamageStates >= 1)))) {
                        enterBranchStep37 = Boolean(enterBranchStep36);
                        if (!enterBranchStep37) {
                            enterBranchStep21 = Boolean(enterBranchStep20);
                            if (!enterBranchStep21) {
                                enterBranchStep17 = Boolean(enterBranchStep16);
                                if (!enterBranchStep17) {
                                    localDataNext = this.cachedHandleFourth;
                                    localDataAux = this.cachedHandle;
                                    localData = localDataExtra | 1;
                                    localDataAlt = localDataSixth | 1;
                                    workItemFifth = 0;
                                    workItemSixth = this.customLayerRoot;
                                    workItemSeventh = this.customUndamagedLayer;
                                    workItemEighth = localDataNinth + 8;
                                    shouldJumpFirst = false;
                                    shouldJumpFifth = false;
                                    shouldJumpStep9 = false;
                                    shouldJumpStep13 = false;
                                }
                            }
                            shouldJumpStep26 = false;
                        }
                        do {
                            enterBranchStep38 = Boolean(enterBranchStep37);
                            if (!enterBranchStep38) {
                                skipSectionStep22 = Boolean(enterBranchStep21);
                                if (!skipSectionStep22) {
                                    skipSectionStep18 = Boolean(enterBranchStep17);
                                }
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        localDataSixth = 0;
                                    }
                                }
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        localDataSeventh = 0;
                                    }
                                }
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        localDataEighth = 0;
                                    }
                                }
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        workItem = Memory.readUint8(workItemSixth);
                                    }
                                }
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        shouldJumpFourth = false;
                                    }
                                }
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        shouldJumpEighth = false;
                                    }
                                }
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep18) {
                                        shouldJumpStep12 = false;
                                    }
                                }
                                shouldJumpStep32 = false;
                            }
                            enterBranchStep47 = false;
                            while (true) {
                                if (enterBranchStep47 || (enterBranchStep38 || (!skipSectionStep22))) {
                                    enterBranchStep48 = Boolean(enterBranchStep47);
                                    if (!enterBranchStep48) {
                                        enterBranchStep39 = Boolean(enterBranchStep38);
                                        if (!enterBranchStep39) {
                                            shouldJumpStep31 = false;
                                        }
                                    }
                                    if (enterBranchStep48 || (enterBranchStep39 || (!skipSectionStep18))) {
                                        enterBranchStep49 = Boolean(enterBranchStep48);
                                        if (!enterBranchStep49) {
                                            enterBranchStep40 = Boolean(enterBranchStep39);
                                            if (!enterBranchStep40) {
                                                shouldJumpStep30 = false;
                                            }
                                        }
                                        if (enterBranchStep49 || (enterBranchStep40 || ((workItem & 1) == 0))) {
                                            enterBranchStep50 = Boolean(enterBranchStep49);
                                            if (!enterBranchStep50) {
                                                enterBranchStep41 = Boolean(enterBranchStep40);
                                                if (!enterBranchStep41) {
                                                    if ((workItem >> 1) == 0) {
                                                        shouldJumpStep30 = true;
                                                    }
                                                }
                                            }
                                            if (enterBranchStep50 || (enterBranchStep41 || (!shouldJumpStep30))) {
                                                if (!enterBranchStep50) {
                                                    enterBranchStep42 = Boolean(enterBranchStep41);
                                                }
                                                enterBranchStep47 = false;
                                                if (!enterBranchStep42) {
                                                    workItem = Memory.readUint8(workItemSeventh);
                                                }
                                                if (!enterBranchStep42) {
                                                    if ((workItem & 1) != 0) {
                                                        shouldJumpStep12 = true;
                                                    }
                                                }
                                                if (enterBranchStep42 || (!shouldJumpStep12)) {
                                                    enterBranchStep43 = Boolean(enterBranchStep42);
                                                    if (!enterBranchStep43) {
                                                        workItemNext = workItem >> 1;
                                                        if ((workItemAux) != 0) {
                                                            shouldJumpEighth = true;
                                                        }
                                                    }
                                                    if (enterBranchStep43 || (!shouldJumpEighth)) {
                                                        enterBranchStep36 = false;
                                                        if (workItemNext == 0) {
                                                            shouldJumpEighth = true;
                                                        }
                                                        if (!shouldJumpEighth) {
                                                            if (localDataSixth == workItemSeventh) {
                                                                shouldJumpFourth = true;
                                                            }
                                                            if (!shouldJumpFourth) {
                                                                StringUtils.assign(localDataSixth, ((((workItem) & 1) == 0) ? localDataNext : this.cachedHandleSixth), ((((workItem) & 1) == 0) ? (workItem >> 1) : this.cachedHandleFifth));
                                                                shouldJumpFourth = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep30) {
                                            shouldJumpStep31 = true;
                                        }
                                    }
                                    if (shouldJumpStep31) {
                                        shouldJumpStep32 = true;
                                    }
                                }
                                shouldJumpStep46 = false;
                                if (!shouldJumpStep32) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep18) {
                                            if (shouldJumpStep12) {
                                                shouldJumpStep13 = true;
                                                break;
                                            }
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep18) {
                                            if (shouldJumpEighth) {
                                                shouldJumpStep9 = true;
                                                break;
                                            }
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep18) {
                                            if (shouldJumpFourth) {
                                                shouldJumpFifth = true;
                                                break;
                                            }
                                        }
                                    }
                                    shouldJumpStep45 = false;
                                    if (!skipSectionStep22) {
                                        shouldJumpStep44 = false;
                                        if (!skipSectionStep18) {
                                            if (this.cachedHandleSecondary != 0) {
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
                                    enterBranchStep47 = true;
                                    continue;
                                }
                                break;
                            }
                            shouldJumpStep25 = false;
                            if (!skipSectionStep22) {
                                shouldJumpStep24 = false;
                                if (!skipSectionStep18) {
                                    shouldJumpStep23 = false;
                                    if ((workItemAux) != 0) {
                                        Engine.executeHelperVariant725("damage%i", (workItemAux), localDataExtra);
                                        if ((localDataSixth & 1) == 0) {
                                            shouldJumpStep23 = true;
                                        }
                                        if (!shouldJumpStep23) {
                                            Memory.writeUint8(localDataEighth, 0);
                                            localDataSeventh = 0;
                                        }
                                    } else {
                                        localDataExtra = 0;
                                        localDataExtra = 18;
                                        localDataFifth = 0;
                                        Memory.writeUint8(localData, 8, 100);
                                        Memory.writeInt64(localData, Memory.readInt64("undamaged"));
                                        localDataSixth = 0;
                                    }
                                    if (shouldJumpStep23) {
                                        shouldJumpStep24 = true;
                                    }
                                }
                                if (shouldJumpStep24) {
                                    shouldJumpStep25 = true;
                                }
                            }
                            if (shouldJumpStep25) {
                                shouldJumpStep26 = true;
                                break;
                            }
                            if (!skipSectionStep22) {
                                if (!skipSectionStep18) {
                                    Engine.executeHelperVariant46(localDataSixth, 0);
                                }
                            }
                            if (!skipSectionStep22) {
                                if (!skipSectionStep18) {
                                    localDataEighth = localDataFifth;
                                }
                            }
                            if (!skipSectionStep22) {
                                if (!skipSectionStep18) {
                                    Memory.writeBlock128(localDataSixth, Memory.readBlock128(localDataExtra));
                                }
                            }
                            if (!skipSectionStep22) {
                                if (!skipSectionStep18) {
                                    if (((workItemAlt) & 1) != 0) {
                                        shouldJumpFirst = true;
                                        break;
                                    }
                                }
                            }
                            skipSectionStep22 = false;
                            enterBranchStep19 = false;
                            if (!skipSectionStep18) {
                                queryResultNext = PopAnimRig.setLayerVisible(this, localDataSixth, ((workItemAux) == (workItemFifth)));
                            }
                            if (!skipSectionStep18) {
                                result = queryResultNext;
                            }
                            skipSectionStep18 = false;
                            enterBranchStep16 = false;
                            if ((localDataSixth & 1) != 0) {
                                queryResult = Memory.release(localDataEighth);
                                result = queryResult;
                            }
                            workItemFifth = (workItemFifth) + 1;
                        } while (workItemFifth < this.totalDamageStates);
                        if (shouldJumpStep26) {
                            shouldJumpStep27 = true;
                        }
                        if (!shouldJumpStep27) {
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                            if (!shouldJumpStep14) {
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep27) {
                        shouldJumpStep28 = true;
                        break;
                    }
                    if (!shouldJumpStep14) {
                        skipSectionStep11 = Boolean(shouldJumpStep10);
                        if (!skipSectionStep11) {
                            skipSectionSeventh = Boolean(shouldJumpSixth);
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionSeventh) {
                                enterBranchThird = Boolean(shouldJumpSecond);
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionSeventh) {
                                if (!enterBranchThird) {
                                    return result;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!skipSectionSeventh) {
                            if (!enterBranchThird) {
                                workItemNext = this.cachedHandleFifth;
                            }
                        }
                    }
                    shouldJumpStep35 = false;
                    if (!skipSectionStep11) {
                        shouldJumpStep34 = false;
                        if (!skipSectionSeventh) {
                            shouldJumpStep33 = false;
                            if (!enterBranchThird) {
                                if ((workItemAux) == 0) {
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
                skipSectionStep11 = false;
                if (!skipSectionSeventh) {
                    if (!enterBranchThird) {
                        Engine.executeHelperVariant725("%i", (workItemAux), localDataExtra);
                    }
                }
                if (!skipSectionSeventh) {
                    if (!enterBranchThird) {
                        queryResultAlt = Engine.executeHelperVariant141(localDataExtra, 0, (((this.customLayerRoot & 1) == 0) ? localDataAux : this.cachedHandleTertiary), (((this.customLayerRoot & 1) == 0) ? (this.customLayerRoot >> 1) : this.cachedHandleSecondary));
                    }
                }
                if (!skipSectionSeventh) {
                    if (!enterBranchThird) {
                        localDataSlot11 = Memory.readInt64(queryResultAlt, 8);
                    }
                }
                if (!skipSectionSeventh) {
                    if (!enterBranchThird) {
                        localDataTenth = Memory.readInt64(queryResultAlt, 1);
                    }
                }
                if (!skipSectionSeventh) {
                    if (!enterBranchThird) {
                        Memory.writeInt64(queryResultAlt, 0);
                    }
                }
                if (!skipSectionSeventh) {
                    if (!enterBranchThird) {
                        Memory.writeInt64(queryResultAlt, 8, 0);
                    }
                }
                if (!skipSectionSeventh) {
                    if (!enterBranchThird) {
                        Memory.writeInt64(queryResultAlt, 16, 0);
                    }
                }
                if (!skipSectionSeventh) {
                    if (!enterBranchThird) {
                        workItemExtra = Memory.readUint8(queryResultAlt);
                    }
                }
                if (!skipSectionSeventh) {
                    if (!enterBranchThird) {
                        if ((localDataSixth & 1) == 0) {
                            localDataSixth = 0;
                        } else {
                            Memory.writeUint8(localDataEighth, 0);
                            localDataSeventh = 0;
                        }
                    }
                }
                if (!skipSectionSeventh) {
                    if (!enterBranchThird) {
                        Engine.executeHelperVariant46(localDataSixth, 0);
                    }
                }
                if (!skipSectionSeventh) {
                    if (!enterBranchThird) {
                        localDataSixth = workItemExtra;
                    }
                }
                if (!skipSectionSeventh) {
                    if (!enterBranchThird) {
                        localDataSlot11 = 0;
                    }
                }
                if (!skipSectionSeventh) {
                    if (!enterBranchThird) {
                        localDataTenth = 0;
                    }
                }
                if (!skipSectionSeventh) {
                    if (!enterBranchThird) {
                        Memory.writeInt64(localDataAlt, 7, localDataSlot11);
                    }
                }
                if (!skipSectionSeventh) {
                    if (!enterBranchThird) {
                        Memory.writeInt64(localDataAlt, localDataTenth);
                    }
                }
                skipSectionSeventh = false;
                shouldJumpStep15 = false;
                if (enterBranchThird || (((workItemAlt) & 1) != 0)) {
                    Memory.writeInt32(workItemEighth, 24, 0);
                    Memory.writeInt64(workItemEighth, 8, 0);
                    Memory.writeInt64(workItemEighth, 16, 0);
                    Memory.writeInt64(workItemEighth, 0);
                    queryResultAux = PopAnimRig.playClipWithCallback(this, localDataSixth, 0, localDataNinth);
                    result = queryResultAux;
                    shouldJumpStep15 = true;
                }
                if (shouldJumpStep15) {
                    enterBranchStep16 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep28) {
                shouldJumpStep29 = true;
                break;
            }
            enterBranchStep19 = true; continue;
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemDestroyableAnimRig", 648);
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
