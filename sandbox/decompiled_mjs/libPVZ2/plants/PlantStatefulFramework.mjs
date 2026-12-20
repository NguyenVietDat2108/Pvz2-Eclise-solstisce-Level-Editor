/**
 * PlantStatefulFramework extends PlantFramework
 * Hierarchy: PlantStatefulFramework -> PlantFramework -> RtObject
 */
"use strict";

export class PlantStatefulFramework extends PlantFramework {
    constructor() {
        super();
        this.stateCounter = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.isStateFlagActive = false;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
    }

    getRtClass() {
        if (!PlantStatefulFramework._cachedRtClass) {
            PlantStatefulFramework._cachedRtClass = RtClass.create("PlantStatefulFramework", PlantFramework.getStaticClass());
            PlantStatefulFramework.registerReflection();
        }
        return PlantStatefulFramework._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantStatefulFramework.ClassDescriptor;
        PlantStatefulFramework.processGrimroseStepVariant18(this.cachedHandleEighth, this.cachedHandleSlot9);
        PlantStatefulFramework.processGrimroseStepVariant19(this.cachedHandleSixth, this.cachedHandleSeventh);
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantStatefulFramework.ClassDescriptor;
        PlantStatefulFramework.processGrimroseStepVariant18(this.cachedHandleEighth, this.cachedHandleSlot9);
        PlantStatefulFramework.processGrimroseStepVariant19(this.cachedHandleSixth, this.cachedHandleSeventh);
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        super.destroy();
        return Memory.release(this);
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = this;
        workItem = this.cachedHandle;
        workItemNext = this.stateCounter;
        do {
            if (this.cachedHandleTertiary == 0) {
                if (this.cachedHandleSecondary == 0) {
                    return result;
                }
            }
            queryResult = FunctionPointer.invoke(this.cachedHandleFourth)(workItem);
            workItemAlt = this.stateCounter != (workItemNext);
            result = queryResult;
            workItemNext = this.stateCounter;
        } while (workItemAlt);
        return result;
    }

    onSpecialAnimCue() {
        let workItemExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = this;
        workItemNext = this.cachedHandleSlot9;
        workItemAux = Memory.readInt64(this.cachedHandleSlot9);
        if (Memory.readInt64(result, 224) != 0) {
            workItem = workItemNext;
            workItemAlt = Memory.readInt32((Memory.readInt64(result, 8)) + 156);
            do {
                workItemExtra = ((workItemAux.positionZ) < workItemAlt) ? (workItemAux + 8) : workItemAux;
                workItem = ((workItemAux.positionZ) < workItemAlt) ? workItem : workItemAux;
                workItemAux = Memory.readInt64(workItemExtra);
            } while (workItemAux != 0);
            if (workItem == workItemNext) {
                return 0;
            }
            if (workItemAlt >= (workItem.positionZ)) {
                (workItem + 40).updatePlant();
                return 1;
            }
            return 0;
        }
        return 0;
    }

    handleVirtualFrameworkStepFifth(target) {
        let workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = this;
        workItem = target;
        workItemAlt = this.cachedHandleSeventh;
        workItemExtra = Memory.readInt64(this.cachedHandleSeventh);
        if (Memory.readInt64(result, 200) != 0) {
            workItemNext = workItemAlt;
            workItemAux = Memory.readInt32((Memory.readInt64(result, 8)) + 156);
            do {
                workItemFifth = ((workItemExtra.positionZ) < workItemAux) ? (workItemExtra + 8) : workItemExtra;
                workItemNext = ((workItemExtra.positionZ) < workItemAux) ? workItemNext : workItemExtra;
                workItemExtra = Memory.readInt64(workItemFifth);
            } while (workItemExtra != 0);
            if (workItemNext != workItemAlt) {
                if (workItemAux >= (workItemNext.positionZ)) return (workItemNext + 40).updatePlant(workItem, Memory.readInt64(workItemNext, 80));
            }
        }
        return result;
    }

    enterStateNOTREADY() {
        return;
    }

    updateStateNOTREADY() {
        return;
    }

    exitStateNOTREADY() {
        return;
    }

    handleVirtualStatefulFrameworkStep() {
        return;
    }

    handleVirtualStatefulFrameworkStepSecondary() {
        return;
    }

    enterStateREADY() {
        return;
    }

    updateStateREADY() {
        return;
    }

    exitStateREADY() {
        return;
    }

    handleVirtualStatefulFrameworkStepTertiary() {
        return;
    }

