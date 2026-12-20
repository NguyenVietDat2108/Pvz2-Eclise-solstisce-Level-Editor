/**
 * ZombieAnimRig_CowboyBasic extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_CowboyBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_CowboyBasic extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.dancing = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_CowboyBasic._cachedRtClass) {
            ZombieAnimRig_CowboyBasic._cachedRtClass = RtClass.create("ZombieAnimRig_CowboyBasic", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_CowboyBasic.registerReflection();
        }
        return ZombieAnimRig_CowboyBasic._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    onLayerStateChanged() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        super.onLayerStateChanged();
        Engine.executeHelperVariant299(this, localDataExtra);
        let queryResult = StringUtils.byteLength(EngineGlobals.staticSlot7);
        result = queryResult;
        workItem = queryResult;
        workItemNext = EngineGlobals.staticSlot7;
        workItemAlt = localDataExtra & 1;
        stepGuard: {
            if (result == ((workItemAlt == 0) ? (localDataExtra >> 1) : localData)) {
                if (workItem != 0) {
                    if (workItem == -1) break stepGuard;
                    queryResultNext = Memory.compare((((workItemAlt) == 0) ? (localDataExtra | 1) : localDataNext), workItemNext, workItem);
                    result = queryResultNext;
                    if (result != 0) {
                        if ((workItemAlt) != 0) {
                        queryResultAlt = Memory.release(localDataNext);
                        result = queryResultAlt;
                        }
                        return result;
                    }
                }
                WeakRef.initFromObject(entityWeakRef, 0);
                localDataAlt = 0;
                localDataAux = 0;
                this.playWalkAnim(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResultAux = this.processCowboyBasicStep();
                result = queryResultAux;
                workItemAlt = localDataExtra & 1;
            }
            if ((workItemAlt) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataExtra);
    }

    getPopAnimInstance() {
        let queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, computedMetric = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, skipSectionStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, enterBranchStep40 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, queryResultSixth = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Engine.executeHelperVariant299(this, localDataAlt);
        let queryResultEighth = StringUtils.byteLength(EngineGlobals.staticSlot8);
        workItem = queryResultEighth;
        workItemNext = ((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux;
        workItemAlt = EngineGlobals.staticSlot8;
        workItemAux = localDataAlt;
        shouldJumpStep23 = false;
        shouldJumpStep38 = false;
        stepGuardFourth: {
            shouldJumpStep22 = false;
            shouldJumpStep37 = false;
            stepGuardThird: {
                shouldJumpStep21 = false;
                shouldJumpStep36 = false;
                stepGuardSecond: {
                    shouldJumpStep20 = false;
                    shouldJumpStep35 = false;
                    stepGuard: {
                        shouldJumpStep39 = false;
                        if (workItem == workItemNext) {
                            if (workItem == 0) {
                                shouldJumpStep39 = true;
                            }
                            if (!shouldJumpStep39) {
                                if (workItem == -1) break stepGuard;
                                queryResultNinth = Memory.compare(((((workItemAux) & 1) == 0) ? (localDataAlt | 1) : localDataExtra), workItemAlt, workItem);
                                if (queryResultNinth == 0) {
                                    shouldJumpStep39 = true;
                                }
                            }
                        }
                        enterBranchStep40 = Boolean(shouldJumpStep39);
                        if (!enterBranchStep40) {
                            queryResult = StringUtils.byteLength(EngineGlobals.staticSlot9);
                            result = queryResult;
                            workItemAlt = EngineGlobals.staticSlot9;
                            shouldJumpStep24 = false;
                            if (result == workItemNext) {
                                if (workItemNext == 0) {
                                    shouldJumpStep24 = true;
                                }
                                if (!shouldJumpStep24) {
                                    if (workItemNext == -1) break stepGuardSecond;
                                    queryResultTenth = Memory.compare(((((workItemAux) & 1) == 0) ? (localDataAlt | 1) : localDataExtra), workItemAlt, workItemNext);
                                    result = queryResultTenth;
                                    if (result == 0) {
                                        shouldJumpStep24 = true;
                                    }
                                }
                            }
                            enterBranchStep25 = Boolean(shouldJumpStep24);
                            if (!enterBranchStep25) {
                                shouldJumpFirst = false;
                                if (workItemNext == 4) {
                                    if ((Memory.readInt32((((workItemAux) & 1) == 0) ? (localDataAlt | 1) : localDataExtra)) == StringUtils.packAscii("walk")) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                enterBranchSecond = Boolean(shouldJumpFirst);
                                shouldJumpStep19 = false;
                            }
                            shouldJumpStep34 = false;
                        }
                        do {
                            if (!enterBranchStep40) {
                                skipSectionStep26 = Boolean(enterBranchStep25);
                                if (!skipSectionStep26) {
                                    skipSectionThird = Boolean(enterBranchSecond);
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionThird) {
                                        queryResultNext = super.getPopAnimInstance();
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionThird) {
                                        result = queryResultNext;
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionThird) {
                                        if ((localDataAlt & 1) != 0) {
                                            queryResultAlt = Memory.release(localDataExtra);
                                            result = queryResultAlt;
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionThird) {
                                        return result;
                                    }
                                }
                            }
                            if (!skipSectionStep26) {
                                shouldJumpFifth = false;
                            }
                            if (!skipSectionStep26) {
                                shouldJumpEighth = false;
                            }
                            if (!skipSectionStep26) {
                                shouldJumpStep11 = false;
                            }
                            if (!skipSectionStep26) {
                                if (!skipSectionThird) {
                                    shouldJumpFourth = false;
                                    shouldJumpSeventh = false;
                                    shouldJumpStep10 = false;
                                    if (this.dancing != 0) {
                                        localDataSeventh = 0;
                                        localDataNext = 0;
                                        localData = 0;
                                        queryResultAux = StringUtils.byteLength(EngineGlobals.staticSlot9);
                                        workItemNext = EngineGlobals.staticSlot9;
                                        workItemAlt = queryResultAux;
                                        if (workItemAlt >= -16) break stepGuardThird;
                                        if (workItemAlt >= 23) {
                                            shouldJumpStep10 = true;
                                        }
                                        if (!shouldJumpStep10) {
                                            localData = workItemAlt << 1;
                                            workItemAux = computedMetric | 1;
                                            if (workItemAlt != 0) {
                                                shouldJumpSeventh = true;
                                            }
                                            if (!shouldJumpSeventh) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                    if (!shouldJumpStep11) {
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            if (shouldJumpFourth) {
                                                shouldJumpFifth = true;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep26) {
                                skipSectionStep12 = Boolean(shouldJumpStep11);
                            }
                            if (!skipSectionStep26) {
                                if (!skipSectionStep12) {
                                    skipSectionStep9 = Boolean(shouldJumpEighth);
                                }
                            }
                            if (!skipSectionStep26) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        skipSectionSixth = Boolean(shouldJumpFifth);
                                    }
                                }
                            }
                            if (!skipSectionStep26) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionSixth) {
                                            if (!skipSectionThird) {
                                                localDataSeventh = 0;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep26) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionSixth) {
                                            if (!skipSectionThird) {
                                                localDataNext = 0;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep26) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionSixth) {
                                            if (!skipSectionThird) {
                                                localData = 0;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep26) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionSixth) {
                                            if (!skipSectionThird) {
                                                queryResultExtra = StringUtils.byteLength(EngineGlobals.staticSlot7);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep26) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionSixth) {
                                            if (!skipSectionThird) {
                                                workItemNext = EngineGlobals.staticSlot7;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep26) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionSixth) {
                                            if (!skipSectionThird) {
                                                workItemAlt = queryResultExtra;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep26) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionSixth) {
                                            if (!skipSectionThird) {
                                                workItemExtra = Memory.readInt64(this.classDescriptor + 304);
                                            }
                                        }
                                    }
                                }
                            }
                            shouldJumpStep33 = false;
                            if (!skipSectionStep26) {
                                shouldJumpStep32 = false;
                                if (!skipSectionStep12) {
                                    shouldJumpStep31 = false;
                                    if (!skipSectionStep9) {
                                        shouldJumpStep30 = false;
                                        if (!skipSectionSixth) {
                                            shouldJumpStep29 = false;
                                            if (!skipSectionThird) {
                                                shouldJumpStep28 = false;
                                                if (workItemAlt < -16) {
                                                    shouldJumpStep27 = false;
                                                    if (workItemAlt < 23) {
                                                        localData = workItemAlt << 1;
                                                        workItemAux = computedMetric | 1;
                                                        if (workItemAlt != 0) {
                                                            shouldJumpStep27 = true;
                                                        }
                                                    } else {
                                                        allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                                        localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                                                        workItemAux = allocatedBuffer;
                                                        Memory.copy(workItemAux, workItemNext, workItemAlt);
                                                    }
                                                    if (shouldJumpStep27) {
                                                        shouldJumpStep28 = true;
                                                    }
                                                    if (!shouldJumpStep28) {
                                                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                                                        localDataNinth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                                                        queryResultSlot11 = FunctionPointer.invoke(workItemExtra)(this, computedMetric, 0, localDataNinth);
                                                        result = queryResultSlot11;
                                                        if ((localData & 1) != 0) {
                                                            queryResultFifth = Memory.release(localDataNext);
                                                            result = queryResultFifth;
                                                        }
                                                        if ((localDataAlt & 1) != 0) {
                                                            queryResultAlt = Memory.release(localDataExtra);
                                                            result = queryResultAlt;
                                                        }
                                                        return result;
                                                    }
                                                }
                                                if (shouldJumpStep28) {
                                                    shouldJumpStep29 = true;
                                                }
                                            }
                                            if (shouldJumpStep29) {
                                                shouldJumpStep30 = true;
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
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                                break;
                            }
                            if (!skipSectionStep26) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionSixth) {
                                            if (!skipSectionThird) {
                                                RuntimeError.throwLengthError(computedMetric);
                                            }
                                        }
                                    }
                                }
                            }
                            skipSectionStep26 = false;
                            shouldJumpStep18 = false;
                            if (!skipSectionStep12) {
                                shouldJumpStep17 = false;
                                if (!skipSectionStep9) {
                                    shouldJumpStep16 = false;
                                    if (!skipSectionSixth) {
                                        shouldJumpStep15 = false;
                                        if (!skipSectionThird) {
                                            shouldJumpStep14 = false;
                                            if (this.dancing == 0) {
                                                localDataSeventh = 0;
                                                localDataNext = 0;
                                                localData = 0;
                                                queryResultSixth = StringUtils.byteLength(EngineGlobals.staticSlot7);
                                                workItemNext = EngineGlobals.staticSlot7;
                                                workItemAlt = queryResultSixth;
                                                workItemExtra = Memory.readInt64(this.classDescriptor + 304);
                                                if (workItemAlt >= -16) break stepGuardFourth;
                                                shouldJumpStep13 = false;
                                                if (workItemAlt < 23) {
                                                    localData = workItemAlt << 1;
                                                    workItemAux = computedMetric | 1;
                                                    if (workItemAlt != 0) {
                                                        shouldJumpStep13 = true;
                                                    }
                                                } else {
                                                    allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                                                    workItemAux = allocatedBufferNext;
                                                    Memory.copy(workItemAux, workItemNext, workItemAlt);
                                                }
                                                if (shouldJumpStep13) {
                                                    shouldJumpStep14 = true;
                                                }
                                                if (!shouldJumpStep14) {
                                                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                                                    localDataEighth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                                                    queryResultSlot12 = FunctionPointer.invoke(workItemExtra)(this, computedMetric, 0, localDataEighth);
                                                    result = queryResultSlot12;
                                                    if ((localData & 1) != 0) {
                                                        queryResultFifth = Memory.release(localDataNext);
                                                        result = queryResultFifth;
                                                    }
                                                    if ((localDataAlt & 1) != 0) {
                                                        queryResultAlt = Memory.release(localDataExtra);
                                                        result = queryResultAlt;
                                                    }
                                                    return result;
                                                }
                                            }
                                            if (shouldJumpStep14) {
                                                shouldJumpStep15 = true;
                                            }
                                        }
                                        if (shouldJumpStep15) {
                                            shouldJumpStep16 = true;
                                        }
                                    }
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                    }
                                }
                                if (shouldJumpStep17) {
                                    shouldJumpStep18 = true;
                                }
                            }
                            if (shouldJumpStep18) {
                                shouldJumpStep19 = true;
                                break;
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionStep9) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            if ((localDataAlt & 1) != 0) {
                                                queryResultAlt = Memory.release(localDataExtra);
                                                result = queryResultAlt;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionStep9) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            return result;
                                        }
                                    }
                                }
                            }
                            skipSectionStep12 = false;
                            if (!skipSectionStep9) {
                                if (!skipSectionSixth) {
                                    if (!skipSectionThird) {
                                        allocatedBufferAlt = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                    }
                                }
                            }
                            if (!skipSectionStep9) {
                                if (!skipSectionSixth) {
                                    if (!skipSectionThird) {
                                        localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                                    }
                                }
                            }
                            if (!skipSectionStep9) {
                                if (!skipSectionSixth) {
                                    if (!skipSectionThird) {
                                        workItemAux = allocatedBufferAlt;
                                    }
                                }
                            }
                            skipSectionStep9 = false;
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.copy(workItemAux, workItemNext, workItemAlt);
                                }
                            }
                            skipSectionSixth = false;
                            if (!skipSectionThird) {
                                Memory.writeUint8(workItemAux + workItemAlt, 0);
                            }
                            if (!skipSectionThird) {
                                localDataTenth = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                            }
                            if (!skipSectionThird) {
                                queryResultSlot13 = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataTenth);
                            }
                            if (!skipSectionThird) {
                                result = queryResultSlot13;
                            }
                            if (!skipSectionThird) {
                                if ((localData & 1) != 0) {
                                    queryResultFifth = Memory.release(localDataNext);
                                    result = queryResultFifth;
                                }
                            }
                            if (!skipSectionThird) {
                                if ((localDataAlt & 1) != 0) {
                                    queryResultAlt = Memory.release(localDataExtra);
                                    result = queryResultAlt;
                                }
                            }
                            if (!skipSectionThird) {
                                return result;
                            }
                            skipSectionThird = false;
                        } while (this.dancing == 0);
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            if (shouldJumpStep19) {
                                shouldJumpStep20 = true;
                            }
                            if (!shouldJumpStep20) {
                                WeakRef.initFromObject(entityWeakRef, 0);
                                localDataFifth = 0;
                                localDataSixth = 0;
                                this.playWalkAnim(entityWeakRef);
                                WeakRef.clear(entityWeakRef);
                                queryResultSeventh = this.processCowboyBasicStep();
                                result = queryResultSeventh;
                                if ((localDataAlt & 1) != 0) {
                                    queryResultAlt = Memory.release(localDataExtra);
                                    result = queryResultAlt;
                                }
                                return result;
                            }
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep36 = true;
                    }
                    if (!shouldJumpStep36) {
                        if (shouldJumpStep20) {
                            shouldJumpStep21 = true;
                        }
                        if (!shouldJumpStep21) {
                            RuntimeError.throwLengthError(localDataAlt);
                        }
                    }
                }
                if (shouldJumpStep36) {
                    shouldJumpStep37 = true;
                }
                if (!shouldJumpStep37) {
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                    }
                    if (!shouldJumpStep22) {
                        RuntimeError.throwLengthError(localDataAlt);
                    }
                }
            }
            if (shouldJumpStep37) {
                shouldJumpStep38 = true;
            }
            if (!shouldJumpStep38) {
                if (shouldJumpStep22) {
                    shouldJumpStep23 = true;
                }
                if (!shouldJumpStep23) {
                    RuntimeError.throwLengthError(computedMetric);
                }
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    getHeadDropHideLayers() {
        return ["zombie_west_skull", "zombie_west_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_west_arm_outer_lower", "zombie_west_hand_outer", "zombie_west_hand_outer_upper"];
    }

    getArmDropShowLayers() {
        return ["zombie_west_arm_outer_upper_01", "zombie_west_arm_outer_upper_02"];
    }

    getWalkClipName(outResult) {
        let queryResultNext = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResult = StringUtils.byteLength((this.dancing == 0) ? "walk" : EngineGlobals.staticSlot8);
        result = queryResult;
        workItem = outResult;
        workItemNext = queryResult;
        workItemAlt = (this.dancing == 0) ? "walk" : EngineGlobals.staticSlot8;
        if (result < -16) {
            if (workItemNext < 23) {
                Memory.writeUint8(outResult, (workItemNext << 1));
                workItem = outResult + 1;
                if (workItemNext != 0) {
                    queryResultNext = Memory.copy(workItem, workItemAlt, workItemNext);
                    result = queryResultNext;
                    Memory.writeUint8(workItem + workItemNext, 0);
                    return result;
                }
                Memory.writeUint8(workItem + workItemNext, 0);
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
            Memory.writeInt64(outResult, 8, workItemNext);
            Memory.writeInt64(outResult, 16, allocatedBuffer);
            Memory.writeInt64(outResult, (((workItemNext + 16) & 18446744073709551600) | 1));
            workItem = allocatedBuffer;
            queryResultNext = Memory.copy(workItem, workItemAlt, workItemNext);
            result = queryResultNext;
            Memory.writeUint8(workItem + workItemNext, 0);
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    onSpecialAnimFinished() {
        return Engine.executeHelperVariant219();
    }

    syncRiderVisualState() {
        return Engine.executeHelperVariant219();
    }

    handleVirtualBasicStep() {
        return ["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"];
    }

    handleVirtualBasicStepSecondary() {
        return ["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"];
    }

    static processCowboyBasicStep(zombie) {
        let result = 0;
        result = zombie;
        if (Memory.readFloat32(result, 628) < Number.MAX_VALUE) {
            Memory.writeUint8(result, 632, 1);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_CowboyBasic", 688);
        }
    }

}
