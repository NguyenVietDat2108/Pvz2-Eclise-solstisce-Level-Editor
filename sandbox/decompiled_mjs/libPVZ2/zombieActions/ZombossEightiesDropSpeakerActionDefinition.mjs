/**
 * ZombossEightiesDropSpeakerActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombossEightiesDropSpeakerActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossEightiesDropSpeakerActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.FireMinColumn = 0;
        this.FireMaxColumn = 5;
        this.FireTargetEmptyWithNoDmgWeight = 1;
        this.FireTargetEmptyWithDmgWeight = 1;
        this.FireTargetPlantWeight = 1;
        this.DropDelay = 3.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombossEightiesDropSpeakerActionDefinition._cachedRtClass) {
            ZombossEightiesDropSpeakerActionDefinition._cachedRtClass = RtClass.create("ZombossEightiesDropSpeakerActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombossEightiesDropSpeakerActionDefinition.registerReflection();
        }
        return ZombossEightiesDropSpeakerActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieActionDefinition.ClassDescriptor;
        if ((this.SoundOnStart & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = PropertySheetBase.ClassDescriptor;
        workItemNext = this.ScaledProps;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 40;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ScaledProps;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    createActionHandler(target, context) {
        let rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0;
        localData = 0;
        workItemNext = context;
        timeMgr = target;
        workItemAlt = this;
        if (workItemNext != 0) {
            rtClass = ZombossEightiesDropSpeakerActionDefinition.getStaticClass();
            isMatch = context.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? context : 0;
        } else {
            workItem = 0;
        }
        let queryResult = this.processZombossEightiesDropSpeakerDefLogic(workItem, localData);
        if ((queryResult & 1) != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            queryResultNext = ZombossEightiesDropSpeakerActionDefinition.processZombossEightiesDropSpeakerActionHandler(context, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            Memory.writeInt64(queryResultNext, 36, localData);
            workItemNext = queryResultNext;
            timeMgr = TimeManager.getInstance();
            queryResultAlt = ZombossEightiesDropSpeakerActionDefinition.processZombossEightiesDropSpeakerDefLogicSecondary(workItemNext);
            Memory.writeFloat32(workItemNext, 44, (timeMgr.curTime + Memory.readFloat32(queryResultAlt, 108)));
            return 1;
        }
        return 0;
    }

    static processSpawnLogic(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = actionHandler;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemAlt = actionHandler;
        workItemAux = Memory.readInt64(actionHandler);
        workItemExtra = Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(actionHandler, workItemSixth);
            Memory.writeInt64(actionHandler, 8, workItemSeventh);
            Memory.writeInt64(actionHandler, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombossEightiesDropSpeakerActionDefinition.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossEightiesDropSpeakerActionDefinition.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombossEightiesDropSpeakerActionDefinition.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4024, rtClassNext);
                rtClassAlt = ZombieWithActions.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMech", rtClassAlt, ZombieZombossMech.createInstance);
                ZombieZombossMech.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4024);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMech_Eighties", workItem, ZombieZombossMech_Eighties.createInstance);
            ZombossEightiesDropSpeakerActionDefinition.registerReflection();
            result = Memory.readInt64(ZombossEightiesDropSpeakerActionDefinition.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMech_Eighties", 1400);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 112);
        }
    }

    processZombossEightiesDropSpeakerDefLogic(context) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, randomRoll = 0, randomRollNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, skipSectionStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, skipSectionStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, skipSectionStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, workItem = 0, queryResult = 0, queryResultNext = 0, computedMetric = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, workItemNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemEighth = 0, computedMetricSixth = 0, workItemNinth = 0, workItemTenth = 0, computedMetricSeventh = 0, workItemSlot11 = 0, computedMetricEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, computedMetricNinth = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localDataNext = 0;
        workItemEighth = this.FireTargetEmptyWithNoDmgWeight;
        workItemNinth = this.FireMaxColumn;
        workItemTenth = this.FireMinColumn;
        workItemSlot11 = ThreadRuntime.getThreadLocalStorage();
        computedMetricEighth = context;
        if (workItemEighth >= 1) {
            localDataEighth = 0;
            localDataNinth = 0;
            localDataTenth = 0;
            allocatedBuffer = Memory.allocate(80);
            Memory.writeInt64(allocatedBuffer, 16, ZombossEightiesDropSpeakerActionDefinition.staticDescriptorPrimary);
            Memory.writeInt64(allocatedBuffer, (workItemEighth << 32));
            Memory.writeInt64(allocatedBuffer, 8, Sexy_Delegate1wRet_bool_Sexy_Point_const.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 64, 0);
            Memory.writeInt64(allocatedBuffer, 72, 0);
            Memory.writeInt64(allocatedBuffer, 48, ZombossEightiesDropSpeakerActionDefinition.staticDescriptorSecondary);
            Memory.writeInt64(allocatedBuffer, 56, 0);
            Memory.writeInt32(allocatedBuffer, 40, localDataTenth);
            Memory.writeBlock128(allocatedBuffer + 24, Memory.readBlock128(localDataEighth));
            computedMetricExtra = allocatedBuffer + 80;
            computedMetricFifth = allocatedBuffer;
        } else {
            computedMetricExtra = 0;
            computedMetricFifth = 0;
        }
        workItemEighth = this.FireTargetEmptyWithDmgWeight;
        stepGuardThird: {
            stepGuard: {
                shouldJumpStep14 = false;
                shouldJumpStep17 = false;
                if (workItemEighth >= 1) {
                    localDataEighth = 0;
                    localDataNinth = 0;
                    localDataTenth = 0;
                    computedMetricAlt = (((computedMetricExtra - computedMetricFifth) >> 4) * 14757395258967641293) + 1;
                    computedMetricSixth = 230584300921369395;
                    computedMetricSeventh = ((computedMetricExtra - computedMetricFifth) >> 4) * 14757395258967641293;
                    if (computedMetricAlt > computedMetricSixth) break stepGuard;
                    stepGuardSecond: {
                        if (computedMetricSeventh < (115292150460684697)) {
                            computedMetricSixth = ((computedMetricSeventh << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricSeventh << 1);
                            if (computedMetricSixth == 0) {
                                result = 0;
                                break stepGuardSecond;
                            }
                        }
                        allocatedBufferNext = Memory.allocate((computedMetricSixth + (computedMetricSixth << 2)) << 4);
                        result = allocatedBufferNext;
                    }
                    Memory.writeInt64((result + (computedMetricSeventh * 80)), (1 | (workItemEighth << 32)));
                    Memory.writeInt64((result + (computedMetricSeventh * 80)) + 16, ZombossEightiesDropSpeakerActionDefinition.staticDescriptorTertiary);
                    Memory.writeInt32((result + (computedMetricSeventh * 80)) + 40, localDataTenth);
                    Memory.writeInt64((result + (computedMetricSeventh * 80)) + 8, Sexy_Delegate1wRet_bool_Sexy_Point_const.ClassDescriptor);
                    Memory.writeInt64((result + (computedMetricSeventh * 80)) + 64, 0);
                    Memory.writeInt64((result + (computedMetricSeventh * 80)) + 72, 0);
                    Memory.writeBlock128((result + (computedMetricSeventh * 80)) + 24, Memory.readBlock128(localDataEighth));
                    Memory.writeInt64((result + (computedMetricSeventh * 80)) + 48, ZombossEightiesDropSpeakerActionDefinition.staticDescriptorSecondary);
                    Memory.writeInt64((result + (computedMetricSeventh * 80)) + 56, 0);
                    computedMetricAlt = result + (computedMetricSixth * 80);
                    computedMetricAux = result + (computedMetricSeventh * 80);
                    workItemAlt = Sexy_Delegate1wRet_bool_Sexy_Point_const.ClassDescriptor;
                    computedMetricSixth = (result + (computedMetricSeventh * 80)) + 80;
                    if (computedMetricExtra == computedMetricFifth) {
                        shouldJumpStep17 = true;
                    }
                    if (!shouldJumpStep17) {
                        workItemAux = 0;
                        workItemExtra = computedMetricFifth - computedMetricExtra;
                        do {
                            Memory.writeInt64((computedMetricAux + workItemAux) - 80, Memory.readInt64((computedMetricExtra + workItemAux) - 80));
                            Memory.writeInt64((computedMetricAux + workItemAux) - 72, workItemAlt);
                            Memory.writeBlock128((computedMetricAux + workItemAux) - 52, Memory.readBlock128((computedMetricExtra + workItemAux) - 52));
                            Memory.writeBlock128((computedMetricAux + workItemAux) - 64, Memory.readBlock128((computedMetricExtra + workItemAux) - 64));
                            Memory.writeBlock128((computedMetricAux + workItemAux) - 32, Memory.readBlock128((computedMetricExtra + workItemAux) - 32));
                            Memory.writeBlock128((computedMetricAux + workItemAux) - 16, Memory.readBlock128((computedMetricExtra + workItemAux) - 16));
                            Memory.writeInt64((computedMetricExtra + workItemAux) - 24, 0);
                            Memory.writeInt64((computedMetricExtra + workItemAux) - 16, 0);
                            Memory.writeInt64((computedMetricExtra + workItemAux) - 8, 0);
                            workItemAux = workItemAux - 80;
                        } while (workItemExtra != workItemAux);
                        computedMetricAux = computedMetricAux + workItemAux;
                        shouldJumpStep14 = true;
                    }
                }
                enterBranchStep18 = Boolean(shouldJumpStep17);
                if (!enterBranchStep18) {
                    enterBranchStep15 = Boolean(shouldJumpStep14);
                }
                if (!enterBranchStep18) {
                    if (!enterBranchStep15) {
                        computedMetricSixth = computedMetricExtra;
                    }
                }
                do {
                    if (!enterBranchStep18) {
                        if (!enterBranchStep15) {
                            workItemEighth = this.FireTargetPlantWeight;
                        }
                    }
                    if (!enterBranchStep18) {
                        if (!enterBranchStep15) {
                            if (workItemEighth > 0) {
                                localDataEighth = 0;
                                localDataNinth = 0;
                                localDataTenth = 0;
                                computedMetricAlt = localDataAux;
                                if (computedMetricSixth < computedMetricAlt) {
                                    Memory.writeInt64(computedMetricSixth, 16, ZombossEightiesDropSpeakerActionDefinition.staticDescriptorFourth);
                                    Memory.writeInt64(computedMetricSixth, (2 | (workItemEighth << 32)));
                                    Memory.writeInt64(computedMetricSixth, 8, Sexy_DelegateBase.ClassDescriptor);
                                    Memory.writeInt32(computedMetricSixth, 40, localDataTenth);
                                    Memory.writeInt64(computedMetricSixth, 8, Sexy_Delegate1wRet_bool_Sexy_Point_const.ClassDescriptor);
                                    Memory.writeInt64(computedMetricSixth, 48, ZombossEightiesDropSpeakerActionDefinition.staticDescriptorSecondary);
                                    Memory.writeInt64(computedMetricSixth, 56, 0);
                                    Memory.writeBlock128(computedMetricSixth + 24, Memory.readBlock128(localDataEighth));
                                    Memory.writeInt64(computedMetricSixth, 64, 0);
                                    Memory.writeInt64(computedMetricSixth, 72, 0);
                                    computedMetricExtra = localDataAlt + 80;
                                } else {
                                    computedMetricAux = (((computedMetricSixth - computedMetricFifth) >> 4) * 14757395258967641293) + 1;
                                    workItemAlt = 14757395258967641293;
                                    computedMetricExtra = ((computedMetricSixth - computedMetricFifth) >> 4) * 14757395258967641293;
                                    computedMetricSeventh = 230584300921369395;
                                    if (computedMetricAux > computedMetricSeventh) break stepGuardThird;
                                    computedMetricAlt = ((computedMetricAlt - computedMetricFifth) >> 4) * workItemAlt;
                                    stepGuardFourth: {
                                        if (computedMetricAlt < (115292150460684697)) {
                                            computedMetricSeventh = ((computedMetricAlt << 1) < computedMetricAux) ? computedMetricAux : (computedMetricAlt << 1);
                                            if (computedMetricSeventh == 0) {
                                                result = 0;
                                                break stepGuardFourth;
                                            }
                                        }
                                        allocatedBufferAlt = Memory.allocate((computedMetricSeventh + (computedMetricSeventh << 2)) << 4);
                                        result = allocatedBufferAlt;
                                    }
                                    Memory.writeInt64((result + (computedMetricExtra * 80)), (2 | (workItemEighth << 32)));
                                    Memory.writeInt64((result + (computedMetricExtra * 80)) + 16, ZombossEightiesDropSpeakerActionDefinition.staticDescriptorFourth);
                                    Memory.writeInt32((result + (computedMetricExtra * 80)) + 40, localDataTenth);
                                    Memory.writeInt64((result + (computedMetricExtra * 80)) + 8, Sexy_Delegate1wRet_bool_Sexy_Point_const.ClassDescriptor);
                                    Memory.writeInt64((result + (computedMetricExtra * 80)) + 64, 0);
                                    Memory.writeInt64((result + (computedMetricExtra * 80)) + 72, 0);
                                    Memory.writeBlock128((result + (computedMetricExtra * 80)) + 24, Memory.readBlock128(localDataEighth));
                                    Memory.writeInt64((result + (computedMetricExtra * 80)) + 48, ZombossEightiesDropSpeakerActionDefinition.staticDescriptorSecondary);
                                    Memory.writeInt64((result + (computedMetricExtra * 80)) + 56, 0);
                                    computedMetricAlt = result + (computedMetricSeventh * 80);
                                    computedMetricAux = result + (computedMetricExtra * 80);
                                    workItemAlt = Sexy_Delegate1wRet_bool_Sexy_Point_const.ClassDescriptor;
                                    computedMetricExtra = (result + (computedMetricExtra * 80)) + 80;
                                    if (computedMetricSixth != computedMetricFifth) {
                                        workItemAux = 0;
                                        workItemExtra = computedMetricFifth - computedMetricSixth;
                                        workItemFifth = Sexy_DelegateBase.ClassDescriptor;
                                        do {
                                            Memory.writeInt64((computedMetricAux + workItemAux) - 80, Memory.readInt64((computedMetricSixth + workItemAux) - 80));
                                            Memory.writeInt64((computedMetricAux + workItemAux) - 72, workItemFifth);
                                            Memory.writeBlock128((computedMetricAux + workItemAux) - 52, Memory.readBlock128((computedMetricSixth + workItemAux) - 52));
                                            Memory.writeInt64((computedMetricAux + workItemAux) - 72, workItemAlt);
                                            Memory.writeBlock128((computedMetricAux + workItemAux) - 64, Memory.readBlock128((computedMetricSixth + workItemAux) - 64));
                                            Memory.writeInt64((computedMetricAux + workItemAux) - 16, 0);
                                            Memory.writeInt64((computedMetricAux + workItemAux) - 8, 0);
                                            Memory.writeInt64((computedMetricAux + workItemAux) - 32, Memory.readInt64((computedMetricSixth + workItemAux) - 32));
                                            Memory.writeInt64((computedMetricAux + workItemAux) - 24, 0);
                                            Memory.writeBlock128((computedMetricAux + workItemAux) - 24, Memory.readBlock128((computedMetricSixth + workItemAux) - 24));
                                            Memory.writeInt64((computedMetricAux + workItemAux) - 8, Memory.readInt64((computedMetricSixth + workItemAux) - 8));
                                            Memory.writeInt64((computedMetricSixth + workItemAux) - 24, 0);
                                            Memory.writeInt64((computedMetricSixth + workItemAux) - 16, 0);
                                            Memory.writeInt64((computedMetricSixth + workItemAux) - 8, 0);
                                            workItemAux = workItemAux - 80;
                                        } while (workItemExtra != workItemAux);
                                        computedMetricAux = computedMetricAux + workItemAux;
                                    }
                                    localDataNext = computedMetricAux;
                                    localDataAlt = computedMetricExtra;
                                    localDataAux = computedMetricAlt;
                                    if (computedMetricSixth != computedMetricFifth) {
                                        do {
                                            result = Memory.readInt64(computedMetricSixth - 24);
                                            workItemEighth = computedMetricSixth - 80;
                                            if (result != 0) {
                                                Memory.writeInt64(computedMetricSixth - 16, result);
                                                Memory.release(result);
                                            }
                                            computedMetricSixth = workItemEighth;
                                        } while (computedMetricFifth != computedMetricSixth);
                                    }
                                    if (computedMetricFifth != 0) {
                                        Memory.release(computedMetricFifth);
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchStep18) {
                        if (!enterBranchStep15) {
                            localDataSlot12 = 0;
                        }
                    }
                    if (!enterBranchStep18) {
                        if (!enterBranchStep15) {
                            localDataSlot13 = 0;
                        }
                    }
                    if (!enterBranchStep18) {
                        if (!enterBranchStep15) {
                            localDataNinth = 0;
                        }
                    }
                    if (!enterBranchStep18) {
                        if (!enterBranchStep15) {
                            localDataTenth = 0;
                        }
                    }
                    if (!enterBranchStep18) {
                        if (!enterBranchStep15) {
                            localDataSlot11 = 0;
                        }
                    }
                    if (!enterBranchStep18) {
                        if (!enterBranchStep15) {
                            localDataEighth = 0;
                        }
                    }
                    if (!enterBranchStep18) {
                        if (!enterBranchStep15) {
                            computedMetricAlt = localDataNext;
                        }
                    }
                    if (!enterBranchStep18) {
                        if (!enterBranchStep15) {
                            workItemSixth = localDataNext + 8;
                        }
                    }
                    enterBranchStep34 = false;
                    shouldJumpStep52 = false;
                    while (true) {
                        enterBranchStep38 = false;
                        shouldJumpStep51 = false;
                        while (true) {
                            enterBranchStep43 = false;
                            shouldJumpStep50 = false;
                            while (true) {
                                if (enterBranchStep43 || (enterBranchStep38 || (enterBranchStep34 || (!enterBranchStep18)))) {
                                    enterBranchStep44 = Boolean(enterBranchStep43);
                                    if (!enterBranchStep44) {
                                        enterBranchStep39 = Boolean(enterBranchStep38);
                                        if (!enterBranchStep39) {
                                            enterBranchStep35 = Boolean(enterBranchStep34);
                                        }
                                    }
                                    if (enterBranchStep44 || (enterBranchStep39 || (enterBranchStep35 || (!enterBranchStep15)))) {
                                        enterBranchStep45 = Boolean(enterBranchStep44);
                                        if (!enterBranchStep45) {
                                            enterBranchStep40 = Boolean(enterBranchStep39);
                                            if (!enterBranchStep40) {
                                                enterBranchStep36 = Boolean(enterBranchStep35);
                                            }
                                        }
                                        if (enterBranchStep45 || (enterBranchStep40 || (enterBranchStep36 || (computedMetricExtra == computedMetricAlt)))) {
                                            if (!enterBranchStep45) {
                                                enterBranchStep41 = Boolean(enterBranchStep40);
                                                if (!enterBranchStep41) {
                                                    skipSectionStep37 = Boolean(enterBranchStep36);
                                                }
                                            }
                                            enterBranchStep43 = false;
                                            if (!enterBranchStep41) {
                                                if (!skipSectionStep37) {
                                                    computedMetricExtra = 0;
                                                }
                                            }
                                            if (enterBranchStep41 || (!skipSectionStep37)) {
                                                enterBranchStep42 = Boolean(enterBranchStep41);
                                                if (enterBranchStep42 || (localDataSlot13 != 0)) {
                                                    enterBranchStep38 = false;
                                                    result = localDataSlot12;
                                                    if (result != 0) {
                                                        Memory.release(result);
                                                    }
                                                }
                                            }
                                            skipSectionStep37 = false;
                                            enterBranchStep34 = false;
                                            localDataSlot12 = 0;
                                            result = localDataEighth;
                                            if (result != 0) {
                                                localDataNinth = result;
                                                Memory.release(result);
                                            }
                                            if (this == 0) return (computedMetricExtra);
                                            computedMetricAlt = localDataAlt;
                                            if (computedMetricAlt == this) {
                                                result = this;
                                                Memory.release(result);
                                                return computedMetricExtra;
                                            }
                                            do {
                                                result = Memory.readInt64(computedMetricAlt - 24);
                                                computedMetricFifth = computedMetricAlt - 80;
                                                if (result != 0) {
                                                    Memory.writeInt64(computedMetricAlt - 16, result);
                                                    Memory.release(result);
                                                }
                                                computedMetricAlt = computedMetricFifth;
                                            } while (this != computedMetricAlt);
                                            result = localDataNext;
                                            Memory.release(result);
                                            return computedMetricExtra;
                                        }
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemSeventh = 14757395258967641293;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        computedMetricExtra = (workItemTenth) & (~(workItemTenth >> 31));
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemEighth = localDataSeventh + 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemNinth = (workItemNinth) + 1;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemTenth = 80;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        computedMetricSeventh = 0;
                                    }
                                }
                                shouldJumpStep49 = false;
                                do {
                                    skipSectionStep19 = Boolean(enterBranchStep18);
                                    if (!skipSectionStep19) {
                                        skipSectionStep16 = Boolean(enterBranchStep15);
                                    }
                                    if (!skipSectionStep19) {
                                        if (!skipSectionStep16) {
                                            Memory.writeBlock128(workItemEighth + 12, Memory.readBlock128((computedMetricAlt + (computedMetricSeventh * workItemTenth)) + 28));
                                        }
                                    }
                                    if (!skipSectionStep19) {
                                        if (!skipSectionStep16) {
                                            Memory.writeBlock128(workItemEighth, Memory.readBlock128((computedMetricAlt + (computedMetricSeventh * workItemTenth)) + 16));
                                        }
                                    }
                                    if (!skipSectionStep19) {
                                        if (!skipSectionStep16) {
                                            computedMetricNinth = Memory.readInt64((computedMetricAlt + (computedMetricSeventh * workItemTenth)) + 48);
                                        }
                                    }
                                    if (!skipSectionStep19) {
                                        if (!skipSectionStep16) {
                                            Memory.writeInt64(((computedMetricAlt + (computedMetricSeventh * workItemTenth)) + 56) + 8, Memory.readInt64((computedMetricAlt + (computedMetricSeventh * workItemTenth)) + 56));
                                        }
                                    }
                                    if (!skipSectionStep19) {
                                        if (!skipSectionStep16) {
                                            computedMetricAux = Memory.readInt64((computedMetricAlt + (computedMetricSeventh * workItemTenth)) + 48);
                                        }
                                    }
                                    if (!skipSectionStep19) {
                                        if (!skipSectionStep16) {
                                            computedMetricFifth = (computedMetricAlt + (computedMetricSeventh * workItemTenth)) + 56;
                                        }
                                    }
                                    if (!skipSectionStep19) {
                                        if (!skipSectionStep16) {
                                            shouldJumpFourth = false;
                                        }
                                    }
                                    if (!skipSectionStep19) {
                                        if (!skipSectionStep16) {
                                            shouldJumpEighth = false;
                                        }
                                    }
                                    if (!skipSectionStep19) {
                                        if (!skipSectionStep16) {
                                            shouldJumpStep12 = false;
                                        }
                                    }
                                    enterBranchStep31 = false;
                                    while (true) {
                                        if (enterBranchStep31 || (!skipSectionStep19)) {
                                            enterBranchStep32 = Boolean(enterBranchStep31);
                                            if (enterBranchStep32 || (!skipSectionStep16)) {
                                                enterBranchStep33 = Boolean(enterBranchStep32);
                                                if (enterBranchStep33 || ((computedMetricExtra) > (((workItemNinth) < this.FireMaxColumn) ? (workItemNinth) : this.FireMaxColumn))) {
                                                    enterBranchStep31 = false;
                                                    if (Memory.readInt64((computedMetricAlt + (computedMetricSeventh * workItemTenth)) + 64) == Memory.readInt64((computedMetricAlt + (computedMetricSeventh * workItemTenth)) + 56)) {
                                                        shouldJumpFourth = true;
                                                    }
                                                    shouldJumpSeventh = false;
                                                    shouldJumpStep11 = false;
                                                    if (!shouldJumpFourth) {
                                                        computedMetricAux = localDataNinth;
                                                        workItemAlt = localDataEighth;
                                                        workItemExtra = localDataNinth - localDataEighth;
                                                        computedMetricFifth = Memory.readInt32((computedMetricAlt + (computedMetricSeventh * workItemTenth)) + 4);
                                                        shouldJumpThird = false;
                                                        if ((computedMetricAux - workItemAlt) != 0) {
                                                            workItemAlt = workItemAlt + 4;
                                                            workItemAux = 0;
                                                            workItemExtra = workItemExtra >> 3;
                                                            shouldJumpSecond = false;
                                                            do {
                                                                shouldJumpFirst = false;
                                                                if (computedMetricSeventh == Memory.readInt32(workItemAlt - 4)) {
                                                                    localDataSlot11 = ((computedMetricFifth) - (Memory.readInt32(workItemAlt))) + localDataSlot11;
                                                                    Memory.writeInt32(workItemAlt, (computedMetricFifth));
                                                                    shouldJumpFirst = true;
                                                                }
                                                                if (shouldJumpFirst) {
                                                                    shouldJumpSecond = true;
                                                                    break;
                                                                }
                                                                workItemAlt = workItemAlt + 8;
                                                                workItemAux = workItemAux + 1;
                                                            } while (workItemAux < workItemExtra);
                                                            if (shouldJumpSecond) {
                                                                shouldJumpThird = true;
                                                            }
                                                        }
                                                        if (shouldJumpThird) {
                                                            shouldJumpFourth = true;
                                                        }
                                                        shouldJumpSixth = false;
                                                        shouldJumpStep10 = false;
                                                        if (!shouldJumpFourth) {
                                                            localDataExtra = computedMetricSeventh;
                                                            localDataFifth = computedMetricFifth;
                                                            if (localDataTenth <= computedMetricAux) {
                                                                shouldJumpStep10 = true;
                                                            }
                                                            if (!shouldJumpStep10) {
                                                                Memory.writeInt64(computedMetricAux, localDataExtra);
                                                                localDataNinth = localDataNinth + 8;
                                                                shouldJumpSixth = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep10) {
                                                            shouldJumpStep11 = true;
                                                        }
                                                        if (!shouldJumpStep11) {
                                                            if (shouldJumpSixth) {
                                                                shouldJumpSeventh = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep11) {
                                                        shouldJumpStep12 = true;
                                                    }
                                                    if (!shouldJumpStep12) {
                                                        if (shouldJumpSeventh) {
                                                            shouldJumpEighth = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep16) {
                                                skipSectionStep13 = Boolean(shouldJumpStep12);
                                            }
                                        }
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep16) {
                                                if (!skipSectionStep13) {
                                                    skipSectionStep9 = Boolean(shouldJumpEighth);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep16) {
                                                if (!skipSectionStep13) {
                                                    if (!skipSectionStep9) {
                                                        skipSectionFifth = Boolean(shouldJumpFourth);
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep16) {
                                                if (!skipSectionStep13) {
                                                    if (!skipSectionStep9) {
                                                        if (!skipSectionFifth) {
                                                            workItem = workItemTenth;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep16) {
                                                if (!skipSectionStep13) {
                                                    if (!skipSectionStep9) {
                                                        if (!skipSectionFifth) {
                                                            workItemTenth = computedMetricExtra;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep16) {
                                                if (!skipSectionStep13) {
                                                    if (!skipSectionStep9) {
                                                        if (!skipSectionFifth) {
                                                            workItemSlot11 = computedMetricFifth + 8;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep16) {
                                                if (!skipSectionStep13) {
                                                    if (!skipSectionStep9) {
                                                        if (!skipSectionFifth) {
                                                            computedMetricEighth = (computedMetricAlt + (computedMetricSeventh * workItem)) + 72;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        do {
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                localDataExtra = workItemTenth;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                localDataFifth = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                queryResultAux = FunctionPointer.invoke(computedMetricAux)(localDataSeventh, localDataExtra);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                if ((queryResultAux & 1) != 0) {
                                                                    computedMetricAlt = Memory.readInt64(workItemSlot11);
                                                                    if (computedMetricAlt != Memory.readInt64(computedMetricEighth)) {
                                                                        Memory.writeInt64(computedMetricAlt, localDataExtra);
                                                                        Memory.writeInt64(workItemSlot11, (computedMetricAlt + 8));
                                                                    } else {
                                                                        Engine.executeHelperVariant41(computedMetricFifth, localDataExtra);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                localDataExtra = workItemTenth;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                localDataFifth = 1;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                queryResultExtra = FunctionPointer.invoke(computedMetricNinth)(localDataSeventh, localDataExtra);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                if ((queryResultExtra & 1) != 0) {
                                                                    computedMetricAlt = Memory.readInt64(workItemSlot11);
                                                                    if (computedMetricAlt != Memory.readInt64(computedMetricEighth)) {
                                                                        Memory.writeInt64(computedMetricAlt, localDataExtra);
                                                                        Memory.writeInt64(workItemSlot11, (computedMetricAlt + 8));
                                                                    } else {
                                                                        Engine.executeHelperVariant41(computedMetricFifth, localDataExtra);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                localDataExtra = workItemTenth;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                localDataFifth = 2;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                queryResultFifth = FunctionPointer.invoke(computedMetricNinth)(localDataSeventh, localDataExtra);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                if ((queryResultFifth & 1) != 0) {
                                                                    computedMetricAlt = Memory.readInt64(workItemSlot11);
                                                                    if (computedMetricAlt != Memory.readInt64(computedMetricEighth)) {
                                                                        Memory.writeInt64(computedMetricAlt, localDataExtra);
                                                                        Memory.writeInt64(workItemSlot11, (computedMetricAlt + 8));
                                                                    } else {
                                                                        Engine.executeHelperVariant41(computedMetricFifth, localDataExtra);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                localDataExtra = workItemTenth;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                localDataFifth = 3;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                queryResultSixth = FunctionPointer.invoke(computedMetricNinth)(localDataSeventh, localDataExtra);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                if ((queryResultSixth & 1) != 0) {
                                                                    computedMetricAlt = Memory.readInt64(workItemSlot11);
                                                                    if (computedMetricAlt != Memory.readInt64(computedMetricEighth)) {
                                                                        Memory.writeInt64(computedMetricAlt, localDataExtra);
                                                                        Memory.writeInt64(workItemSlot11, (computedMetricAlt + 8));
                                                                    } else {
                                                                        Engine.executeHelperVariant41(computedMetricFifth, localDataExtra);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                localDataExtra = workItemTenth;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                localDataFifth = 4;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                queryResultSeventh = FunctionPointer.invoke(computedMetricNinth)(localDataSeventh, localDataExtra);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep19) {
                                                if (!skipSectionStep16) {
                                                    if (!skipSectionStep13) {
                                                        if (!skipSectionStep9) {
                                                            if (!skipSectionFifth) {
                                                                if ((queryResultSeventh & 1) != 0) {
                                                                    computedMetricAlt = Memory.readInt64(workItemSlot11);
                                                                    if (computedMetricAlt != Memory.readInt64(computedMetricEighth)) {
                                                                        Memory.writeInt64(computedMetricAlt, localDataExtra);
                                                                        Memory.writeInt64(workItemSlot11, (computedMetricAlt + 8));
                                                                    } else {
                                                                        Engine.executeHelperVariant41(computedMetricFifth, localDataExtra);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            shouldJumpStep25 = false;
                                            if (!skipSectionStep19) {
                                                shouldJumpStep24 = false;
                                                if (!skipSectionStep16) {
                                                    shouldJumpStep23 = false;
                                                    if (!skipSectionStep13) {
                                                        shouldJumpStep22 = false;
                                                        if (!skipSectionStep9) {
                                                            shouldJumpStep21 = false;
                                                            if (!skipSectionFifth) {
                                                                shouldJumpStep20 = false;
                                                                if ((workItemTenth) < (((workItemNinth) < this.FireMaxColumn) ? (workItemNinth) : this.FireMaxColumn)) {
                                                                    computedMetricAux = computedMetricNinth;
                                                                    workItemTenth = (workItemTenth) + 1;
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
                                                        }
                                                    }
                                                    if (shouldJumpStep23) {
                                                        shouldJumpStep24 = true;
                                                    }
                                                }
                                                if (shouldJumpStep24) {
                                                    shouldJumpStep25 = true;
                                                }
                                            }
                                        } while (shouldJumpStep25);
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep16) {
                                                if (!skipSectionStep13) {
                                                    if (!skipSectionStep9) {
                                                        if (!skipSectionFifth) {
                                                            computedMetricAlt = localDataNext;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep16) {
                                                if (!skipSectionStep13) {
                                                    if (!skipSectionStep9) {
                                                        if (!skipSectionFifth) {
                                                            workItemSixth = localData;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep16) {
                                                if (!skipSectionStep13) {
                                                    if (!skipSectionStep9) {
                                                        if (!skipSectionFifth) {
                                                            workItemSeventh = 14757395258967641293;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep16) {
                                                if (!skipSectionStep13) {
                                                    if (!skipSectionStep9) {
                                                        if (!skipSectionFifth) {
                                                            workItemTenth = 80;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        shouldJumpStep30 = false;
                                        if (!skipSectionStep19) {
                                            shouldJumpStep29 = false;
                                            if (!skipSectionStep16) {
                                                shouldJumpStep28 = false;
                                                if (!skipSectionStep13) {
                                                    shouldJumpStep27 = false;
                                                    if (!skipSectionStep9) {
                                                        shouldJumpStep26 = false;
                                                        if (!skipSectionFifth) {
                                                            shouldJumpStep26 = true;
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
                                                    shouldJumpStep29 = true;
                                                }
                                            }
                                            if (shouldJumpStep29) {
                                                shouldJumpStep30 = true;
                                            }
                                        }
                                        if (shouldJumpStep30) {
                                            enterBranchStep31 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    skipSectionStep19 = false;
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionFifth) {
                                                    workItemEighth = computedMetricFifth;
                                                }
                                            }
                                        }
                                    }
                                    skipSectionStep16 = false;
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                localDataNext = computedMetricAux;
                                            }
                                        }
                                    }
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                localDataAlt = computedMetricSixth;
                                            }
                                        }
                                    }
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                localDataAux = computedMetricAlt;
                                            }
                                        }
                                    }
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                if (computedMetricFifth != workItemEighth) {
                                                    do {
                                                        result = Memory.readInt64(computedMetricFifth - 24);
                                                        computedMetricExtra = computedMetricFifth - 80;
                                                        if (result != 0) {
                                                            Memory.writeInt64(computedMetricFifth - 16, result);
                                                            Memory.release(result);
                                                        }
                                                        computedMetricFifth = computedMetricExtra;
                                                    } while (workItemEighth != computedMetricFifth);
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                if (workItemEighth != 0) {
                                                    Memory.release(workItemEighth);
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                computedMetricExtra = computedMetricSixth;
                                            }
                                        }
                                    }
                                    shouldJumpStep48 = false;
                                    if (!skipSectionStep13) {
                                        shouldJumpStep47 = false;
                                        if (!skipSectionStep9) {
                                            shouldJumpStep46 = false;
                                            if (!skipSectionFifth) {
                                                shouldJumpStep46 = true;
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
                                        break;
                                    }
                                    skipSectionStep13 = false;
                                    if (!skipSectionStep9) {
                                        if (!skipSectionFifth) {
                                            ZombossEightiesDropSpeakerActionDefinition.processSpawnLogic(localDataEighth, localDataExtra);
                                        }
                                    }
                                    if (!skipSectionStep9) {
                                        if (!skipSectionFifth) {
                                            workItemSixth = localData;
                                        }
                                    }
                                    if (!skipSectionStep9) {
                                        if (!skipSectionFifth) {
                                            workItemSeventh = 14757395258967641293;
                                        }
                                    }
                                    skipSectionStep9 = false;
                                    if (!skipSectionFifth) {
                                        localDataSlot11 = localDataSlot11 + (computedMetricFifth);
                                    }
                                    if (!skipSectionFifth) {
                                        computedMetricAlt = localDataNext;
                                    }
                                    skipSectionFifth = false;
                                    computedMetricSeventh = computedMetricSeventh + 1;
                                } while ((((Memory.readInt64(workItemSixth) - computedMetricAlt) >> 4) * workItemSeventh) > computedMetricSeventh);
                                if (shouldJumpStep49) {
                                    shouldJumpStep50 = true;
                                    break;
                                }
                                if (localDataNinth == localDataEighth) {
                                    enterBranchStep43 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep50) {
                                shouldJumpStep51 = true;
                                break;
                            }
                            workItemNext = localDataSlot11;
                            if (localDataSlot12 != 0) {
                                queryResult = Engine.executeHelperVariant192();
                                result = queryResult;
                            } else {
                                localDataExtra = 0;
                                localDataSixth = workItemNext - 1;
                                queryResultNext = RandomGenerator.getGlobal();
                                randomRoll = RandomGenerator.nextInt(localDataExtra, queryResultNext, localDataExtra);
                                result = randomRoll;
                            }
                            workItemAlt = localDataEighth;
                            workItemAux = localDataNinth - localDataEighth;
                            stepGuardFifth: {
                                if ((localDataNinth - workItemAlt) != 0) {
                                    computedMetricAlt = 0;
                                    computedMetricAux = 0;
                                    workItemAlt = workItemAlt + 4;
                                    workItemAux = workItemAux >> 3;
                                    do {
                                        computedMetricAux = (Memory.readInt32(workItemAlt)) + (computedMetricAux);
                                        if ((result) < computedMetricAux) {
                                            computedMetricAlt = Memory.readInt32(workItemAlt - 4);
                                            break stepGuardFifth;
                                        }
                                        computedMetricAlt = computedMetricAlt + 1;
                                        workItemAlt = workItemAlt + 8;
                                    } while (computedMetricAlt < workItemAux);
                                }
                                computedMetricAlt = 0;
                            }
                            computedMetric = Memory.readInt64(((localDataNext + (computedMetricAlt * 80)) + 56) + 8) - Memory.readInt64((localDataNext + (computedMetricAlt * 80)) + 56);
                            localDataExtra = 0;
                            localDataSixth = ((computedMetric << 29) >> 32) - 1;
                            queryResultAlt = RandomGenerator.getGlobal();
                            randomRollNext = RandomGenerator.nextInt(localDataExtra, queryResultAlt, localDataExtra);
                            computedMetricNext = Memory.readInt64((Memory.readInt64((localDataNext + (computedMetricAlt * 80)) + 56)) + ((randomRollNext << 32) >> 29));
                            Memory.writeInt64(computedMetricEighth, computedMetricNext);
                            computedMetricExtra = 1;
                            if (localDataSlot13 != 0) {
                                enterBranchStep38 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep51) {
                            shouldJumpStep52 = true;
                            break;
                        }
                        enterBranchStep34 = true; continue;
                        break;
                    }
                } while (shouldJumpStep52);
            }
            RuntimeError.throwLengthError(localDataNext);
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static processZombossEightiesDropSpeakerActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombossEightiesDropSpeakerActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossEightiesDropSpeakerActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossEightiesDropSpeakerActionHandler", rtClassNext, ZombossEightiesDropSpeakerActionHandler.createInstance);
            ZombossEightiesDropSpeakerActionDefinition.registerReflectionVariant3();
            workItem = Memory.readInt64(ZombossEightiesDropSpeakerActionDefinition.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItemNext = queryResult;
        if (result < (Memory.readInt64(actionHandler, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(actionHandler, 1136, (Memory.readInt64(actionHandler, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((actionHandler + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 48);
        }
    }

    static processZombossEightiesDropSpeakerDefLogicSecondary() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

}