    handleVirtualStatefulFrameworkStepFourth() {
        return;
    }

    enterStateDOINGSPECIAL() {
        return;
    }

    updateStateDOINGSPECIAL() {
        return;
    }

    exitStateDOINGSPECIAL() {
        return;
    }

    handleVirtualStatefulFrameworkStepFifth() {
        return;
    }

    handleVirtualStatefulFrameworkStepSixth() {
        return;
    }

    enterStateBEINGREMOVED() {
        return;
    }

    updateStateBEINGREMOVED() {
        return;
    }

    exitStateBEINGREMOVED() {
        return;
    }

    handleVirtualStatefulFrameworkStepSeventh() {
        return;
    }

    handleVirtualStatefulFrameworkStepEighth() {
        return;
    }

    enterStateIDLE() {
        return;
    }

    updateStateIDLE() {
        return;
    }

    exitStateIDLE() {
        return;
    }

    handleVirtualStatefulFrameworkStepVariant9() {
        return;
    }

    handleVirtualStatefulFrameworkStepVariant10() {
        return;
    }

    enterStatePLANTFOOD() {
        return;
    }

    updateStatePLANTFOOD() {
        return;
    }

    exitStatePLANTFOOD() {
        return;
    }

    handleVirtualStatefulFrameworkStepVariant11() {
        return;
    }

    handleVirtualStatefulFrameworkStepVariant12() {
        return;
    }

    enterStateHELPED() {
        return;
    }

    updateStateHELPED() {
        return;
    }

    exitStateHELPED() {
        return;
    }

    handleVirtualStatefulFrameworkStepVariant13() {
        return;
    }

    handleVirtualStatefulFrameworkStepVariant14() {
        return;
    }

    enterStateEXHAUSTED() {
        return;
    }

    updateStateEXHAUSTED() {
        return;
    }

    exitStateEXHAUSTED() {
        return;
    }

    handleVirtualStatefulFrameworkStepVariant15() {
        return;
    }

    handleVirtualStatefulFrameworkStepVariant16() {
        return;
    }

    enterStateCHARGING() {
        return;
    }

    updateStateCHARGING() {
        return;
    }

    exitStateCHARGING() {
        return;
    }

    handleVirtualStatefulFrameworkStepVariant17() {
        return;
    }

    handleVirtualStatefulFrameworkStepVariant18() {
        return;
    }

    enterStateCYCLING() {
        return;
    }

    updateStateCYCLING() {
        return;
    }

    exitStateCYCLING() {
        return;
    }

    handleVirtualStatefulFrameworkStepVariant19() {
        return;
    }

    handleVirtualStatefulFrameworkStepVariant20() {
        return;
    }

    enterStateBEGIN() {
        return;
    }

    updateStateBEGIN() {
        return;
    }

    exitStateBEGIN() {
        return;
    }

    handleVirtualStatefulFrameworkStepVariant21() {
        return;
    }

