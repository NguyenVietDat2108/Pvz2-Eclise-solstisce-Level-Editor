/**
 * PlantAnimRig_RedStinger extends PlantAnimRig
 * Hierarchy: PlantAnimRig_RedStinger -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_RedStinger extends PlantAnimRig {
    constructor() {
        super();
        this.locState = -1;
        this.lastPlayedIdleAnim = "";
        this.attackHandle = null;
        this.onAttackStopped = null;
        this.cachedHandle = null;
        this.isStateFlagActive = false;
        this.cachedHandleSecondary = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.isStateFlagActiveTertiary = false;
    }

    getRtClass() {
        if (!PlantAnimRig_RedStinger._cachedRtClass) {
            PlantAnimRig_RedStinger._cachedRtClass = RtClass.create("PlantAnimRig_RedStinger", PlantAnimRig.getStaticClass());
            PlantAnimRig_RedStinger.registerReflection();
        }
        return PlantAnimRig_RedStinger._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_RedStinger.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_RedStinger.ClassDescriptor + 576;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        WeakRef.clear(this.onAttackStopped);
        if ((this.lastPlayedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_RedStinger.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_RedStinger.ClassDescriptor + 576;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        WeakRef.clear(this.onAttackStopped);
        if ((this.lastPlayedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    playAttackAnim() {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, skipSectionStep21 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, skipSectionStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, shouldJumpStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, skipSectionStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localDataSlot23 = 0;
        localDataSlot22 = 0;
        workItem = this.locState;
        workItemNext = this;
        shouldJumpSecond = false;
        shouldJumpStep16 = false;
        shouldJumpStep29 = false;
        if (workItem != 2) {
            workItemAlt = localDataSlot16;
            shouldJumpFirst = false;
            shouldJumpStep14 = false;
            shouldJumpStep25 = false;
            if ((workItem) != 1) {
                if ((workItem) != 0) {
                    shouldJumpFirst = true;
                }
                shouldJumpStep13 = false;
                shouldJumpStep24 = false;
                if (!shouldJumpFirst) {
                    localDataSlot20 = 0;
                    localDataSlot21 = 0;
                    localDataSlot20 = 14;
                    Memory.writeInt64(workItemAlt, 49, StringUtils.packAscii("idle1_1"));
                    PopAnim.hasLayerOrImage(localDataSlot22, localDataSlot20, 20);
                    localDataSlot18 = 0;
                    localDataSlot19 = 0;
                    localDataSlot18 = 14;
                    Memory.writeInt64(workItemAlt, 25, StringUtils.packAscii("idle1_2"));
                    PopAnim.hasLayerOrImage(localDataSlot22, localDataSlot18, 10);
                    if ((localDataSlot18 & 1) == 0) {
                        shouldJumpStep13 = true;
                    }
                    shouldJumpStep23 = false;
                    if (!shouldJumpStep13) {
                        result = localDataSlot19;
                        shouldJumpStep23 = true;
                    }
                    if (shouldJumpStep23) {
                        shouldJumpStep24 = true;
                    }
                }
                if (shouldJumpStep24) {
                    shouldJumpStep25 = true;
                }
                if (!shouldJumpStep25) {
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                }
            }
            if (shouldJumpStep25) {
                shouldJumpStep29 = true;
            }
            if (!shouldJumpStep29) {
                if (shouldJumpStep14) {
                    shouldJumpStep16 = true;
                }
                shouldJumpStep28 = false;
                if (!shouldJumpStep16) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpStep15 = false;
                    shouldJumpStep27 = false;
                    if (!shouldJumpSecond) {
                        localDataSlot16 = 0;
                        localDataSlot17 = 0;
                        localDataSlot16 = 14;
                        Memory.writeInt64(workItemAlt, 1, StringUtils.packAscii("idle2_1"));
                        PopAnim.hasLayerOrImage(localDataSlot22, localDataSlot16, 20);
                        localDataSlot14 = 0;
                        localDataSlot15 = 0;
                        localDataSlot14 = 14;
                        PopAnim.hasLayerOrImage(localDataSlot22, localDataSlot14, 10);
                        if ((localDataSlot14 & 1) == 0) {
                            shouldJumpStep15 = true;
                        }
                        shouldJumpStep26 = false;
                        if (!shouldJumpStep15) {
                            result = localDataSlot15;
                            shouldJumpStep26 = true;
                        }
                        if (shouldJumpStep26) {
                            shouldJumpStep27 = true;
                        }
                    }
                    if (shouldJumpStep27) {
                        shouldJumpStep28 = true;
                    }
                    if (!shouldJumpStep28) {
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                    }
                }
                if (shouldJumpStep28) {
                    shouldJumpStep29 = true;
                }
            }
        }
        enterBranchStep32 = Boolean(shouldJumpStep29);
        if (!enterBranchStep32) {
            skipSectionStep21 = Boolean(shouldJumpStep16);
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                skipSectionThird = Boolean(shouldJumpSecond);
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                if (!skipSectionThird) {
                    localDataSlot12 = 0;
                }
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                if (!skipSectionThird) {
                    localDataSlot13 = 0;
                }
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                if (!skipSectionThird) {
                    localDataNinth = 0;
                }
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                if (!skipSectionThird) {
                    localDataSlot11 = 12;
                }
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                if (!skipSectionThird) {
                    localDataTenth = 0;
                }
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                if (!skipSectionThird) {
                    workItem = this.currentDamageStateIndex;
                }
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                if (!skipSectionThird) {
                    stepGuard: {
                        if (workItem != 1) {
                            if ((workItem) != 2) {
                                if ((workItem) != 3) break stepGuard;
                                StringUtils.assign(localDataNinth, "dmg3_", 5);
                                break stepGuard;
                            }
                            StringUtils.assign(localDataNinth, "dmg2_", 5);
                        } else {
                            StringUtils.assign(localDataNinth, "dmg1_", 5);
                        }
                    }
                }
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                if (!skipSectionThird) {
                    Engine.executeHelperVariant94(localDataSlot11, localDataNinth, localDataFifth);
                }
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                if (!skipSectionThird) {
                    queryResult = Engine.executeHelperVariant69(localDataFifth, "1", 1);
                }
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                if (!skipSectionThird) {
                    localDataEighth = Memory.readInt64(queryResult, 16);
                }
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                if (!skipSectionThird) {
                    Memory.writeBlock128(localDataSeventh, Memory.readBlock128(queryResult));
                }
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                if (!skipSectionThird) {
                    Memory.writeInt64(queryResult, 0);
                }
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                if (!skipSectionThird) {
                    Memory.writeInt64(queryResult, 8, 0);
                }
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                if (!skipSectionThird) {
                    Memory.writeInt64(queryResult, 16, 0);
                }
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                if (!skipSectionThird) {
                    PopAnim.hasLayerOrImage(localDataSlot22, localDataSeventh, 20);
                }
            }
        }
        if (!enterBranchStep32) {
            if (!skipSectionStep21) {
                shouldJumpStep19 = false;
            }
        }
        shouldJumpStep45 = false;
        if (!enterBranchStep32) {
            shouldJumpStep44 = false;
            if (!skipSectionStep21) {
                shouldJumpStep43 = false;
                if (!skipSectionThird) {
                    shouldJumpStep18 = false;
                    shouldJumpStep42 = false;
                    stepGuardSecond: {
                        shouldJumpStep17 = false;
                        shouldJumpStep41 = false;
                        shouldJumpStep52 = false;
                        enterBranchStep57 = false;
                        while (true) {
                            enterBranchStep63 = false;
                            while (true) {
                                if (enterBranchStep63 || (enterBranchStep57 || ((localDataSeventh & 1) == 0))) {
                                    enterBranchStep64 = Boolean(enterBranchStep63);
                                    if (!enterBranchStep64) {
                                        enterBranchStep58 = Boolean(enterBranchStep57);
                                        if (!enterBranchStep58) {
                                            if ((localDataFifth & 1) != 0) {
                                                shouldJumpStep52 = true;
                                            }
                                        }
                                    }
                                    if (enterBranchStep64 || (enterBranchStep58 || (!shouldJumpStep52))) {
                                        if (!enterBranchStep64) {
                                            skipSectionStep59 = Boolean(enterBranchStep58);
                                        }
                                        enterBranchStep63 = false;
                                        if (!skipSectionStep59) {
                                            if ((localDataNinth & 1) != 0) break stepGuardSecond;
                                        }
                                        skipSectionStep59 = false;
                                        enterBranchStep57 = false;
                                        if ((localDataSlot11 & 1) != 0) {
                                            shouldJumpStep41 = true;
                                        }
                                        if (!shouldJumpStep41) {
                                            shouldJumpStep17 = true;
                                        }
                                    }
                                }
                                enterBranchStep53 = Boolean(shouldJumpStep52);
                                if (!enterBranchStep53) {
                                    if (shouldJumpStep41) {
                                        shouldJumpStep42 = true;
                                    }
                                }
                                shouldJumpStep56 = false;
                                shouldJumpStep62 = false;
                                if (enterBranchStep53 || (!shouldJumpStep42)) {
                                    enterBranchStep54 = Boolean(enterBranchStep53);
                                    if (!enterBranchStep54) {
                                        if (shouldJumpStep17) {
                                            shouldJumpStep18 = true;
                                        }
                                    }
                                    shouldJumpStep55 = false;
                                    shouldJumpStep61 = false;
                                    if (enterBranchStep54 || (!shouldJumpStep18)) {
                                        shouldJumpStep60 = false;
                                        if (!enterBranchStep54) {
                                            Memory.release(localDataEighth);
                                            if ((localDataFifth & 1) == 0) {
                                                shouldJumpStep60 = true;
                                            }
                                        }
                                        if (shouldJumpStep60) {
                                            shouldJumpStep61 = true;
                                        }
                                        if (!shouldJumpStep61) {
                                            Memory.release(localDataSixth);
                                            if ((localDataNinth & 1) == 0) {
                                                shouldJumpStep55 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep61) {
                                        shouldJumpStep62 = true;
                                    }
                                    if (!shouldJumpStep62) {
                                        if (shouldJumpStep55) {
                                            shouldJumpStep56 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep62) {
                                    enterBranchStep63 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep56) {
                                enterBranchStep57 = true;
                                continue;
                            }
                            break;
                        }
                    }
                    if (shouldJumpStep42) {
                        shouldJumpStep43 = true;
                    }
                    if (!shouldJumpStep43) {
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                        }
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
        enterBranchStep46 = Boolean(shouldJumpStep45);
        if (!enterBranchStep46) {
            if (!enterBranchStep32) {
                if (!skipSectionStep21) {
                    skipSectionStep20 = Boolean(shouldJumpStep19);
                }
            }
            if (!enterBranchStep32) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep20) {
                        if (!skipSectionThird) {
                            Memory.release(localDataTenth);
                        }
                    }
                }
            }
            enterBranchStep33 = false;
            shouldJumpStep40 = false;
        }
        while (enterBranchStep46 || true) {
            enterBranchStep47 = Boolean(enterBranchStep46);
            if (!enterBranchStep47) {
                shouldJumpStep39 = false;
            }
            if (enterBranchStep47 || (enterBranchStep33 || (enterBranchStep32 || (!skipSectionStep21)))) {
                enterBranchStep48 = Boolean(enterBranchStep47);
                if (!enterBranchStep48) {
                    enterBranchStep34 = Boolean(enterBranchStep33);
                    shouldJumpStep38 = false;
                    if (!enterBranchStep34) {
                        if (enterBranchStep32) {
                            shouldJumpStep38 = true;
                        }
                    }
                    if (shouldJumpStep38) {
                        shouldJumpStep39 = true;
                    }
                }
                if (enterBranchStep48 || (!shouldJumpStep39)) {
                    enterBranchStep49 = Boolean(enterBranchStep48);
                    if (enterBranchStep49 || (enterBranchStep34 || (!skipSectionStep20))) {
                        enterBranchStep50 = Boolean(enterBranchStep49);
                        if (!enterBranchStep50) {
                            enterBranchStep35 = Boolean(enterBranchStep34);
                        }
                        if (enterBranchStep50 || (enterBranchStep35 || (!skipSectionThird))) {
                            enterBranchStep51 = Boolean(enterBranchStep50);
                            if (!enterBranchStep51) {
                                enterBranchStep36 = Boolean(enterBranchStep35);
                            }
                            if (enterBranchStep51 || (enterBranchStep36 || ((localDataSlot11 & 1) != 0))) {
                                if (!enterBranchStep51) {
                                    skipSectionStep37 = Boolean(enterBranchStep36);
                                }
                                if (!skipSectionStep37) {
                                    result = localDataSlot13;
                                }
                                skipSectionStep37 = false;
                                enterBranchStep33 = false;
                                Memory.release(result);
                            }
                        }
                    }
                }
            }
            if (shouldJumpStep39) {
                shouldJumpStep40 = true;
                break;
            }
            if (!skipSectionStep21) {
                skipSectionStep20 = false;
            }
            skipSectionStep21 = false;
            shouldJumpStep31 = false;
            repeatStep22: while (true) {
                if (!skipSectionThird) {
                    PlantAnimRig_RedStinger.processBonkchoyStep(localDataSlot22, this.lastPlayedIdleAnim, localDataSlot11);
                }
                if (!skipSectionThird) {
                    localDataAux = Sexy_Delegate1_std_string_const.ClassDescriptor;
                }
                if (!skipSectionThird) {
                    queryResultNext = PopAnimRig.playClip(this, localDataSlot11, 0, localDataAux);
                }
                if (!skipSectionThird) {
                    workItemAlt = this.lastPlayedIdleAnim;
                }
                enterBranchFifth = false;
                while (true) {
                    enterBranchStep9 = false;
                    while (true) {
                        if (enterBranchStep9 || (enterBranchFifth || (!skipSectionThird))) {
                            enterBranchStep10 = Boolean(enterBranchStep9);
                            if (!enterBranchStep10) {
                                enterBranchSixth = Boolean(enterBranchFifth);
                            }
                            if (enterBranchStep10 || (enterBranchSixth || (queryResultNext != -1))) {
                                enterBranchStep11 = Boolean(enterBranchStep10);
                                if (!enterBranchStep11) {
                                    skipSectionSeventh = Boolean(enterBranchSixth);
                                    if (!skipSectionSeventh) {
                                        workItem = localDataSlot11;
                                    }
                                    if (!skipSectionSeventh) {
                                        if (workItemAlt != workItem) {
                                            StringUtils.assign(workItemAlt, (((localDataSlot11 & 1) == 0) ? (workItem | 1) : localDataSlot13), (((localDataSlot11 & 1) == 0) ? (localDataSlot11 >> 1) : localDataSlot12));
                                        }
                                    }
                                    if (!skipSectionSeventh) {
                                        if (this.state != 1) {
                                            Memory.writeFloat64(this.state, 5e-324);
                                        }
                                    }
                                    if (!skipSectionSeventh) {
                                        workItemNext = 1;
                                    }
                                }
                                if (enterBranchStep11 || (!skipSectionSeventh)) {
                                    enterBranchStep12 = Boolean(enterBranchStep11);
                                    if (enterBranchStep12 || ((localDataSlot11 & 1) != 0)) {
                                        enterBranchStep9 = false;
                                        Memory.release(localDataSlot13);
                                    }
                                }
                                skipSectionSeventh = false;
                                enterBranchFifth = false;
                                if (localDataAlt != 0) {
                                    result = localDataNext;
                                    if (result != 0) {
                                        Memory.release(result);
                                    }
                                }
                                localDataNext = 0;
                                workItemAlt = localDataSlot22;
                                if (workItemAlt == 0) return (workItemNext);
                                workItem = localDataSlot23;
                                if (workItem == workItemAlt) {
                                    result = workItemAlt;
                                    localDataSlot23 = workItemAlt;
                                    Memory.release(result);
                                    return workItemNext;
                                }
                                workItemAux = workItem;
                                do {
                                    workItemAux = workItemAux - 32;
                                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 16));
                                    }
                                    workItem = workItemAux;
                                } while (workItemAlt != workItem);
                                result = localDataSlot22;
                                localDataSlot23 = workItemAlt;
                                Memory.release(result);
                                return workItemNext;
                            }
                        }
                        if (!skipSectionThird) {
                            workItemNext = 0;
                        }
                        shouldJumpEighth = false;
                        if (!skipSectionThird) {
                            if ((localDataSlot11 & 1) != 0) {
                                shouldJumpEighth = true;
                            }
                        }
                        if (shouldJumpEighth) {
                            enterBranchStep9 = true;
                            continue;
                        }
                        break;
                    }
                    shouldJumpFourth = false;
                    if (!skipSectionThird) {
                        shouldJumpFourth = true;
                    }
                    if (shouldJumpFourth) {
                        enterBranchFifth = true;
                        continue;
                    }
                    break;
                }
                skipSectionThird = false;
                localData = 0;
                localDataExtra = 0;
                localData = 14;
                PopAnim.hasLayerOrImage(localDataSlot22, localData, 20);
                shouldJumpStep30 = false;
                if ((localData & 1) != 0) {
                    result = localDataExtra;
                    shouldJumpStep30 = true;
                }
                if (shouldJumpStep30) {
                    shouldJumpStep31 = true;
                    break;
                }
                continue repeatStep22;
                break;
            }
            if (shouldJumpStep31) {
                enterBranchStep33 = true;
                continue;
            }
            break;
        }
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 0;
        workItemAlt = this.locState;
        stepGuard: {
            if (workItemAlt != 1) {
                if ((workItemAlt) != 0) break stepGuard;
                StringUtils.assign(localDataFifth, "attack1", 7);
            } else {
                StringUtils.assign(localDataFifth, "attack2", 7);
            }
        }
        WeakRef.copy(entityWeakRef, targetPlant);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItemFifth = targetPlant + 8;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItemFifth, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItemFifth));
            } else {
                workItemAux = Memory.readInt64(targetPlant, 16);
                if (workItemAux >= -16) break stepGuardSecond;
                targetX = targetPlant.positionX;
                shouldJumpFirst = false;
                if (workItemAux < 23) {
                    localDataNext = workItemAux << 1;
                    workItemExtra = result + 1;
                    if (workItemAux != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, targetX, workItemAux);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(targetPlant + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(targetPlant + 40));
                queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
                workItemAux = queryResult;
                WeakRef.clear(entityWeakRef);
                this.attackHandle = workItemAux;
                WeakRef.copyAssign(this.onAttackStopped, targetPlant);
                if (this.onAttackStopped != targetPlant) {
                    workItem = (((Memory.readUint8(targetPlant, 8)) & 1) != 0) ? targetPlant.positionX : (workItemFifth + 1);
                    workItemNext = (((Memory.readUint8(targetPlant, 8)) & 1) == 0) ? ((Memory.readUint8(targetPlant, 8)) >> 1) : Memory.readInt64(targetPlant, 16);
                    StringUtils.assign(this.isStateFlagActive, workItem, workItemNext);
                }
                Memory.writeBlock128(this.cachedHandleTertiary, Memory.readBlock128((targetPlant + 40) + 12));
                this.isStateFlagActiveSecondary = Memory.readBlock128(targetPlant + 40);
                this.cachedHandleFourth = targetPlant.maxBaseHealth;
                this.isStateFlagActiveTertiary = Memory.readUint8(targetPlant, 80);
                if (this.state != 2) {
                    Memory.writeFloat64(this.state, 1e-323);
                }
                return (workItemAux) != -1;
            }
        }
        RuntimeError.throwLengthError();
    }

    playPreviewIdleAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 14;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

    updatePlantLayerVisibility() {
        return (this.locState == 2) ? 3 : 0;
    }

    getPlantFoodIntroClipName(outResult) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        NativeRuntime.std_to_string((this.locState + 1), computedMetric);
        let queryResult = Engine.executeHelperVariant141(computedMetric, 0, "plantfood", 9);
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResult, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResult));
        Memory.writeInt64(queryResult, 8, 0);
        Memory.writeInt64(queryResult, 16, 0);
        Memory.writeInt64(queryResult, 0);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    getPlantFoodLoopClipName(outResult) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        NativeRuntime.std_to_string((this.locState + 1), computedMetric);
        let queryResult = Engine.executeHelperVariant141(computedMetric, 0, "loop_plantfood", 14);
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResult, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResult));
        Memory.writeInt64(queryResult, 8, 0);
        Memory.writeInt64(queryResult, 16, 0);
        Memory.writeInt64(queryResult, 0);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    getPlantFoodOutroClipName(outResult) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        NativeRuntime.std_to_string((this.locState + 1), computedMetric);
        let queryResult = Engine.executeHelperVariant141(computedMetric, 0, "end_plantfood", 13);
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResult, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResult));
        Memory.writeInt64(queryResult, 8, 0);
        Memory.writeInt64(queryResult, 16, 0);
        Memory.writeInt64(queryResult, 0);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static processBonkchoyStep(zombie, target, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, randomRoll = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let localData = 0;
        targetX = target;
        workItemAux = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemSixth = outResult;
        workItemSeventh = zombie;
        workItemSlot11 = Memory.readInt64(zombie);
        shouldJumpEighth = false;
        stepGuardThird: {
            shouldJumpStep14 = false;
            stepGuardSecond: {
                shouldJumpStep13 = false;
                if (workItemAux != 0) {
                    workItem = (((Memory.readUint8(targetX)) & 1) == 0) ? ((Memory.readUint8(targetX)) >> 1) : Memory.readInt64(targetX, 8);
                    workItemEighth = workItem;
                    workItemNinth = (((Memory.readUint8(targetX)) & 1) != 0) ? Memory.readInt64(targetX, 16) : (targetX + 1);
                    workItemTenth = 0;
                    workItemSlot12 = workItemAux >> 5;
                    shouldJumpStep12 = false;
                    do {
                        workItemNext = (((Memory.readUint8(workItemSlot11 + (workItemTenth << 5))) & 1) == 0) ? ((Memory.readUint8(workItemSlot11 + (workItemTenth << 5))) >> 1) : Memory.readInt64((workItemSlot11 + (workItemTenth << 5)) + 8);
                        workItemAlt = workItemSlot11 + (workItemTenth << 5);
                        workItemAux = (Memory.readUint8(workItemSlot11 + (workItemTenth << 5))) >> 1;
                        workItemExtra = Memory.readUint8(workItemSlot11 + (workItemTenth << 5));
                        shouldJumpStep11 = false;
                        stepGuard: {
                            shouldJumpStep10 = false;
                            if (workItemNext == workItemEighth) {
                                result = (((workItemExtra) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                                shouldJumpStep9 = false;
                                if (((workItemExtra) & 1) == 0) {
                                    if (workItemEighth == 0) {
                                        shouldJumpStep9 = true;
                                    }
                                    if (!shouldJumpStep9) {
                                        workItemAlt = workItemAlt + 1;
                                        workItemAux = -workItemAux;
                                        workItemExtra = workItemNinth;
                                        do {
                                            if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItemExtra))) break stepGuard;
                                            workItemAlt = workItemAlt + 1;
                                            workItemAux = workItemAux + 1;
                                            workItemExtra = workItemExtra + 1;
                                        } while (workItemAux != 0);
                                        break stepGuardSecond;
                                    }
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    if (workItemEighth == 0) {
                                        shouldJumpStep10 = true;
                                    }
                                    if (!shouldJumpStep10) {
                                        queryResultAlt = Memory.compare(result, workItemNinth, workItemEighth);
                                        result = queryResultAlt;
                                        if (result == 0) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                            break;
                        }
                        workItemTenth = workItemTenth + 1;
                    } while (workItemTenth < workItemSlot12);
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                }
                if (!shouldJumpStep14) {
                    queryResultAux = Engine.executeHelperVariant47(zombie, outResult);
                    return queryResultAux;
                }
            }
            enterBranchStep15 = Boolean(shouldJumpStep14);
            if (!enterBranchStep15) {
                shouldJumpFirst = false;
                shouldJumpSeventh = false;
            }
            if (enterBranchStep15 || (workItemTenth != -1)) {
                if (workItemSlot12 == 1) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    if (workItemSlot12 != 2) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        workItemAlt = workItemTenth == 0;
                    }
                }
            } else {
                queryResultAux = Engine.executeHelperVariant47(zombie, outResult);
                return queryResultAux;
                workItemAlt = 0;
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                skipSectionSecond = Boolean(shouldJumpFirst);
                repeatStep6: while (true) {
                    if (!skipSectionSecond) {
                        Memory.writeInt64(outResult, 8, 0);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(outResult, 16, 0);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(outResult, 0);
                    }
                    if (!skipSectionSecond) {
                        workItemAlt = workItemSlot11 + (workItemAlt << 5);
                    }
                    if (!skipSectionSecond) {
                        if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                            Memory.writeInt64(outResult, 16, Memory.readInt64(workItemAlt, 16));
                            Memory.writeBlock128(outResult, Memory.readBlock128(workItemAlt));
                        } else {
                            workItemSeventh = Memory.readInt64(workItemAlt, 8);
                            if (workItemSeventh >= -16) break stepGuardThird;
                            workItemEighth = Memory.readInt64(workItemAlt, 16);
                            if (workItemSeventh < 23) {
                                Memory.writeUint8(outResult, (workItemSeventh << 1));
                                workItemSixth = outResult + 1;
                                if (workItemSeventh != 0) {
                                    queryResultExtra = Memory.copy(workItemSixth, workItemEighth, workItemSeventh);
                                    result = queryResultExtra;
                                    Memory.writeUint8(workItemSixth + workItemSeventh, 0);
                                    return result;
                                }
                                Memory.writeUint8(workItemSixth + workItemSeventh, 0);
                                return result;
                            }
                            allocatedBuffer = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                            Memory.writeInt64(outResult, 8, workItemSeventh);
                            Memory.writeInt64(outResult, 16, allocatedBuffer);
                            Memory.writeInt64(outResult, (((workItemSeventh + 16) & 18446744073709551600) | 1));
                            workItemSixth = allocatedBuffer;
                            queryResultExtra = Memory.copy(workItemSixth, workItemEighth, workItemSeventh);
                            result = queryResultExtra;
                            Memory.writeUint8(workItemSixth + workItemSeventh, 0);
                        }
                    }
                    if (!skipSectionSecond) {
                        return result;
                    }
                    skipSectionSecond = false;
                    targetX = zombie.positionX - Memory.readInt32((workItemSlot11 + (workItemTenth << 5)) + 24);
                    if (zombie.positionZ != 0) {
                        queryResult = Engine.executeHelperVariant814();
                        result = queryResult;
                    } else {
                        localData = 0;
                        queryResultNext = RandomGenerator.getGlobal();
                        randomRoll = RandomGenerator.nextInt(localData, queryResultNext, localData);
                        result = randomRoll;
                    }
                    workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
                    workItemSlot11 = Memory.readInt64(zombie);
                    shouldJumpFifth = false;
                    if (workItemExtra != 0) {
                        workItemAlt = 0;
                        workItemAux = 0;
                        workItemExtra = workItemExtra >> 5;
                        workItemFifth = 24;
                        shouldJumpFourth = false;
                        do {
                            shouldJumpThird = false;
                            if (workItemTenth != workItemAlt) {
                                workItemAux = (Memory.readInt32(workItemSlot11 + workItemFifth)) + (workItemAux);
                                if ((result) < workItemAux) {
                                    shouldJumpThird = true;
                                }
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                                break;
                            }
                            workItemAlt = workItemAlt + 1;
                            workItemFifth = workItemFifth + 32;
                        } while (workItemAlt < workItemExtra);
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpFifth) {
                        continue repeatStep6;
                    }
                    workItemAlt = 18446744073709551615;
                    continue repeatStep6;
                    break;
                }
            }
        }
        RuntimeError.throwLengthError(outResult);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_RedStinger", 1184);
        }
    }

}
