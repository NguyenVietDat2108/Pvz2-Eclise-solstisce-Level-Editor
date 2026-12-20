/**
 * ZombieZCorpHelpdesk extends ZombieLostCityLostPilot
 * Hierarchy: ZombieZCorpHelpdesk -> ZombieLostCityLostPilot -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZCorpHelpdesk extends ZombieLostCityLostPilot {
    constructor() {
        super();
        this.isStateFlagActive = false;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieWithActions.ClassDescriptor;
        this.secondaryInterface = ZombieWithActions.ClassDescriptor + 1752;
        workItem = this.actionQueue;
        if (workItem != 0) {
            entityWeakRef = this.activeActionsEnd;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.actionQueue;
                this.activeActionsEnd = workItem;
                Memory.release(result);
                WeakRef.clear(this.currentAction);
                WeakRef.clear(this.lastAction);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.activeActionsEnd = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.currentAction);
        WeakRef.clear(this.lastAction);
        super.destroy();
        return Memory.release(this);
    }

    getCombinedHealthAndArmor() {
        let queryResult = this.processBeachSurferLogicSixth();
        return this.hitpoints + queryResult;
    }

    onArmorBroken(brokenArmor, context) {
        let queryResultNext = 0, animRig = 0, isMatch = 0, animRigNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItemNext = context;
        workItemAlt = Memory.readUint8(context);
        shouldJumpFirst = false;
        if (workItemAux == 6) {
            queryResultNext = Memory.compare(((((workItemAlt) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1)), "Laptop", 6);
            result = queryResultNext;
            if (result == 0) {
                shouldJumpFirst = true;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        do {
            if (!enterBranchSecond) {
                return result;
            }
            animRig = Zombie.getAnimRig(this);
            if ((Memory.readUint8(animRig, 664)) == 0) {
                isMatch = this.hasCondition("hypnotized");
                if ((isMatch & 1) == 0) {
                    if (this.hitpoints != 0.0) {
                        queryResult = Zombie.isDyingOrDead(this);
                        if ((queryResult & 1) == 0) {
                            workItem = 24;
                            return Zombie.enterState(this, workItem, 0);
                        }
                    }
                }
            }
            this.processZCorpHelpdeskLogicTertiary();
            animRigNext = Zombie.getAnimRig(this);
            result = animRigNext;
        } while ((Memory.readUint8(result, 664)) == 0);
        if ((this.isStateFlagActive & BitUtils.bitMask(5)) == 0) {
            this.processCakeTankLogicNinth(brokenArmor);
        }
        workItem = 4;
        return Zombie.enterState(this, workItem, 0);
    }

    setupFromProperties() {
        super.setupFromProperties();
        let queryResult = this.getZombieZCorpHelpdeskProps();
        this.attachKnightHelm(14, Memory.readFloat32(queryResult, 136));
        let animRig = Zombie.getAnimRig(this);
        return animRig.updateDamageStageVisuals();
    }

    onPopAnimEvent(eventName, context) {
        let queryResult = 0, workItemAux = 0, queryResultNext = 0, animRig = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            result = queryResult;
            if (result == 0) {
                workItemAux = (((Memory.readUint8(eventName)) & 1) == 0) ? ((Memory.readUint8(eventName)) >> 1) : Memory.readInt64(eventName, 8);
                workItemNext = Memory.readUint8(eventName);
                if (workItemAux == 5) {
                    queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(eventName, 16) : (eventName + 1)), "THROW", 5);
                    result = queryResultNext;
                    if (result == 0) {
                        this.processZCorpHelpdeskLogicFourth();
                        animRig = Zombie.getAnimRig(this);
                        queryResultAlt = PopAnimRig.setLayerVisible(animRig, "zombie_laptop_dmg2", 0);
                        result = queryResultAlt;
                    }
                }
            }
        }
        return result;
    }

    onDeathCleanup() {
        let animRig = 0, isMatch = 0, queryResultNext = 0;
        let result = 0;
        let queryResult = this.isInState("ZS_HELPDESK_BecomeEnraged");
        result = queryResult;
        if ((result & 1) != 0) {
            animRig = Zombie.getAnimRig(this);
            if ((Memory.readUint8(animRig, 664)) == 0) {
                isMatch = this.hasCondition("hypnotized");
                if ((isMatch & 1) == 0) {
                    if (this.hitpoints != 0.0) {
                        queryResultNext = Zombie.isDyingOrDead(this);
                        result = queryResultNext;
                        if ((result & 1) == 0) {
                            return result;
                        }
                    }
                }
            }
            return this.processZCorpHelpdeskLogicTertiary();
        }
        return result;
    }

    enterStateBecomeEnraged() {
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onDiscardLaptopComplete");
        ZombieZCorpHelpdesk.updateZombieLaptopDmg2Layer(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateBecomeEnraged() {
        return;
    }

    exitStateBecomeEnraged() {
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLostCityLostPilotProps", 600);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLostCityLostPilot", 1160);
        }
        StateMachineTableBuilder.registerClassStates(ZombieLostCityLostPilot.getStaticClass(), [
            { stateId: 19, name: "ZS_LP_HangStart", onEnter: "enterStateHangStart", onUpdate: "updateStateHangStart", onExit: "exitStateHangStart" },
            { stateId: 20, name: "ZS_LP_HangIdle", onEnter: "enterStateHangIdle", onUpdate: "updateStateHangIdle", onExit: "exitStateHangIdle" },
            { stateId: 21, name: "ZS_LP_HangEat", onEnter: "enterStateHangEat", onUpdate: "updateStateHangEat", onExit: "exitStateHangEat" },
            { stateId: 22, name: "ZS_LP_HangCut", onEnter: "enterStateHangCut", onUpdate: "updateStateHangCut", onExit: "exitStateHangCut" },
            { stateId: 23, name: "ZS_LP_HangBleed", onEnter: "enterStateHangBleed", onUpdate: "updateStateHangBleed", onExit: "exitStateHangBleed" },
        ]);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZCorpHelpdesk.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZCorpHelpdesk.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZCorpHelpdesk.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 2728, rtClassNext);
                rtClassAlt = ZombieWithActionsProps.getStaticClass();
                rtClassNext.initializeRtClass("ZombieLostCityLostPilotProps", rtClassAlt, ZombieLostCityLostPilotProps.createInstance);
                ZombieZCorpHelpdesk.registerReflection();
                workItem = Memory.readInt64(workItemAux, 2728);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZCorpHelpdeskProps", workItem, ZombieZCorpHelpdeskProps.createInstance);
            ZombieZCorpHelpdesk.registerReflectionVariant3();
            result = Memory.readInt64(ZombieZCorpHelpdesk.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZCorpHelpdeskProps", 704);
        }
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZCorpHelpdesk.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZCorpHelpdesk.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZCorpHelpdesk.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 2736, rtClassNext);
                rtClassAlt = ZombieWithActions.getStaticClass();
                rtClassNext.initializeRtClass("ZombieLostCityLostPilot", rtClassAlt, ZombieLostCityLostPilot.createInstance);
                ZombieZCorpHelpdesk.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 2736);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZCorpHelpdesk", workItem, ZombieZCorpHelpdesk.createInstance);
            ZombieZCorpHelpdesk.registerReflectionVariant4();
            result = Memory.readInt64(ZombieZCorpHelpdesk.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZCorpHelpdesk", 1160);
        }
        StateMachineTableBuilder.registerClassStates(ZombieZCorpHelpdesk.getStaticClass(), [
            { stateId: 19, name: "ZS_LP_HangStart", onEnter: "enterStateHangStart", onUpdate: "updateStateHangStart", onExit: "exitStateHangStart" },
            { stateId: 20, name: "ZS_LP_HangIdle", onEnter: "enterStateHangIdle", onUpdate: "updateStateHangIdle", onExit: "exitStateHangIdle" },
            { stateId: 21, name: "ZS_LP_HangEat", onEnter: "enterStateHangEat", onUpdate: "updateStateHangEat", onExit: "exitStateHangEat" },
            { stateId: 22, name: "ZS_LP_HangCut", onEnter: "enterStateHangCut", onUpdate: "updateStateHangCut", onExit: "exitStateHangCut" },
            { stateId: 23, name: "ZS_LP_HangBleed", onEnter: "enterStateHangBleed", onUpdate: "updateStateHangBleed", onExit: "exitStateHangBleed" },
            { stateId: 24, name: "ZS_HELPDESK_BecomeEnraged", onEnter: "enterStateBecomeEnraged", onUpdate: "updateStateBecomeEnraged", onExit: "exitStateBecomeEnraged" },
        ]);
    }

    static processZCorpHelpdeskLogic(zombie, target) {
        let queryResult = 0, workItemSixth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0, computedMetricNext = 0;
        let computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAux = 0, workItemFifth = 0;
        let allocatedBufferNext = Memory.allocate(24);
        Memory.writeInt64(allocatedBufferNext, 8, 0);
        Memory.writeInt64(allocatedBufferNext, 16, 0);
        Memory.writeInt64(allocatedBufferNext, 0);
        computedMetricAlt = Memory.readInt64(zombie, 16);
        workItem = allocatedBufferNext;
        workItemNext = zombie;
        workItemAlt = target;
        if (computedMetricAlt < (workItemNext.positionX)) {
            Memory.writeInt64(computedMetricAlt, workItem);
            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
        } else {
            Engine.executeHelperVariant10((zombie + 8), computedMetric);
        }
        workItemExtra = zombie + 40;
        computedMetricAux = zombie.gridCol;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (Memory.readInt64(workItemExtra) != 0) {
                workItemExtra = zombie + 40;
                repeatStep14: while (true) {
                    shouldJumpFirst = false;
                    shouldJumpStep12 = false;
                    if ((computedMetricAux.positionZ) > workItemAlt) {
                        computedMetricAlt = Memory.readInt64(computedMetricAux);
                        shouldJumpStep11 = false;
                        if (computedMetricAlt != 0) {
                            workItemExtra = computedMetricAux;
                            computedMetricAux = computedMetricAlt;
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
                        if ((workItemSixth & 2) != 0) break stepGuard;
                        computedMetricAlt = Memory.readInt64(computedMetricAux, 8);
                        workItemExtra = computedMetricAux + 8;
                        if (computedMetricAlt == 0) break stepGuard;
                        computedMetricAux = computedMetricAlt;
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
                computedMetricAux = workItemExtra;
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
                    Memory.writeInt64(allocatedBuffer, 16, computedMetricAux);
                    Memory.writeInt64(workItemExtra, allocatedBuffer);
                    computedMetricAlt = Memory.readInt64(workItemNext.positionZ);
                    workItemAux = allocatedBuffer;
                    if (computedMetricAlt != 0) {
                        Memory.writeInt64(workItemNext, 32, computedMetricAlt);
                    }
                    Engine.executeHelperVariant3(workItemNext.gridCol);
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
                            queryResult = Engine.invokeProcessZCorpHelpdeskLogicHelper(workItemNext, workItemAux);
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
                        computedMetricAlt = Memory.readInt64(workItemAlt);
                        if (Memory.readInt64(workItemAlt, 8) != computedMetricAlt) {
                            workItemNext = 0;
                            workItemAux = 0;
                            workItemExtra = 4294967296;
                            computedMetricAux = 3353953467947191203;
                            workItemFifth = 4294967296;
                            do {
                                ZombieZCorpHelpdesk.processZCorpHelpdeskLogicSecondary(workItem, (workItemNext), (computedMetricAlt + workItemAux));
                                computedMetricNext = (((Memory.readInt64(workItemAlt, 8) - Memory.readInt64(workItemAlt)) >> 4) * computedMetricAux) > (workItemFifth >> 32);
                                computedMetricAlt = Memory.readInt64(workItemAlt);
                                workItemNext = (workItemNext) + 1;
                                workItemAux = workItemAux + 176;
                                workItemFifth = workItemFifth + workItemExtra;
                            } while (computedMetricNext);
                        }
                    }
                }
                if (!skipSectionFourth) {
                    return workItem;
                }
                skipSectionFourth = false;
                workItemAux = Memory.readInt64(computedMetricAux);
                workItemExtra = computedMetricAux;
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

    static processZCorpHelpdeskLogicSecondary(zombie, context) {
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
                Memory.writeInt64(workItemFifth, 8, Sexy_Delegate1_ZCorpHelpdeskZombieState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 16, Memory.readBlock128(workItem + 16));
                Memory.writeInt64(workItemFifth, 48, workItem.prevPositionX);
                Memory.writeInt64(workItemFifth, 56, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 76, Memory.readBlock128(workItem + 76));
                Memory.writeInt64(workItemFifth, 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 64, Memory.readBlock128(workItem + 64));
                Memory.writeInt64(workItemFifth, 96, workItem.facingDirection);
                Memory.writeInt64(workItemFifth, 104, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 124, Memory.readBlock128(workItem + 124));
                Memory.writeInt64(workItemFifth, 104, Sexy_Delegate1_ZCorpHelpdeskZombieState.ClassDescriptor);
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
            return Engine.executeHelperVariant97(zombie, workItem);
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

    processZCorpHelpdeskLogicTertiary() {
        let queryResultNext = 0, rtClass = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultExtra = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        let queryResult = this.getZombieZCorpHelpdeskProps();
        workItemNext = queryResult;
        resolvedEntity = this.positionX;
        computedMetric = Math.sqrt(Memory.readFloat32(queryResult, 636));
        computedMetricNext = Memory.readFloat32(queryResult, 636);
        if (StreamRuntime.flushOverflow(Math.sqrt(Memory.readFloat32(workItemNext, 636)), Math.sqrt(Memory.readFloat32(workItemNext, 636)))) {
            queryResultNext = Math.sqrt(computedMetricAlt);
            computedMetric = queryResultNext;
        }
        let workItemAux = ((Memory.readFloat32(workItemNext, 636)) >= 0) ? (Memory.readFloat32(workItemNext, 636)) : ((Memory.readFloat32(workItemNext, 636)) + 1);
        localDataAlt = 0;
        localDataAux = 0;
        localDataExtra = resolvedEntity;
        let targetY = (Math.floor((this.positionY + -160.0) / 76.0)) - (workItemAux >> 1);
        let targetYNext = (workItemAux >> 1) + (Math.floor((this.positionY + -160.0) / 76.0));
        Engine.invokeInvokeGetCurrentHelperHelperVariant3(localDataAlt, 6, localDataExtra, targetY, targetYNext, (computedMetric * 64.0), ((this.positionY + -160.0) / 76.0), 76.0);
        localData = 0;
        localDataNext = 0;
        this.processZCorpHelpdeskLogicFifth(localDataAlt, localData);
        Memory.fill((localDataExtra + 24), 0, 100);
        if (resolvedEntity != workItemAlt) {
            do {
                (Memory.readInt64(resolvedEntity)).takeDamage(localDataExtra);
                resolvedEntity = resolvedEntity + 8;
            } while (workItemAlt != resolvedEntity);
        }
        let animRig = Zombie.getAnimRig(this);
        if ((Memory.readUint8(animRig, 664)) == 0) {
            rtClass = Effect_PopAnim.getStaticClass();
            queryResultAlt = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
            Memory.writeFloat32(localDataSeventh, (this.positionX + Memory.readFloat32(workItemNext, 644)));
            Memory.writeFloat32(localDataSlot11, ((this.positionY - this.positionZ) + Memory.readFloat32(workItemNext, 644)));
            EffectPopAnim.setPosition3D(queryResultAlt, localDataSeventh, -1, ((this.positionY - this.positionZ) + Memory.readFloat32(workItemNext, 644)), (this.positionY - this.positionZ));
            queryResultAux = this.isTargetableOnBoard();
            Memory.writeInt32(queryResultAlt, 28, (queryResultAux + 1));
            Engine.invokeIsValidHelperVariant2((workItemNext + 656), entityWeakRef);
            workItemAlt = queryResultExtra;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntity, workItemAlt, 0);
            WeakRef.clear(entityWeakRef);
            EffectPopAnim.setCentered(resolvedEntity, 1);
            EffectPopAnim.playEffectClip(resolvedEntity, (workItemNext + 680), 0);
        }
        this.processStateTransition();
        if (this != 0) {
            workItem = localDataTenth;
            if (workItem != this) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (this != workItem);
                result = localDataNinth;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataEighth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataSixth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            queryResultFifth = Memory.release(result);
            result = queryResultFifth;
        }
        return result;
    }

    getZombieZCorpHelpdeskProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombieZCorpHelpdesk.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static updateZombieLaptopDmg2Layer(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeUint8(zombie, 665, 0);
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 10;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemNext < 23) {
                    localDataNext = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        FunctionPointer.invoke(workItemAux)(zombie, localDataFifth, 0, entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        queryResult = PopAnimRig.setLayerVisible(zombie, "zombie_laptop_dmg2", 1);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                    FunctionPointer.invoke(workItemAux)(zombie, localDataFifth, 0, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    queryResult = PopAnimRig.setLayerVisible(zombie, "zombie_laptop_dmg2", 1);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
            FunctionPointer.invoke(workItemAux)(zombie, localDataFifth, 0, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResult = PopAnimRig.setLayerVisible(zombie, "zombie_laptop_dmg2", 1);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    processZCorpHelpdeskLogicFourth() {
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, gridCoords = 0;
        let queryResult = this.getZombieZCorpHelpdeskProps();
        Zombie.getTypeRefPtr(this);
        let queryResultNext = Zombie.getFacingMultiplier();
        Memory.writeFloat64(localDataNext, queryResultNext);
        BoardEntity.getGridCoords(this, gridCoords);
        computedMetric = simd_scvtf(Memory.readFloat32(gridCoords));
        let workItem = (computedMetric - Memory.readFloat32(queryResult, 632)) & (~((computedMetric - Memory.readFloat32(queryResult, 632)) >> 31));
        gridCoords = workItem;
        Memory.writeBlock128(localData, this.positionX);
        WeakRef.initEmpty(entityWeakRefNext, this.positionX, Memory.readFloat32(queryResult, 632));
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 608));
        WeakRef.initEmpty(entityWeakRef);
        let computedMetricNext = simd_pack_f32x2((Memory.readFloat32(queryResult, 616) * Memory.readFloat32(localDataNext)), (Memory.readFloat32(queryResult, 620) * Memory.readFloat32(localDataNext)));
        let vl0_10_x = Memory.readFloat32(localData) + (Memory.readFloat32(queryResult, 616) * Memory.readFloat32(localDataNext));
        let vl0_11_y = (this.positionY - this.positionZ) + (Memory.readFloat32(queryResult, 620) * Memory.readFloat32(localDataNext));
        this.processProjectileLaunch(entityWeakRefNext, 2, entityWeakRef, simd_pack_f32x2(vl0_10_x, vl0_11_y), vl0_11_y, 0.0, ((workItem << 6) + 232));
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    static processZCorpHelpdeskLogicFifth(zombie, target, context) {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        workItem = Memory.readInt64(target);
        if (Memory.readInt64(target, 8) != workItem) {
            workItemAux = 0;
            workItemExtra = 0;
            do {
                workItemAlt = Memory.readInt64(workItem + workItemAux);
                if (workItemAlt != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = workItemAlt.isInstanceOf(rtClass);
                    result = isMatch;
                    workItemAlt = ((isMatch & 1) != 0) ? workItemAlt : 0;
                    if ((((result & 1) != 0) ? workItemAlt : 0) != 0) {
                        if (workItemAlt != zombie) {
                            queryResult = Zombie.hasMovementBlockingCondition(workItemAlt, 41);
                            result = queryResult;
                            if ((result & 1) == 0) {
                                if (((workItemAlt.entityFlags) & 1) == 0) {
                                    workItem = Memory.readInt64(context, 8);
                                    workItemNext = Memory.readInt64(target);
                                    if (workItem != Memory.readInt64(context, 16)) {
                                        Memory.writeInt64(workItem, Memory.readInt64(workItemNext + workItemAux));
                                        Memory.writeInt64(context, 8, (Memory.readInt64(context, 8) + 8));
                                    } else {
                                        queryResultNext = Engine.executeHelperVariant54(context, (workItemNext + workItemAux));
                                        result = queryResultNext;
                                    }
                                }
                            }
                        }
                    }
                }
                workItem = Memory.readInt64(target);
                workItemAux = workItemAux + 8;
                workItemExtra = workItemExtra + 1;
            } while (((Memory.readInt64(target, 8) - workItem) >> 3) > workItemExtra);
        }
        return result;
    }

    static processProjectileLaunch(zombie, target, context, options, duration, targetX, targetY, scaleFactor) {
        let queryResultNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localDataNext, scaleFactor);
        Memory.writeFloat32(localDataAlt, workItemNext);
        Memory.writeFloat32(localData, workItemAlt);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, zombie, duration, targetX, targetY);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant105(queryResult, localDataNext, workItemAux, workItemExtra);
        Memory.writeInt32(queryResult, 36, context);
        let isMatch = WeakRef.isValid(options);
        result = isMatch;
        workItem = queryResult;
        if ((result & 1) != 0) {
            queryResultNext = WeakRef.copyAssign((workItem + 304), options);
            result = queryResultNext;
        }
        return result;
    }

    static attachKnightHelm(zombie, target, duration) {
        Memory.writeInt32(zombie, 124, target);
        Memory.writeFloat32(zombie, 128, duration);
        Memory.writeFloat32(zombie, 416, duration);
        return zombie.onEnragedOrModeChanged();
    }

    static processBeachSurferLogicSixth(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 536);
        workItemNext = Memory.readInt64(zombie, 544);
        computedMetric = 0.0;
        if (Memory.readInt64(result, 536) != Memory.readInt64(result, 544)) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = ZombieZCorpHelpdesk.processBeachSurferLogicSeventh(resolvedEntity);
                if ((queryResult & 1) == 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    computedMetric = computedMetric + resolvedEntity.gridCol;
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return computedMetricNext;
    }

    static processBeachSurferLogicSeventh(zombie) {
        let workItem = 0, resolvedEntity = 0;
        resolvedEntity = Memory.readInt64(zombie, 16);
        if (resolvedEntity == 0) {
            resolvedEntity = WeakRef.resolve(zombie + 24);
            Memory.writeInt64(zombie, 16, resolvedEntity);
        }
        workItem = Memory.readInt32(resolvedEntity, 92);
        return (workItem >> 3) & 1;
    }

    static processCakeTankLogicNinth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = engine.messageRouter.destroyAndFree(ZombieZCorpHelpdesk.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie, target);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(workItemNext);
            result = queryResultAlt;
        }
        Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 2097152));
        return result;
    }

    static processStateTransition(zombie) {
        let result = 0, workItem = 0;
        let computedMetric = zombie.canBeTossedWeak();
        result = computedMetric;
        if ((result & 1) != 0) {
            if ((Memory.readInt32(zombie, 176)) != 6) {
                workItem = 6;
                return Zombie.enterState(zombie, workItem, 0);
            }
            return result;
        }
        let animRig = Zombie.getAnimRig(zombie);
        Engine.executeHelperVariant84(animRig, 0);
        workItem = 4;
        return Zombie.enterState(zombie, workItem, 0);
    }

}
