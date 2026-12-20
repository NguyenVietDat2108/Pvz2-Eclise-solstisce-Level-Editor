/**
 * EffectAnimRig_LavaGuavaCrackSquare extends PopAnimRig
 * Hierarchy: EffectAnimRig_LavaGuavaCrackSquare -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_LavaGuavaCrackSquare extends PopAnimRig {
    constructor() {
        super();
        this.owningEffect = null;
        this.activationTime = 0.0;
        this.playEndAnimation = false;
        this.crackState = 0;
        this.crackLoc = 0;
        this.midCrackIndex = -1;
    }

    getRtClass() {
        if (!EffectAnimRig_LavaGuavaCrackSquare._cachedRtClass) {
            EffectAnimRig_LavaGuavaCrackSquare._cachedRtClass = RtClass.create("EffectAnimRig_LavaGuavaCrackSquare", PopAnimRig.getStaticClass());
            EffectAnimRig_LavaGuavaCrackSquare.registerReflection();
        }
        return EffectAnimRig_LavaGuavaCrackSquare._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = EffectAnimRig_LavaGuavaCrackSquare.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_LavaGuavaCrackSquare.ClassDescriptor + 288;
        WeakRef.clear(this.owningEffect);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = EffectAnimRig_LavaGuavaCrackSquare.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_LavaGuavaCrackSquare.ClassDescriptor + 288;
        WeakRef.clear(this.owningEffect);
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let queryResult = super.setupVisualLayers();
        this.activationTime = Number.MAX_VALUE;
        this.playEndAnimation = 0;
        return queryResult;
    }

    refreshAttachmentVisuals() {
        let queryResult = 0;
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0;
        result = this;
        computedMetric = this.activationTime;
        if (result.activationTime < Number.MAX_VALUE) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > computedMetric) {
                queryResult = this.startCrackSequenceContinued();
                this.activationTime = Number.MAX_VALUE;
                result = queryResult;
            }
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 624);
        }
    }

    startCrackSequenceContinued() {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, entityWeakRefExtra = 0, localDataSlot13 = 0, localDataSlot14 = 0, entityWeakRefFifth = 0, local_m10 = 0, local_m18 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0;
        localDataTenth = 0;
        localDataSlot11 = 0;
        localDataSlot12 = 0;
        WeakRef.initFromObject(local_m60, 0);
        local_m50 = 0;
        local_m48 = 0;
        local_m58 = 0;
        local_m10 = 0;
        workItem = local_m60 + 8;
        workItemExtra = Sexy_Delegate1_std_string_const.ClassDescriptor;
        workItemFifth = entityWeakRefExtra;
        workItemSixth = local_m60 + 40;
        shouldJumpStep9 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            if (this.playEndAnimation != 0) {
                localDataEighth = 0;
                localDataNinth = 0;
                localDataEighth = 6;
                this.processWaterPirateBack(localDataEighth, entityWeakRefFifth);
                if ((localDataTenth & 1) != 0) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    localDataTenth = 0;
                    shouldJumpFirst = true;
                }
            }
            skipSectionFourth = Boolean(shouldJumpThird);
            if (!skipSectionFourth) {
                skipSectionSecond = Boolean(shouldJumpFirst);
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataExtra = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataFifth = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataExtra = 10;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.processWaterPirateBack(localDataExtra, entityWeakRefFifth);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((localDataTenth & 1) == 0) {
                        localDataTenth = 0;
                    } else {
                        Memory.writeUint8(localDataSlot12, 0);
                        localDataSlot11 = 0;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Engine.executeHelperVariant46(localDataTenth, 0);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    entityWeakRefFifth = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localData = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataSlot12 = localDataNext;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeBlock128(localDataTenth, Memory.readBlock128(entityWeakRefFifth));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataNext = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.initEmpty(entityWeakRef);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataSixth = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataSeventh = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRefNext, localDataSixth);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.assign(local_m60, entityWeakRefFifth);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemNext = entityWeakRefFifth;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((local_m58 & 1) == 0) {
                        local_m58 = 0;
                    } else {
                        Memory.writeUint8(local_m48, 0);
                        local_m50 = 0;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Engine.executeHelperVariant46(workItem, 0);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64((workItemNext + 8) + 8, 0);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64((workItemNext + 8) + 16, 0);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64((workItemNext + 8), 0);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeBlock128(workItem, Memory.readBlock128(workItemNext + 8));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(workItem, 16, Memory.readInt64((workItemNext + 8) + 16));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeBlock128(workItemSixth + 12, Memory.readBlock128(workItemFifth + 140));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemFifth + 128));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    local_m18 = localDataAlt;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    local_m10 = localDataAux;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRefFifth);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRefNext);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRef);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemNext = 1;
                }
            }
            do {
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.copy(entityWeakRefExtra, local_m60);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataSlot13 = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataSlot14 = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        result = entityWeakRefExtra + 8;
                    }
                }
                shouldJumpEighth = false;
                if (!skipSectionFourth) {
                    shouldJumpSeventh = false;
                    if (!skipSectionSecond) {
                        shouldJumpSixth = false;
                        if ((local_m58 & 1) == 0) {
                            Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(result, Memory.readBlock128(workItem));
                        } else {
                            workItem = local_m50;
                            if (workItem >= -16) break stepGuard;
                            workItemAlt = local_m48;
                            shouldJumpFifth = false;
                            if (workItem < 23) {
                                localDataSlot13 = workItem << 1;
                                workItemAux = result + 1;
                                if (workItem != 0) {
                                    shouldJumpFifth = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                                localDataSlot13 = ((workItem + 16) & 18446744073709551600) | 1;
                                workItemAux = allocatedBuffer;
                                Memory.copy(workItemAux, workItemAlt, workItem);
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                Memory.writeUint8(workItemAux + workItem, 0);
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                shouldJumpStep10 = false;
                if (!shouldJumpStep9) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            Memory.writeBlock128(workItemFifth + 52, Memory.readBlock128(workItemSixth + 12));
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            Memory.writeBlock128(workItemFifth + 40, Memory.readBlock128(workItemSixth));
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            PopAnimRig.playClipLooped(this, localDataTenth, (workItemNext), entityWeakRefExtra);
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            WeakRef.clear(entityWeakRefExtra);
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            if ((local_m58 & 1) != 0) {
                                Memory.release(local_m48);
                            }
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            queryResult = WeakRef.clear(local_m60);
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            result = queryResult;
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            if ((localDataTenth & 1) != 0) {
                                queryResultNext = Memory.release(localDataSlot12);
                                result = queryResultNext;
                            }
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            return result;
                        }
                    }
                    skipSectionFourth = false;
                    if (!skipSectionSecond) {
                        Memory.writeUint8(localDataSlot12, 0);
                    }
                    if (!skipSectionSecond) {
                        localDataSlot11 = 0;
                    }
                    skipSectionSecond = false;
                    Engine.executeHelperVariant46(localDataTenth, 0);
                    entityWeakRefFifth = 0;
                    localData = 0;
                    localDataSlot12 = localDataNext;
                    Memory.writeBlock128(localDataTenth, Memory.readBlock128(entityWeakRefFifth));
                    localDataNext = 0;
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, this.thisPtr);
                    WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
                    PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRefAux, "onCrackSequenceEnded");
                    WeakRef.assign(local_m60, entityWeakRefFifth);
                    workItemNext = entityWeakRefFifth;
                    if ((local_m58 & 1) == 0) {
                        local_m58 = 0;
                    } else {
                        Memory.writeUint8(local_m48, 0);
                        local_m50 = 0;
                    }
                    Engine.executeHelperVariant46(workItem, 0);
                    Memory.writeInt64((workItemNext + 8) + 8, 0);
                    Memory.writeInt64((workItemNext + 8) + 16, 0);
                    Memory.writeInt64((workItemNext + 8), 0);
                    Memory.writeBlock128(workItem, Memory.readBlock128(workItemNext + 8));
                    Memory.writeInt64(workItem, 16, Memory.readInt64((workItemNext + 8) + 16));
                    Memory.writeBlock128(workItemSixth + 12, Memory.readBlock128(workItemFifth + 140));
                    Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemFifth + 128));
                    local_m18 = localDataAlt;
                    local_m10 = localDataAux;
                    WeakRef.clear(entityWeakRefFifth);
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.clear(entityWeakRefAlt);
                    workItemNext = 0;
                    shouldJumpStep10 = true;
                }
            } while (shouldJumpStep10);
        }
        RuntimeError.throwLengthError();
    }

    static processWaterPirateBack(zombie, target, outResult) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let enterBranchFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        workItem = Memory.readInt32(zombie, 608);
        workItemAlt = target;
        workItemAux = zombie;
        stepGuard: {
            if (workItem != 3) {
                if ((workItem) != 4) break stepGuard;
                Engine.executeHelperVariant109(target, "_water_pirate_back", localDataSixth);
                if (((Memory.readUint8(outResult)) & 1) != 0) {
                    Memory.writeUint8(Memory.readInt64(outResult, 16), 0);
                    Memory.writeInt64(outResult, 8, 0);
                    queryResultAux = Engine.executeHelperVariant46(outResult, 0);
                    result = queryResultAux;
                    Memory.writeInt64(outResult, 16, localDataSeventh);
                    Memory.writeBlock128(outResult, Memory.readBlock128(localDataSixth));
                    return result;
                }
                Memory.writeUint16(outResult, 0);
                queryResultAux = Engine.executeHelperVariant46(outResult, 0);
                result = queryResultAux;
                Memory.writeInt64(outResult, 16, localDataSeventh);
                Memory.writeBlock128(outResult, Memory.readBlock128(localDataSixth));
                return result;
            }
            Engine.executeHelperVariant109(target, "_water", localDataSixth);
            if (((Memory.readUint8(outResult)) & 1) == 0) {
                Memory.writeUint16(outResult, 0);
            } else {
                Memory.writeUint8(Memory.readInt64(outResult, 16), 0);
                Memory.writeInt64(outResult, 8, 0);
            }
            queryResultExtra = Engine.executeHelperVariant46(outResult, 0);
            result = queryResultExtra;
            Memory.writeInt64(outResult, 16, localDataSeventh);
            Memory.writeBlock128(outResult, Memory.readBlock128(localDataSixth));
            return result;
        }
        workItemNext = Memory.readInt32(zombie, 612);
        stepGuardSecond: {
            if (workItemNext != 3) {
                if ((workItemNext) != 1) break stepGuardSecond;
                Engine.executeHelperVariant118("front_", target, localDataSixth);
                if (((Memory.readUint8(outResult)) & 1) != 0) {
                    Memory.writeUint8(Memory.readInt64(outResult, 16), 0);
                    Memory.writeInt64(outResult, 8, 0);
                    queryResultFifth = Engine.executeHelperVariant46(outResult, 0);
                    result = queryResultFifth;
                    Memory.writeInt64(outResult, 16, localDataSeventh);
                    Memory.writeBlock128(outResult, Memory.readBlock128(localDataSixth));
                    return result;
                }
                Memory.writeUint16(outResult, 0);
                queryResultFifth = Engine.executeHelperVariant46(outResult, 0);
                result = queryResultFifth;
                Memory.writeInt64(outResult, 16, localDataSeventh);
                Memory.writeBlock128(outResult, Memory.readBlock128(localDataSixth));
                return result;
            }
            Engine.executeHelperVariant118("back_", target, localDataSixth);
            if (((Memory.readUint8(outResult)) & 1) == 0) {
                Memory.writeUint16(outResult, 0);
            } else {
                Memory.writeUint8(Memory.readInt64(outResult, 16), 0);
                Memory.writeInt64(outResult, 8, 0);
            }
            queryResultSixth = Engine.executeHelperVariant46(outResult, 0);
            result = queryResultSixth;
            Memory.writeInt64(outResult, 16, localDataSeventh);
            Memory.writeBlock128(outResult, Memory.readBlock128(localDataSixth));
            return result;
        }
        localDataSixth = 0;
        localDataSeventh = 0;
        if ((workItem) == 2) {
            StringUtils.assign(localDataSixth, "fade_", 5);
        }
        NativeRuntime.std_to_string(Memory.readInt32(zombie, 616), localDataNext);
        let queryResultSeventh = Engine.executeHelperVariant141(localDataNext, 0, "_", 1);
        localDataFifth = Memory.readInt64(queryResultSeventh, 16);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(queryResultSeventh));
        Memory.writeInt64(queryResultSeventh, 8, 0);
        Memory.writeInt64(queryResultSeventh, 16, 0);
        Memory.writeInt64(queryResultSeventh, 0);
        Engine.executeHelperVariant109(localDataSixth, "mid_", localDataTenth);
        let workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResultEighth = Engine.executeHelperVariant69(localDataTenth, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemExtra);
        localDataAlt = Memory.readInt64(queryResultEighth, 16);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(queryResultEighth));
        Memory.writeInt64(queryResultEighth, 8, 0);
        Memory.writeInt64(queryResultEighth, 16, 0);
        Memory.writeInt64(queryResultEighth, 0);
        let queryResultNinth = Engine.executeHelperVariant69(localDataNext, (((localDataAux & 1) == 0) ? (localDataAux | 1) : localDataFifth), (((localDataAux & 1) == 0) ? (localDataAux >> 1) : localDataExtra));
        localDataNinth = Memory.readInt64(queryResultNinth, 8);
        localDataEighth = Memory.readInt64(queryResultNinth, 1);
        Memory.writeInt64(queryResultNinth, 0);
        Memory.writeInt64(queryResultNinth, 8, 0);
        Memory.writeInt64(queryResultNinth, 16, 0);
        workItemAlt = Memory.readInt64(queryResultNinth, 16);
        workItemAux = Memory.readUint8(queryResultNinth);
        if (((Memory.readUint8(outResult)) & 1) == 0) {
            Memory.writeUint16(outResult, 0);
        } else {
            Memory.writeUint8(Memory.readInt64(outResult, 16), 0);
            Memory.writeInt64(outResult, 8, 0);
        }
        let queryResultTenth = Engine.executeHelperVariant46(outResult, 0);
        Memory.writeUint8(outResult, (workItemAux));
        localDataNinth = 0;
        Memory.writeInt64(outResult, 8, localDataNinth);
        Memory.writeInt64(outResult, 16, workItemAlt);
        Memory.writeInt64(outResult, 1, localDataEighth);
        localDataEighth = 0;
        result = queryResultTenth;
        stepGuardThird: {
            enterBranchFirst = false;
            while (true) {
                if (enterBranchFirst || ((localDataNext & 1) == 0)) {
                    if (!enterBranchFirst) {
                        if ((localDataTenth & 1) != 0) break stepGuardThird;
                    }
                    enterBranchFirst = false;
                    if ((localDataAux & 1) != 0) {
                        queryResult = Memory.release(localDataFifth);
                        result = queryResult;
                        if ((localDataSixth & 1) == 0) return result;
                        queryResultNext = Memory.release(localDataSeventh);
                        return queryResultNext;
                    }
                    if ((localDataSixth & 1) == 0) return result;
                    queryResultNext = Memory.release(localDataSeventh);
                    return queryResultNext;
                }
                queryResultAlt = Memory.release(localDataAlt);
                result = queryResultAlt;
                if ((localDataTenth & 1) == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
        }
        let queryResultSlot11 = Memory.release(localData);
        result = queryResultSlot11;
        if ((localDataAux & 1) == 0) {
            if ((localDataSixth & 1) == 0) return result;
            queryResultNext = Memory.release(localDataSeventh);
            return queryResultNext;
        }
        queryResult = Memory.release(localDataFifth);
        result = queryResult;
        if ((localDataSixth & 1) == 0) return result;
        queryResultNext = Memory.release(localDataSeventh);
        return queryResultNext;
    }

}
