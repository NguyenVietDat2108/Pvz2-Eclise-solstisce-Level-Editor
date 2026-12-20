/**
 * ZombieBigHeadNewspaper extends ZombieModernNewspaper
 * Hierarchy: ZombieBigHeadNewspaper -> ZombieModernNewspaper -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieBigHeadNewspaper extends ZombieModernNewspaper {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getShockEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("HOCK"));
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK";
    }

    getAshEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeUint16(allocatedBuffer, 32, 18515);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH";
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieBigHeadNewspaper.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieBigHeadNewspaper.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieBigHeadNewspaper.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 512, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieModernNewspaper", rtClassAlt, ZombieModernNewspaper.createInstance);
                ZombieBigHeadNewspaper.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 512);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieBigHeadNewspaper", workItem, ZombieBigHeadNewspaper.createInstance);
            ZombieBigHeadNewspaper.registerReflection();
            result = Memory.readInt64(ZombieBigHeadNewspaper.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBigHeadNewspaper", 1096);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieModernNewspaper", 1096);
        }
        StateMachineTableBuilder.registerClassStates(ZombieBigHeadNewspaper.getStaticClass(), [
            { stateId: 16, name: "MNZS_NEWSPAPER_BecomeEnraged", onEnter: "enterStateBecomeEnraged", onUpdate: "updateStateBecomeEnraged", onExit: "exitStateBecomeEnraged" },
        ]);
    }

    static registerImpState(zombie, target) {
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
                            queryResult = ZombieModernNewspaper.processModernNewspaperLogic(workItemNext, workItemAux);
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
                                ZombieBigHeadNewspaper.getOrCreateImpTable(workItem, (workItemNext), (computedMetricAlt + workItemAux));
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

    static getOrCreateImpTable(zombie, context) {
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
                Memory.writeInt64(workItemFifth, 8, Sexy_Delegate1_ModernNewspaperZombieState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 16, Memory.readBlock128(workItem + 16));
                Memory.writeInt64(workItemFifth, 48, workItem.prevPositionX);
                Memory.writeInt64(workItemFifth, 56, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 76, Memory.readBlock128(workItem + 76));
                Memory.writeInt64(workItemFifth, 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 64, Memory.readBlock128(workItem + 64));
                Memory.writeInt64(workItemFifth, 96, workItem.facingDirection);
                Memory.writeInt64(workItemFifth, 104, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 124, Memory.readBlock128(workItem + 124));
                Memory.writeInt64(workItemFifth, 104, Sexy_Delegate1_ModernNewspaperZombieState.ClassDescriptor);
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
            return ZombieModernNewspaper.processModernNewspaperLogicSecondary(zombie, workItem);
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

}