    handleVirtualStatefulFrameworkStepVariant22() {
        return;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantStatefulFramework", 240);
        }
        StateMachineTableBuilder.registerClassStates(PlantStatefulFramework.getStaticClass(), [
            { stateId: 0, name: "STATE_NOTREADY", onEnter: "enterStateNOTREADY", onUpdate: "updateStateNOTREADY", onExit: "exitStateNOTREADY" },
            { stateId: 1, name: "STATE_READY", onEnter: "enterStateREADY", onUpdate: "updateStateREADY", onExit: "exitStateREADY" },
            { stateId: 2, name: "STATE_DOINGSPECIAL", onEnter: "enterStateDOINGSPECIAL", onUpdate: "updateStateDOINGSPECIAL", onExit: "exitStateDOINGSPECIAL" },
            { stateId: 3, name: "STATE_BEINGREMOVED", onEnter: "enterStateBEINGREMOVED", onUpdate: "updateStateBEINGREMOVED", onExit: "exitStateBEINGREMOVED" },
            { stateId: 4, name: "STATE_IDLE", onEnter: "enterStateIDLE", onUpdate: "updateStateIDLE", onExit: "exitStateIDLE" },
            { stateId: 5, name: "STATE_PLANTFOOD", onEnter: "enterStatePLANTFOOD", onUpdate: "updateStatePLANTFOOD", onExit: "exitStatePLANTFOOD" },
            { stateId: 6, name: "STATE_BEING_HELPED", onEnter: "enterStateHELPED", onUpdate: "updateStateHELPED", onExit: "exitStateHELPED" },
            { stateId: 7, name: "STATE_EXHAUSTED", onEnter: "enterStateEXHAUSTED", onUpdate: "updateStateEXHAUSTED", onExit: "exitStateEXHAUSTED" },
            { stateId: 8, name: "STATE_CHARGING", onEnter: "enterStateCHARGING", onUpdate: "updateStateCHARGING", onExit: "exitStateCHARGING" },
            { stateId: 9, name: "STATE_CYCLING", onEnter: "enterStateCYCLING", onUpdate: "updateStateCYCLING", onExit: "exitStateCYCLING" },
            { stateId: 10, name: "STATE_FRAMEWORK_BEGIN", onEnter: "enterStateBEGIN", onUpdate: "updateStateBEGIN", onExit: "exitStateBEGIN" },
        ]);
    }

    static processGrimroseStepVariant14(zombie, target) {
        let queryResult = 0, workItemFifth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0;
        let computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAlt = 0;
        let allocatedBufferNext = Memory.allocate(24);
        Memory.writeInt64(allocatedBufferNext, 8, 0);
        Memory.writeInt64(allocatedBufferNext, 16, 0);
        Memory.writeInt64(allocatedBufferNext, 0);
        computedMetricNext = Memory.readInt64(zombie, 16);
        workItem = allocatedBufferNext;
        workItemNext = zombie;
        workItemAlt = target;
        if (computedMetricNext < (workItemNext.positionX)) {
            Memory.writeInt64(computedMetricNext, workItem);
            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
        } else {
            Engine.executeHelperVariant44((zombie + 8), computedMetric);
        }
        workItemExtra = zombie + 40;
        computedMetricAlt = zombie.gridCol;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (Memory.readInt64(workItemExtra) != 0) {
                workItemExtra = zombie + 40;
                repeatStep14: while (true) {
                    shouldJumpFirst = false;
                    shouldJumpStep12 = false;
                    if ((computedMetricAlt.positionZ) > workItemAlt) {
                        computedMetricNext = Memory.readInt64(computedMetricAlt);
                        shouldJumpStep11 = false;
                        if (computedMetricNext != 0) {
                            workItemExtra = computedMetricAlt;
                            computedMetricAlt = computedMetricNext;
                            shouldJumpStep11 = true;
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                        if (!shouldJumpStep12) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpStep12) {
                        continue repeatStep14;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpStep13 = false;
                    if (!shouldJumpSecond) {
                        if ((workItemFifth & 2) != 0) break stepGuard;
                        computedMetricNext = Memory.readInt64(computedMetricAlt, 8);
                        workItemExtra = computedMetricAlt + 8;
                        if (computedMetricNext == 0) break stepGuard;
                        computedMetricAlt = computedMetricNext;
                        shouldJumpStep13 = true;
                    }
                    if (shouldJumpStep13) {
                        continue repeatStep14;
                    }
                    break;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                computedMetricAlt = workItemExtra;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            workItemAux = Memory.readInt64(workItemExtra);
        }
        enterBranchStep9 = false;
        while (true) {
            if (enterBranchStep9 || (!skipSectionFourth)) {
                enterBranchStep10 = Boolean(enterBranchStep9);
                if (enterBranchStep10 || (workItemAux == 0)) {
                    enterBranchStep9 = false;
                    allocatedBuffer = Memory.allocate(48);
                    Memory.writeInt64(allocatedBuffer, 32, workItemAlt);
                    Memory.writeInt64(allocatedBuffer, 40, 0);
                    Memory.writeInt64(allocatedBuffer, 0);
                    Memory.writeInt64(allocatedBuffer, 8, 0);
                    Memory.writeInt64(allocatedBuffer, 16, computedMetricAlt);
                    Memory.writeInt64(workItemExtra, allocatedBuffer);
                    computedMetricNext = Memory.readInt64(workItemNext.positionZ);
                    workItemAux = allocatedBuffer;
                    if (computedMetricNext != 0) {
                        Memory.writeInt64(workItemNext, 32, computedMetricNext);
                    }
                    Engine.executeHelperVariant5(workItemNext.gridCol);
                    Memory.writeInt64(workItemNext, 48, (workItemNext.prevPositionX + 1));
                }
            }
            shouldJumpEighth = false;
            repeatStep6: while (true) {
                if (!skipSectionFourth) {
                    Memory.writeInt64(workItemAux, 40, workItem);
                }
                if (!skipSectionFourth) {
                    workItemAux = Memory.readInt64(workItemAlt, 16);
                }
                if (!skipSectionFourth) {
                    if (workItemAux != 0) {
                        do {
                            queryResult = PlantStatefulFramework.processGrimroseStepVariant16(workItemNext, workItemAux);
                            workItemAlt = queryResult;
                            shouldJumpFifth = false;
                            if (workItemAlt == 0) {
                                workItemAux = Memory.readInt64(workItemAux, 16);
                                if (workItemAux != 0) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    return workItem;
                                }
                            }
                        } while (shouldJumpFifth);
                        computedMetricNext = Memory.readInt64(workItemAlt);
                        if (Memory.readInt64(workItemAlt, 8) != computedMetricNext) {
                            workItemNext = 0;
                            workItemAux = 0;
                            workItemExtra = 3353953467947191203;
                            do {
                                PlantStatefulFramework.processGrimroseStepVariant15(workItem, (workItemNext), (computedMetricNext + workItemAux));
                                computedMetricNext = Memory.readInt64(workItemAlt);
                                workItemNext = workItemNext + 1;
                                workItemAux = workItemAux + 176;
                            } while ((((Memory.readInt64(workItemAlt, 8) - computedMetricNext) >> 4) * workItemExtra) > workItemNext);
                        }
                    }
                }
                if (!skipSectionFourth) {
                    return workItem;
                }
                skipSectionFourth = false;
                workItemAux = Memory.readInt64(computedMetricAlt);
                workItemExtra = computedMetricAlt;
                shouldJumpSeventh = false;
                if (workItemAux == 0) {
                    shouldJumpSeventh = true;
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                    break;
                }
                continue repeatStep6;
                break;
            }
            if (shouldJumpEighth) {
                enterBranchStep9 = true;
                continue;
            }
            break;
        }
    }

    static processGrimroseStepVariant15(zombie, context) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItem = context;
        workItemFifth = Memory.readInt64(zombie, 8);
        stepGuard: {
            if (Memory.readInt64(result, 8) != Memory.readInt64(result, 16)) {
                Memory.writeInt64(workItemFifth, 8, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeInt32(workItemFifth, (Memory.readInt32(workItem)));
                Memory.writeBlock128(workItemFifth + 28, Memory.readBlock128(workItem + 28));
                Memory.writeInt64(workItemFifth, 8, Sexy_Delegate1_PlantState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 16, Memory.readBlock128(workItem + 16));
                Memory.writeInt64(workItemFifth, 48, workItem.prevPositionX);
                Memory.writeInt64(workItemFifth, 56, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 76, Memory.readBlock128(workItem + 76));
                Memory.writeInt64(workItemFifth, 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 64, Memory.readBlock128(workItem + 64));
                Memory.writeInt64(workItemFifth, 96, workItem.facingDirection);
                Memory.writeInt64(workItemFifth, 104, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 124, Memory.readBlock128(workItem + 124));
                Memory.writeInt64(workItemFifth, 104, Sexy_Delegate1_PlantState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 112, Memory.readBlock128(workItem + 112));
                Memory.writeInt64((workItemFifth + 152), 0);
                Memory.writeInt64((workItemFifth + 152) + 8, 0);
                Memory.writeInt64((workItemFifth + 152) + 16, 0);
                Memory.writeInt64((workItemFifth + 152) - 8, Memory.readInt64(workItem, 144));
                workItemNext = workItem + 152;
                workItemAlt = workItemFifth + 152;
                if (((Memory.readUint8(workItemNext)) & 1) != 0) break stepGuard;
                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItemNext, 16));
                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItemNext));
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                return result;
            }
            return PlantStatefulFramework.processGrimroseStepVariant20(zombie, workItem);
        }
        workItemAux = Memory.readInt64(workItem, 160);
        if (workItemAux < -16) {
            workItemExtra = Memory.readInt64(workItem, 168);
            if (workItemAux < 23) {
                Memory.writeUint8(workItemAlt, (workItemAux << 1));
                workItemAlt = workItemAlt + 1;
                if (workItemAux != 0) {
                    queryResult = Memory.copy(workItemAlt, workItemExtra, workItemAux);
                    result = queryResult;
                    Memory.writeUint8(workItemAlt + workItemAux, 0);
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                    return result;
                }
                Memory.writeUint8(workItemAlt + workItemAux, 0);
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
            Memory.writeInt64(workItemFifth, 160, workItemAux);
            Memory.writeInt64(workItemFifth, 168, allocatedBuffer);
            Memory.writeInt64(workItemFifth, 152, (((workItemAux + 16) & 18446744073709551600) | 1));
            workItemAlt = allocatedBuffer;
            queryResult = Memory.copy(workItemAlt, workItemExtra, workItemAux);
            result = queryResult;
            Memory.writeUint8(workItemAlt + workItemAux, 0);
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
            return result;
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    static processGrimroseStepVariant16(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, workItem = 0, computedMetricNext = 0;
        workItem = zombie + 40;
        computedMetricNext = zombie.gridCol;
        if (Memory.readInt64(workItem) != 0) {
            computedMetric = workItem;
            do {
                computedMetric = ((computedMetricNext.positionZ) < target) ? computedMetric : computedMetricNext;
                computedMetricNext = Memory.readInt64(((computedMetricNext.positionZ) < target) ? (computedMetricNext + 8) : computedMetricNext);
            } while (computedMetricNext != 0);
            if (computedMetric != workItem) {
                if ((computedMetric.positionZ) <= target) {
                    return computedMetric.gridCol;
                }
            }
        }
        if (Memory.readInt64(target, 16) != 0) {
            queryResult = PlantStatefulFramework.processGrimroseStepVariant16(zombie);
            result = queryResult;
            if (result == 0) {
                return result;
            }
            queryResultNext = PlantStatefulFramework.processGrimroseStepVariant14(zombie, target);
            return queryResultNext;
        }
        return 0;
    }

    static processGrimroseStepVariant18(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            PlantStatefulFramework.processGrimroseStepVariant18(zombie, Memory.readInt64(target));
            PlantStatefulFramework.processGrimroseStepVariant18(zombie, Memory.readInt64(target, 8));
            return Memory.release(target);
        }
        return result;
    }

    static processGrimroseStepVariant19(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            PlantStatefulFramework.processGrimroseStepVariant19(zombie, Memory.readInt64(target));
            PlantStatefulFramework.processGrimroseStepVariant19(zombie, Memory.readInt64(target, 8));
            return Memory.release(target);
        }
        return result;
    }

    static processGrimroseStepVariant20(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricAux = 0, workItemEighth = 0, computedMetricExtra = 0, workItemNinth = 0, computedMetricFifth = 0, workItemTenth = 0;
        result = zombie;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 3353953467947191203) + 1;
        computedMetricNext = 3353953467947191203;
        workItemExtra = zombie;
        workItemFifth = Memory.readInt64(zombie);
        workItemSeventh = target;
        workItemEighth = Memory.readInt64(zombie, 8);
        workItemNinth = 104811045873349725;
        computedMetricFifth = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 3353953467947191203;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 4) * computedMetricNext) + 1) <= workItemNinth) {
                computedMetricNext = ((Memory.readInt64(zombie, 16) - workItemFifth) >> 4) * computedMetricNext;
                stepGuard: {
                    if (computedMetricNext <= (52405522936674861)) {
                        workItemNinth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                        if (workItemNinth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                    }
                    allocatedBuffer = Memory.allocate(workItemNinth * 176);
                    result = allocatedBuffer;
                    workItemSixth = allocatedBuffer;
                }
                Memory.writeInt32((workItemSixth + (computedMetricFifth * 176)), (Memory.readInt32(target)));
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 28, Memory.readBlock128(target + 28));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 8, Sexy_Delegate1_PlantState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 16, Memory.readBlock128(target + 16));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 48, target.prevPositionX);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 76, Memory.readBlock128(target + 76));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 64, Memory.readBlock128(target + 64));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 96, target.facingDirection);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 104, Sexy_Delegate1_PlantState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 124, Memory.readBlock128(target + 124));
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 112, Memory.readBlock128(target + 112));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 144, Memory.readInt64(target, 144));
                Memory.writeInt64(((workItemSixth + (computedMetricFifth * 176)) + 152), 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 160, 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 168, 0);
                computedMetric = target + 152;
                workItemAlt = Sexy_Delegate1_PlantState.ClassDescriptor;
                computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
                computedMetricAux = (workItemSixth + (computedMetricFifth * 176)) + 152;
                computedMetricExtra = workItemSixth + (computedMetricFifth * 176);
                workItemTenth = 176;
                shouldJumpSecond = false;
                if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                    Memory.writeInt64(computedMetricAux, 16, Memory.readInt64(computedMetric, 16));
                    Memory.writeBlock128(computedMetricAux, Memory.readBlock128(computedMetric));
                } else {
                    workItemFifth = Memory.readInt64(target, 160);
                    if (workItemFifth >= -16) break stepGuardSecond;
                    workItemSeventh = Memory.readInt64(target, 168);
                    shouldJumpFirst = false;
                    if (workItemFifth < 23) {
                        Memory.writeUint8(computedMetricAux, (workItemFifth << 1));
                        computedMetricAux = computedMetricAux + 1;
                        if (workItemFifth != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                        Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 160, workItemFifth);
                        Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 168, allocatedBufferNext);
                        Memory.writeInt64(computedMetricAux, (((workItemFifth + 16) & 18446744073709551600) | 1));
                        computedMetricAux = allocatedBufferNext;
                        queryResultNext = Memory.copy(computedMetricAux, workItemSeventh, workItemFifth);
                        result = queryResultNext;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(computedMetricAux + workItemFifth, 0);
                        workItemAlt = Sexy_Delegate1_PlantState.ClassDescriptor;
                        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    computedMetric = workItemSixth + (workItemNinth * workItemTenth);
                    computedMetricNext = computedMetricExtra + 176;
                    if (workItemEighth != workItemFifth) {
                        workItem = 0;
                        workItemNext = workItemFifth - workItemEighth;
                        workItemAlt = workItemAlt + 16;
                        workItemAux = Sexy_DelegateBase.ClassDescriptor;
                        computedMetricAlt = computedMetricAlt + 16;
                        do {
                            Memory.writeInt64((computedMetricExtra + workItem) - 168, workItemAux);
                            Memory.writeInt32((computedMetricExtra + workItem) - 176, (Memory.readInt32((workItemEighth + workItem) - 176)));
                            Memory.writeBlock128((computedMetricExtra + workItem) - 148, Memory.readBlock128((workItemEighth + workItem) - 148));
                            Memory.writeInt64((computedMetricExtra + workItem) - 168, workItemAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 160, Memory.readBlock128((workItemEighth + workItem) - 160));
                            Memory.writeInt64((computedMetricExtra + workItem) - 128, Memory.readInt64((workItemEighth + workItem) - 128));
                            Memory.writeInt64((computedMetricExtra + workItem) - 120, workItemAux);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 100, Memory.readBlock128((workItemEighth + workItem) - 100));
                            Memory.writeInt64((computedMetricExtra + workItem) - 120, computedMetricAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 112, Memory.readBlock128((workItemEighth + workItem) - 112));
                            Memory.writeInt64((computedMetricExtra + workItem) - 80, Memory.readInt64((workItemEighth + workItem) - 80));
                            Memory.writeInt64((computedMetricExtra + workItem) - 72, workItemAux);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 52, Memory.readBlock128((workItemEighth + workItem) - 52));
                            Memory.writeInt64((computedMetricExtra + workItem) - 72, workItemAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 64, Memory.readBlock128((workItemEighth + workItem) - 64));
                            Memory.writeInt64((computedMetricExtra + workItem) - 32, Memory.readInt64((workItemEighth + workItem) - 32));
                            Memory.writeInt64((computedMetricExtra + workItem) - 8, Memory.readInt64((workItemEighth + workItem) - 8));
                            Memory.writeBlock128((computedMetricExtra + workItem) - 24, Memory.readBlock128((workItemEighth + workItem) - 24));
                            Memory.writeInt64((workItemEighth + workItem) - 24, 0);
                            Memory.writeInt64((workItemEighth + workItem) - 16, 0);
                            Memory.writeInt64((workItemEighth + workItem) - 8, 0);
                            workItem = workItem - 176;
                        } while (workItemNext != workItem);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                        computedMetricExtra = computedMetricExtra + workItem;
                    }
                    Memory.writeInt64(zombie, computedMetricExtra);
                    Memory.writeInt64(zombie, 8, computedMetricNext);
                    Memory.writeInt64(zombie, 16, computedMetric);
                    if (workItemEighth != workItemFifth) {
                        do {
                            workItemExtra = workItemEighth - 176;
                            if (((Memory.readUint8(workItemEighth - 24)) & 1) != 0) {
                                queryResult = Memory.release(Memory.readInt64(workItemEighth - 8));
                                result = queryResult;
                            }
                            workItemEighth = workItemExtra;
                        } while (workItemFifth != workItemEighth);
                    }
                    if (workItemFifth != 0) {
                        return Memory.release(workItemFifth);
                    }
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(zombie);
            }
        }
        RuntimeError.throwLengthError(computedMetricAux);
    }

}
