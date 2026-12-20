/**
 * ZombieStiltWalker extends Zombie
 * Hierarchy: ZombieStiltWalker -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieStiltWalker extends Zombie {
    constructor() {
        super();
        this.isStateFlagActive = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieStiltWalker._cachedRtClass) {
            ZombieStiltWalker._cachedRtClass = RtClass.create("ZombieStiltWalker", Zombie.getStaticClass());
            ZombieStiltWalker.registerReflection();
        }
        return ZombieStiltWalker._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onConditionApplied(conditionType) {
        let animRig = 0, queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        if (conditionType == 43) {
            animRig = Zombie.getAnimRig(this);
            result = animRig;
            if ((Memory.readUint8(result, 664)) != 0) {
                localDataNext = 0;
                localData = 12;
                queryResult = this.processStiltWalkerLogicVariant10(computedMetric, 0);
                result = queryResult;
                if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                }
            }
        }
        return result;
    }

    isImmuneToPlantEffect(effectType) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, effectType, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemAlt = this;
        workItemAux = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAux, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAux = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAux = 0;
        }
        WeakRef.clear(entityWeakRef);
        let workItemExtra = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64((workItemAux + 8) + 8);
        workItem = workItemAux + 8;
        workItemNext = Memory.readUint8(workItemAux, 8);
        stepGuardSecond: {
            if (workItemExtra == 11) {
                queryResultExtra = Memory.compare(((((workItemNext) & 1) != 0) ? workItemAux.positionX : (workItem + 1)), "bramblebush", 11);
                if (queryResultExtra == 0) break stepGuardSecond;
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, effectType);
            queryResultFifth = super.isImmuneToPlantEffect(entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            workItemAlt = queryResultFifth;
            return (workItemAlt) & 1;
        }
        let animRig = Zombie.getAnimRig(this);
        if ((Memory.readUint8(animRig, 664)) == 0) {
            queryResultSixth = Engine.executeHelperVariant101(this);
            if (queryResultSixth != 16) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, effectType);
                queryResultFifth = super.isImmuneToPlantEffect(entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                workItemAlt = queryResultFifth;
                return (workItemAlt) & 1;
            }
        }
        workItemAlt = 0;
        return (workItemAlt) & 1;
    }

    canTriggerLawnMowerOrWin() {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        let animRig = Zombie.getAnimRig(this);
        if ((Memory.readUint8(animRig, 664)) == 0) {
            queryResult = Engine.executeHelperVariant98(this);
            if ((queryResult & 1) == 0) {
                if ((this.isStateFlagActive & BitUtils.bitMask(1)) == 0) {
                    queryResultNext = this.processEntityLogicVariant37(0);
                    workItem = queryResultNext ^ 1;
                    return (workItem) & 1;
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    canTargetBoardEntity(targetEntity) {
        let workItem = 0;
        let animRig = Zombie.getAnimRig(this);
        workItem = targetEntity;
        if ((Memory.readUint8(animRig, 664)) != 0) {
            return 0;
        }
        return super.canTargetBoardEntity(workItem);
    }

    canEatTargetNow(targetPlant) {
        let workItem = 0;
        let animRig = Zombie.getAnimRig(this);
        workItem = targetPlant;
        if ((Memory.readUint8(animRig, 664)) != 0) {
            return 0;
        }
        return super.canEatTargetNow(workItem);
    }

    onArmorBroken() {
        let result = 0;
        let animRig = Zombie.getAnimRig(this);
        result = animRig;
        if ((Memory.readUint8(result, 664)) != 0) {
            return this.enterState("ZS_STILTS_Drop");
        }
        return result;
    }

    updateStateWalk() {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0, eatTarget = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        result = queryResult;
        if ((result & 1) == 0) {
            localDataNext = 0;
            localData = 12;
            queryResultNext = this.hasArmorOfType(computedMetric);
            if ((queryResultNext & 1) != 0) {
                if ((localData & 1) == 0) {
                    isMatch = this.hasCondition("gummed");
                    result = isMatch;
                    if ((result & 1) == 0) return result;
                    result = this;
                    workItem = 0;
                    queryResultAlt = Zombie.enterState(result, workItem, 0);
                    return queryResultAlt;
                }
                Memory.release(localDataNext);
                isMatch = this.hasCondition("gummed");
                result = isMatch;
                if ((result & 1) == 0) return result;
                result = this;
                workItem = 0;
                queryResultAlt = Zombie.enterState(result, workItem, 0);
                return queryResultAlt;
            }
            eatTarget = this.findTargetInAttackRect();
            workItemNext = eatTarget;
            if (workItemNext != 0) {
                result = this;
                workItem = 2;
            } else {
                isMatch = this.hasCondition("gummed");
                result = isMatch;
                if ((result & 1) == 0) return result;
                result = this;
                workItem = 0;
            }
            queryResultAlt = Zombie.enterState(result, workItem, 0);
            result = queryResultAlt;
        }
        return result;
    }

    setupFromProperties() {
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 1);
        Zombie.getAnimRig(this);
        ZombieStiltWalker.processStiltWalkerLogicFifth();
        Zombie.getAnimRig(this);
        return ZombieStiltWalker.processStiltWalkerLogicTertiary();
    }

    onKilledByDamage() {
        let queryResult = 0;
        let result = 0;
        let animRig = Zombie.getAnimRig(this);
        result = animRig;
        if ((Memory.readUint8(result, 664)) != 0) {
            queryResult = this.processBeachSurferLogicSixth();
            result = queryResult;
            if (result <= 0.0) {
                if (this.hitpoints > 0.0) {
                    return this.enterState("ZS_STILTS_Drop");
                }
            }
        }
        return result;
    }

    getShockEffectPamName(outResult) {
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let animRig = Zombie.getAnimRig();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        if ((Memory.readUint8(animRig, 664)) != 0) {
            result = "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_SHOCK";
            workItem = "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_SHOCK" + 43;
            computedMetric = Memory.readBlock128("1");
        } else {
            result = "POPANIM_EFFECTS_ZOMBIE_SHOCK";
            workItem = "POPANIM_EFFECTS_ZOMBIE_SHOCK" + 28;
            computedMetric = Memory.readBlock128("!");
        }
        Memory.writeInt64(outResult, 16, result);
        Memory.writeBlock128(outResult, computedMetric);
        Memory.writeUint8(workItem, 0);
        return result;
    }

    getAshEffectPamName(outResult) {
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let animRig = Zombie.getAnimRig();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        if ((Memory.readUint8(animRig, 664)) != 0) {
            result = "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_ASH";
            workItem = "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_ASH" + 41;
            computedMetric = Memory.readBlock128("1");
        } else {
            result = "POPANIM_EFFECTS_ZOMBIE_ASH";
            workItem = "POPANIM_EFFECTS_ZOMBIE_ASH" + 26;
            computedMetric = Memory.readBlock128("!");
        }
        Memory.writeInt64(outResult, 16, result);
        Memory.writeBlock128(outResult, computedMetric);
        Memory.writeUint8(workItem, 0);
        return result;
    }

    enterStateDrop() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onStiltsDropCompleted");
        ZombieStiltWalker.processSTILTZOMBIEFALL(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateDrop() {
        return;
    }

    exitStateDrop() {
        return;
    }

    static processStiltWalkerLogic(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemSlot21 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let result = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0;
        let localData = 0;
        localData = context;
        workItemSlot15 = options;
        workItemSlot18 = zombie + 8;
        shouldJumpSeventh = false;
        shouldJumpStep13 = false;
        stepGuard: {
            shouldJumpSixth = false;
            shouldJumpStep12 = false;
            if (workItemSlot18 != target) {
                workItem = (((target.positionZ) & 1) == 0) ? ((target.positionZ) >> 1) : Memory.readInt64((target + 32) + 8);
                workItemNext = (((Memory.readUint8(workItemSlot21)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21)) >> 1) : Memory.readInt64(workItemSlot21, 8);
                workItemSlot14 = target.positionZ;
                workItemSlot16 = workItemNext;
                workItemSlot17 = Memory.readUint8(workItemSlot21);
                workItemSlot19 = target + 32;
                workItemSlot20 = workItem;
                shouldJumpFifth = false;
                shouldJumpStep11 = false;
                enterBranchStep17 = false;
                while (true) {
                    if (enterBranchStep17 || (((workItemSlot20 < workItemSlot16) ? workItemSlot20 : workItemSlot16) != 0)) {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        if (!enterBranchStep18) {
                            queryResult = Memory.compare(((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)), ((((workItemSlot14) & 1) != 0) ? target.prevPositionX : (workItemSlot19 + 1)));
                            result = queryResult;
                            shouldJumpFourth = false;
                            shouldJumpStep10 = false;
                        }
                        if (enterBranchStep18 || (result != 0)) {
                            if (!enterBranchStep18) {
                                if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                            }
                            enterBranchStep17 = false;
                            if (((workItemSlot16 < workItemSlot20) ? workItemSlot16 : workItemSlot20) == 0) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                queryResultNext = Memory.compare(((((workItemSlot14) & 1) != 0) ? target.prevPositionX : (workItemSlot19 + 1)), ((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)));
                                result = queryResultNext;
                                if (result == 0) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        Memory.writeInt64(localData, target);
                                        Memory.writeInt64(options, target);
                                        return workItemSlot15;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                        }
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                    shouldJumpStep16 = false;
                    if (!shouldJumpStep12) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        shouldJumpStep15 = false;
                        if (!shouldJumpSixth) {
                            if (workItemSlot16 >= workItemSlot20) {
                                shouldJumpStep15 = true;
                            }
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        enterBranchStep17 = true;
                        continue;
                    }
                    break;
                }
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
            }
            if (!shouldJumpStep13) {
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
        }
        enterBranchStep14 = Boolean(shouldJumpStep13);
        if (!enterBranchStep14) {
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                workItemSlot15 = Memory.readInt64(target);
                workItemSlot16 = target;
                shouldJumpFirst = false;
                if (Memory.readInt64(zombie) != workItemSlot16) {
                    if (workItemSlot15 != 0) {
                        workItemSlot11 = workItemSlot15;
                        do {
                            workItemAlt = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11, 8);
                            workItemSlot16 = workItemAlt;
                        } while (workItemSlot16 != 0);
                    } else {
                        workItemSlot11 = target;
                        do {
                            workItemAux = Memory.readInt64(Memory.readInt64(workItemSlot11, 16)) == workItemSlot11;
                            workItemExtra = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11, 16);
                            workItemSlot16 = Memory.readInt64(workItemExtra, 16);
                        } while (workItemAux);
                    }
                    workItemFifth = (((Memory.readUint8(workItemSlot21)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21)) >> 1) : Memory.readInt64(workItemSlot21, 8);
                    workItemSixth = (((workItemSlot16.positionZ) & 1) == 0) ? ((workItemSlot16.positionZ) >> 1) : Memory.readInt64((workItemSlot16 + 32) + 8);
                    workItemSlot11 = workItemSlot16 + 32;
                    workItemSlot12 = workItemSlot16.positionZ;
                    workItemSlot13 = Memory.readUint8(workItemSlot21);
                    workItemSlot14 = workItemFifth;
                    workItemSlot17 = workItemSixth;
                    if (((workItemSlot14 < workItemSlot17) ? workItemSlot14 : workItemSlot17) == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultAlt = Memory.compare(((((workItemSlot12) & 1) != 0) ? workItemSlot16.prevPositionX : (workItemSlot11 + 1)), ((((workItemSlot13) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)));
                        result = queryResultAlt;
                        if (result == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            if (((result) & BitUtils.bitMask(31)) == 0) return Engine.executeHelperVariant5(zombie, localData, workItemSlot21);
                        }
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
            }
        }
        do {
            if (!enterBranchStep14) {
                skipSectionStep9 = Boolean(enterBranchEighth);
                if (!skipSectionStep9) {
                    skipSectionThird = Boolean(enterBranchSecond);
                }
                if (!skipSectionStep9) {
                    if (!skipSectionThird) {
                        if (workItemSlot15 != 0) {
                            Memory.writeInt64(localData, workItemSlot16);
                            workItemSlot15 = workItemSlot16 + 8;
                        } else {
                            workItemSlot11 = localData;
                            workItemSlot15 = target;
                            Memory.writeInt64(workItemSlot11, target);
                        }
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionThird) {
                        return workItemSlot15;
                    }
                }
            }
            if (!skipSectionStep9) {
                if (!skipSectionThird) {
                    if (workItemSlot20 >= workItemSlot16) {
                        Memory.writeInt64(localData, target);
                        Memory.writeInt64(options, target);
                        return workItemSlot15;
                    }
                }
            }
            skipSectionStep9 = false;
            if (!skipSectionThird) {
                workItemSlot11 = Memory.readInt64(target, 8);
            }
            if (!skipSectionThird) {
                workItemSlot15 = target + 8;
            }
            if (!skipSectionThird) {
                if (workItemSlot11 != 0) {
                    do {
                        workItemSeventh = workItemSlot11;
                        workItemSlot11 = Memory.readInt64(workItemSlot11);
                        workItemSlot19 = workItemSeventh;
                    } while (workItemSlot19 != 0);
                } else {
                    workItemSlot11 = target + 16;
                    workItemSlot19 = Memory.readInt64(target, 16);
                    if (Memory.readInt64(Memory.readInt64(workItemSlot11)) != target) {
                        do {
                            workItemEighth = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot11) + 16)) != Memory.readInt64(workItemSlot11);
                            workItemNinth = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11) + 16;
                            workItemSlot19 = Memory.readInt64(Memory.readInt64(workItemNinth) + 16);
                        } while (workItemEighth);
                    }
                }
            }
            if (!skipSectionThird) {
                if (workItemSlot19 != workItemSlot18) {
                    workItemTenth = (((workItemSlot19.positionZ) & 1) == 0) ? ((workItemSlot19.positionZ) >> 1) : Memory.readInt64((workItemSlot19 + 32) + 8);
                    workItemSlot11 = workItemSlot19 + 32;
                    workItemSlot12 = workItemSlot19.positionZ;
                    workItemSlot14 = workItemTenth;
                    if (((workItemSlot14 < workItemSlot16) ? workItemSlot14 : workItemSlot16) != 0) {
                        queryResultAux = Memory.compare(((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)), ((((workItemSlot12) & 1) != 0) ? workItemSlot19.prevPositionX : (workItemSlot11 + 1)));
                        result = queryResultAux;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) == 0) return Engine.executeHelperVariant5(zombie, localData, workItemSlot21);
                            if (Memory.readInt64(target, 8) != 0) {
                                Memory.writeInt64(localData, workItemSlot19);
                                return workItemSlot19;
                            }
                            workItemSlot11 = localData;
                            Memory.writeInt64(workItemSlot11, target);
                            return workItemSlot15;
                        }
                    }
                    if (workItemSlot16 >= workItemSlot14) return Engine.executeHelperVariant5(zombie, localData, workItemSlot21);
                }
            }
            if (!skipSectionThird) {
                if (Memory.readInt64(target, 8) != 0) {
                    Memory.writeInt64(localData, workItemSlot19);
                    return workItemSlot19;
                }
            }
            if (!skipSectionThird) {
                workItemSlot11 = localData;
            }
            if (!skipSectionThird) {
                Memory.writeInt64(workItemSlot11, target);
            }
            if (!skipSectionThird) {
                return workItemSlot15;
            }
            skipSectionThird = false;
        } while (workItemSlot17 < workItemSlot14);
        return Engine.executeHelperVariant5(zombie, localData, workItemSlot21);
    }

    static processStiltWalkerLogicSecondary(zombie, target, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let allocatedBuffer = Memory.allocate(64);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        result = allocatedBuffer + 32;
        workItem = allocatedBuffer;
        stepGuard: {
            if (((Memory.readUint8(target)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(target, 16));
                Memory.writeBlock128(result, Memory.readBlock128(target));
            } else {
                workItemNext = Memory.readInt64(target, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemNext < 23) {
                    Memory.writeUint8(workItem, 32, (workItemNext << 1));
                    workItemAux = workItem + 33;
                    if (workItemNext != 0) {
                        queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                        result = queryResult;
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        Memory.writeUint8(outResult, 16, 1);
                        Memory.writeInt32(workItem, 56, (target.positionX));
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    Memory.writeUint8(outResult, 16, 1);
                    Memory.writeInt32(workItem, 56, (target.positionX));
                    return result;
                }
                allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(workItem, 40, workItemNext);
                Memory.writeInt64(workItem, 48, allocatedBufferNext);
                Memory.writeInt64(workItem, 32, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItemAux = allocatedBufferNext;
                queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                result = queryResult;
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            Memory.writeUint8(outResult, 16, 1);
            Memory.writeInt32(workItem, 56, (target.positionX));
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processStiltWalkerLogicTertiary(zombie) {
        let queryResult = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let targetX = 0, targetXNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, targetXAlt = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        Memory.writeBlock128(localDataFifth, 0.0);
        Memory.writeBlock128(localDataExtra, 0.0);
        Memory.writeBlock128(localDataAlt, 0.0);
        localDataNinth = 0;
        localDataNext = 0;
        ZombieStiltWalker.processStiltWalkerLogicSixth(localDataAlt);
        Memory.writeInt64((Memory.readInt64(localDataAux + (((localDataFifth + localDataSixth) >> 6) & 288230376151711736))) + (((localDataFifth + localDataSixth) & 511) << 3), Memory.readInt64((zombie.positionZ) + 96));
        localDataSixth = localDataSixth + 1;
        targetX = localDataFifth;
        targetXNext = localDataSixth + 1;
        workItemSixth = zombie;
        targetXAlt = zombie.positionZ;
        workItemEighth = computedMetric + 8;
        shouldJumpFirst = false;
        shouldJumpThird = false;
        shouldJumpStep9 = false;
        if (targetXNext == 0) {
            targetX = Memory.readInt64((workItemSixth.positionZ) + 104);
            targetXNext = Memory.readInt64((workItemSixth.positionZ) + 104) + 104;
            if (((Memory.readUint8(targetX, 104)) & 1) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            shouldJumpEighth = false;
            do {
                workItem = Memory.readInt64((Memory.readInt64(localDataAux + ((targetX >> 6) & 288230376151711736))) + ((targetX & 511) << 3));
                localDataFifth = targetX + 1;
                localDataSixth = targetXNext - 1;
                workItemExtra = localDataAux;
                workItemNinth = workItem;
                if ((targetX + 1) >= 1024) {
                    Memory.release(Memory.readInt64(workItemExtra));
                    localDataAux = localDataAux + 8;
                    localDataFifth = localDataFifth - 512;
                }
                targetX = workItemNinth.positionX;
                targetXNext = Memory.readUint8(workItemNinth.positionX + 8);
                targetXAlt = workItemNinth.positionX + 8;
                shouldJumpSecond = false;
                if (((Memory.readUint8(targetX, 8)) & 1) == 0) {
                    if ((targetXNext >> 1) != 0) {
                        shouldJumpSecond = true;
                    }
                } else if (Memory.readInt64(targetX, 16) != 0) {
                    queryResult = Engine.executeHelperVariant16(computedMetric, localDataSeventh, targetXAlt);
                    workItemSeventh = queryResult;
                    if (Memory.readInt64(workItemSeventh) == 0) {
                        Engine.executeHelperVariant17(computedMetric, targetXAlt, localDataEighth);
                        Memory.writeInt64(localDataEighth, 0);
                        Memory.writeInt64(localDataEighth, 8, 0);
                        Memory.writeInt64(localDataEighth, 16, localDataSeventh);
                        Memory.writeInt64(workItemSeventh, localDataEighth);
                        targetX = Memory.readInt64(localData);
                        if (targetX != 0) {
                            localData = targetX;
                        }
                        Engine.executeHelperVariant3(localDataNinth);
                        localDataNext = localDataNext + 1;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                shouldJumpFifth = false;
                shouldJumpSeventh = false;
                if (!shouldJumpThird) {
                    targetXAlt = workItemNinth.maxBaseHealth;
                    workItemSeventh = Memory.readInt64(workItemNinth, 80);
                    if (targetXAlt != workItemSeventh) {
                        do {
                            targetX = Memory.readInt64(targetXAlt, 8);
                            if (targetX != 0) {
                                targetXNext = localDataAux;
                                workItemExtra = localDataSixth;
                                workItemFifth = localDataSixth + localDataFifth;
                                if ((((localDataExtra - targetXNext) == 0) ? 0 : (((localDataExtra - targetXNext) << 6) - 1)) == (workItemExtra + localDataFifth)) {
                                    ZombieStiltWalker.processStiltWalkerLogicSixth(localDataAlt);
                                    targetX = Memory.readInt64(targetXAlt, 8);
                                    targetXNext = localDataAux;
                                    workItemExtra = localDataSixth;
                                    workItemFifth = localDataFifth + localDataSixth;
                                }
                                Memory.writeInt64((Memory.readInt64(targetXNext + ((workItemFifth >> 6) & 288230376151711736))) + ((workItemFifth & 511) << 3), targetX);
                                localDataSixth = workItemExtra + 1;
                            }
                            targetXAlt = targetXAlt + 64;
                        } while (workItemSeventh != targetXAlt);
                    }
                    targetXNext = localDataSixth;
                    shouldJumpFourth = false;
                    if (targetXNext != 0) {
                        targetX = localDataFifth;
                        shouldJumpFourth = true;
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    shouldJumpSixth = false;
                    if (!shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                    break;
                }
            } while (shouldJumpFifth);
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
            }
        }
        Engine.executeHelperVariant156("Layer names for %s:\n");
        if (targetXAlt != workItemEighth) {
            workItemSixth = "%s\n";
            do {
                targetX = targetXAlt + 32;
                if (((Memory.readUint8(targetX)) & 1) == 0) {
                }
                Engine.executeHelperVariant156(workItemSixth);
                targetX = Memory.readInt64(targetXAlt, 8);
                stepGuard: {
                    if (targetX != 0) {
                        do {
                            workItemNext = targetX;
                            targetX = Memory.readInt64(targetX);
                            targetXAlt = workItemNext;
                        } while (targetXAlt != 0);
                    } else {
                        targetX = targetXAlt + 16;
                        targetXNext = Memory.readInt64(targetXAlt, 16);
                        if (Memory.readInt64(Memory.readInt64(targetX)) != targetXAlt) {
                            do {
                                workItemAlt = Memory.readInt64(Memory.readInt64(Memory.readInt64(targetX) + 16)) != Memory.readInt64(targetX);
                                workItemAux = targetX;
                                targetX = Memory.readInt64(targetX) + 16;
                                targetXAlt = Memory.readInt64(Memory.readInt64(workItemAux) + 16);
                            } while (workItemAlt);
                            break stepGuard;
                        }
                        targetXAlt = targetXNext;
                    }
                }
            } while (targetXAlt != workItemEighth);
        }
        Engine.executeHelperVariant14(computedMetric, localDataNinth);
        let queryResultNext = ZombieStiltWalker.processStiltWalkerLogicFourth(localDataAlt);
        return queryResultNext;
    }

    static processStiltWalkerLogicFourth(zombie) {
        let computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, computedMetricAux = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItemNext = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
        workItemFifth = Memory.readInt64(zombie, 16);
        workItemSixth = Memory.readInt64(zombie, 8);
        stepGuard: {
            if (workItemNext != 0) {
                computedMetric = ((zombie.gridCol + zombie.positionZ) >> 6) & 288230376151711736;
                computedMetricNext = Memory.readInt64(workItemSixth + (((zombie.positionZ) >> 6) & 288230376151711736)) + ((zombie.positionZ & 511) << 3);
                computedMetricAlt = Memory.readInt64(workItemSixth + computedMetric) + (((zombie.gridCol + zombie.positionZ) & 511) << 3);
                workItemAlt = zombie + 40;
                computedMetricAux = workItemSixth + (((zombie.positionZ) >> 6) & 288230376151711736);
                workItemAux = computedMetricAlt;
                workItemExtra = computedMetricNext;
                repeatStep1: while (true) {
                    if (workItemAux == workItemExtra) break stepGuard;
                    workItemExtra = workItemExtra + 8;
                    if ((workItemExtra - Memory.readInt64(computedMetricAux)) != 4096) {
                        continue repeatStep1;
                    }
                    workItem = computedMetricAux;
                    computedMetricAux = computedMetricAux + 8;
                    workItemExtra = Memory.readInt64(workItem, 8);
                    continue repeatStep1;
                    break;
                }
            }
            workItemAlt = zombie + 40;
        }
        Memory.writeInt64(workItemAlt, 0);
        workItemNext = workItemNext >> 3;
        if (workItemNext >= 3) {
            do {
                Memory.release(Memory.readInt64(workItemSixth));
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                workItemNext = (Memory.readInt64(zombie, 16) - (Memory.readInt64(zombie, 8) + 8)) >> 3;
                workItemFifth = Memory.readInt64(zombie, 16);
                workItemSixth = Memory.readInt64(zombie, 8) + 8;
            } while (workItemNext > 2);
        }
        stepGuardSecond: {
            if (workItemNext != 2) {
                if (workItemNext != 1) break stepGuardSecond;
                workItemNext = 256;
            } else {
                workItemNext = 512;
            }
            Memory.writeInt64(zombie, 32, workItemNext);
        }
        if (workItemSixth != workItemFifth) {
            do {
                Memory.release(Memory.readInt64(workItemSixth));
                workItemSixth = workItemSixth + 8;
            } while (workItemFifth != workItemSixth);
            workItemNext = Memory.readInt64(zombie, 8);
            workItemFifth = Memory.readInt64(zombie, 16);
            if (workItemFifth != workItemNext) {
                Memory.writeInt64(zombie, 16, (workItemFifth + ((~((workItemFifth - 8) - workItemNext)) & 18446744073709551608)));
            }
            result = Memory.readInt64(zombie);
            if (result == 0) {
                return result;
            }
            return Memory.release(result);
        }
        workItemNext = workItemFifth;
        if (workItemNext != workItemNext) {
            Memory.writeInt64(zombie, 16, (workItemFifth + ((~((workItemFifth - 8) - workItemNext)) & 18446744073709551608)));
            result = Memory.readInt64(zombie);
            if (result == 0) {
                return result;
            }
            return Memory.release(result);
        }
        result = Memory.readInt64(zombie);
        if (result == 0) {
            return result;
        }
        return Memory.release(result);
    }

    static processStiltWalkerLogicFifth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResult = 0;
        let result = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, computedMetric = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, targetX = 0, targetXNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        Memory.writeBlock128(localDataSeventh, 0.0);
        Memory.writeBlock128(localDataEighth, 0.0);
        Memory.writeBlock128(localDataFifth, 0.0);
        localDataAux = 0;
        localDataExtra = 0;
        ZombieStiltWalker.processStiltWalkerLogicSixth(localDataFifth);
        Memory.writeInt64((Memory.readInt64(localDataSixth + (((localDataEighth + localDataNinth) >> 6) & 288230376151711736))) + (((localDataEighth + localDataNinth) & 511) << 3), Memory.readInt64((zombie.positionZ) + 96));
        localDataNinth = localDataNinth + 1;
        workItemTenth = localDataEighth;
        workItemSlot11 = localDataNinth + 1;
        workItemSlot14 = zombie;
        computedMetric = zombie.positionZ;
        workItemSlot17 = localDataAlt + 8;
        shouldJumpSeventh = false;
        enterBranchStep13 = false;
        shouldJumpStep21 = false;
        enterBranchStep25 = false;
        shouldJumpStep42 = false;
        while (true) {
            shouldJumpStep41 = false;
            while (enterBranchStep25 || true) {
                enterBranchStep26 = Boolean(enterBranchStep25);
                if (!enterBranchStep26) {
                    shouldJumpStep20 = false;
                }
                shouldJumpStep40 = false;
                if (enterBranchStep26 || (enterBranchStep13 || (workItemSlot11 != 0))) {
                    enterBranchStep27 = Boolean(enterBranchStep26);
                    if (!enterBranchStep27) {
                        enterBranchStep14 = Boolean(enterBranchStep13);
                    }
                    if (!enterBranchStep27) {
                        if (!enterBranchStep14) {
                            computedMetric = computedMetricNext + 8;
                        }
                    }
                    do {
                        if (!enterBranchStep27) {
                            if (!enterBranchStep14) {
                                workItem = Memory.readInt64((Memory.readInt64(localDataSixth + ((workItemTenth >> 6) & 288230376151711736))) + ((workItemTenth & 511) << 3));
                            }
                        }
                        if (!enterBranchStep27) {
                            if (!enterBranchStep14) {
                                localDataEighth = workItemTenth + 1;
                            }
                        }
                        if (!enterBranchStep27) {
                            if (!enterBranchStep14) {
                                localDataNinth = workItemSlot11 - 1;
                            }
                        }
                        if (!enterBranchStep27) {
                            if (!enterBranchStep14) {
                                workItemSlot12 = localDataSixth;
                            }
                        }
                        if (!enterBranchStep27) {
                            if (!enterBranchStep14) {
                                workItemSlot18 = workItem;
                            }
                        }
                        if (!enterBranchStep27) {
                            if (!enterBranchStep14) {
                                if ((workItemTenth + 1) >= 1024) {
                                    Memory.release(Memory.readInt64(workItemSlot12));
                                    localDataSixth = localDataSixth + 8;
                                    localDataEighth = localDataEighth - 512;
                                }
                            }
                        }
                        if (!enterBranchStep27) {
                            if (!enterBranchStep14) {
                                Memory.writeInt64(computedMetric, 0);
                            }
                        }
                        if (!enterBranchStep27) {
                            if (!enterBranchStep14) {
                                Memory.writeInt64(computedMetric, 8, 0);
                            }
                        }
                        if (!enterBranchStep27) {
                            if (!enterBranchStep14) {
                                targetX = workItemSlot18.positionX + 72;
                            }
                        }
                        if (!enterBranchStep27) {
                            if (!enterBranchStep14) {
                                targetXNext = Memory.readInt64((workItemSlot18.positionX) + 64);
                            }
                        }
                        if (!enterBranchStep27) {
                            if (!enterBranchStep14) {
                                shouldJumpSixth = false;
                            }
                        }
                        if (!enterBranchStep27) {
                            shouldJumpStep19 = false;
                        }
                        shouldJumpStep39 = false;
                        if (enterBranchStep27 || (!enterBranchStep14)) {
                            enterBranchStep28 = Boolean(enterBranchStep27);
                            if (!enterBranchStep28) {
                                shouldJumpStep18 = false;
                            }
                            shouldJumpStep38 = false;
                            if (enterBranchStep28 || (targetXNext != targetX)) {
                                enterBranchStep29 = Boolean(enterBranchStep28);
                                do {
                                    if (!enterBranchStep29) {
                                        queryResultNext = ZombieStiltWalker.processStiltWalkerLogic(computedMetricNext, computedMetric, localDataSlot11, localDataTenth, (targetXNext + 32));
                                    }
                                    if (!enterBranchStep29) {
                                        workItemSlot15 = queryResultNext;
                                    }
                                    if (!enterBranchStep29) {
                                        workItemSlot16 = targetXNext + 32;
                                    }
                                    shouldJumpStep33 = false;
                                    shouldJumpStep37 = false;
                                    if (!enterBranchStep29) {
                                        shouldJumpStep32 = false;
                                        shouldJumpStep36 = false;
                                        if (Memory.readInt64(workItemSlot15) != 0) {
                                            workItemTenth = Memory.readInt64(targetXNext, 8);
                                            if (workItemTenth != 0) {
                                                shouldJumpStep36 = true;
                                            }
                                        } else {
                                            ZombieStiltWalker.processStiltWalkerLogicSecondary(computedMetricNext, workItemSlot16, localDataSlot12);
                                            Memory.writeInt64(localDataSlot12, 0);
                                            Memory.writeInt64(localDataSlot12, 8, 0);
                                            Memory.writeInt64(localDataSlot12, 16, localDataSlot11);
                                            Memory.writeInt64(workItemSlot15, localDataSlot12);
                                            workItemTenth = Memory.readInt64(localData);
                                            if (workItemTenth != 0) {
                                                localData = workItemTenth;
                                            }
                                            Engine.executeHelperVariant3(localDataSlot13);
                                            localDataNext = localDataNext + 1;
                                            workItemTenth = Memory.readInt64(targetXNext, 8);
                                            shouldJumpStep31 = false;
                                            if (workItemTenth != 0) {
                                                do {
                                                    workItemNext = workItemTenth;
                                                    workItemTenth = Memory.readInt64(workItemTenth);
                                                    targetXNext = workItemNext;
                                                } while (targetXNext != 0);
                                                shouldJumpStep31 = true;
                                            }
                                            if (shouldJumpStep31) {
                                                shouldJumpStep32 = true;
                                            }
                                        }
                                        if (shouldJumpStep36) {
                                            shouldJumpStep37 = true;
                                        }
                                        if (!shouldJumpStep37) {
                                            if (shouldJumpStep32) {
                                                shouldJumpStep33 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep37) {
                                        shouldJumpStep38 = true;
                                    }
                                    shouldJumpStep45 = false;
                                    if (!shouldJumpStep38) {
                                        enterBranchStep34 = Boolean(shouldJumpStep33);
                                        if (!enterBranchStep34) {
                                            if (!enterBranchStep29) {
                                                workItemTenth = targetXNext + 16;
                                            }
                                            if (!enterBranchStep29) {
                                                workItemSlot11 = Memory.readInt64(targetXNext, 16);
                                            }
                                        }
                                        shouldJumpStep44 = false;
                                        if (enterBranchStep34 || (!enterBranchStep29)) {
                                            enterBranchStep35 = Boolean(enterBranchStep34);
                                            shouldJumpStep43 = false;
                                            if (enterBranchStep35 || (Memory.readInt64(Memory.readInt64(workItemTenth)) != targetXNext)) {
                                                if (!enterBranchStep35) {
                                                    do {
                                                        workItemAlt = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemTenth) + 16)) != Memory.readInt64(workItemTenth);
                                                        workItemAux = workItemTenth;
                                                        workItemTenth = Memory.readInt64(workItemTenth) + 16;
                                                        targetXNext = Memory.readInt64(Memory.readInt64(workItemAux) + 16);
                                                    } while (workItemAlt);
                                                }
                                                if (targetXNext != targetX) {
                                                    shouldJumpStep43 = true;
                                                }
                                            } else {
                                                targetXNext = workItemSlot11;
                                                if (targetXNext != targetX) {
                                                    shouldJumpStep43 = true;
                                                }
                                            }
                                            if (shouldJumpStep43) {
                                                shouldJumpStep44 = true;
                                            }
                                        }
                                        if (shouldJumpStep44) {
                                            shouldJumpStep45 = true;
                                        }
                                        if (!shouldJumpStep45) {
                                            if (!enterBranchStep29) {
                                                shouldJumpFifth = false;
                                            }
                                            if (!enterBranchStep29) {
                                                shouldJumpStep17 = false;
                                            }
                                            if (enterBranchStep29 || (localDataNext != 0)) {
                                                enterBranchStep30 = Boolean(enterBranchStep29);
                                                if (!enterBranchStep30) {
                                                    shouldJumpFourth = false;
                                                    shouldJumpStep16 = false;
                                                }
                                                if (!enterBranchStep30 && (targetX == computedMetric)) {
                                                } else {
                                                    do {
                                                        enterBranchStep25 = false;
                                                        queryResultAlt = Engine.executeHelperVariant16(localDataAlt, localDataSlot11, (targetX + 32));
                                                        workItemSlot15 = queryResultAlt;
                                                        workItemSlot16 = targetX + 32;
                                                        shouldJumpSecond = false;
                                                        shouldJumpStep15 = false;
                                                        if (Memory.readInt64(workItemSlot15) != 0) {
                                                            workItemTenth = Memory.readInt64(targetX, 8);
                                                            if (workItemTenth != 0) {
                                                                shouldJumpStep15 = true;
                                                            }
                                                        } else {
                                                            Engine.executeHelperVariant17(localDataAlt, workItemSlot16, localDataSlot12);
                                                            Memory.writeInt64(localDataSlot12, 0);
                                                            Memory.writeInt64(localDataSlot12, 8, 0);
                                                            Memory.writeInt64(localDataSlot12, 16, localDataSlot11);
                                                            Memory.writeInt64(workItemSlot15, localDataSlot12);
                                                            workItemTenth = Memory.readInt64(localDataAlt);
                                                            if (workItemTenth != 0) {
                                                                localDataAlt = workItemTenth;
                                                            }
                                                            Engine.executeHelperVariant3(localDataAux);
                                                            localDataExtra = localDataExtra + 1;
                                                            workItemTenth = Memory.readInt64(targetX, 8);
                                                            shouldJumpFirst = false;
                                                            if (workItemTenth != 0) {
                                                                do {
                                                                    workItemExtra = workItemTenth;
                                                                    workItemTenth = Memory.readInt64(workItemTenth);
                                                                    targetX = workItemExtra;
                                                                } while (targetX != 0);
                                                                shouldJumpFirst = true;
                                                            }
                                                            if (shouldJumpFirst) {
                                                                shouldJumpSecond = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep15) {
                                                            shouldJumpStep16 = true;
                                                        }
                                                        shouldJumpStep24 = false;
                                                        if (!shouldJumpStep16) {
                                                            if (shouldJumpSecond) {
                                                                shouldJumpFourth = true;
                                                            }
                                                            shouldJumpStep23 = false;
                                                            if (!shouldJumpFourth) {
                                                                workItemTenth = targetX + 16;
                                                                workItemSlot11 = Memory.readInt64(targetX, 16);
                                                                shouldJumpThird = false;
                                                                if (Memory.readInt64(Memory.readInt64(workItemTenth)) != targetX) {
                                                                    do {
                                                                        workItemFifth = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemTenth) + 16)) != Memory.readInt64(workItemTenth);
                                                                        workItemSixth = workItemTenth;
                                                                        workItemTenth = Memory.readInt64(workItemTenth) + 16;
                                                                        targetX = Memory.readInt64(Memory.readInt64(workItemSixth) + 16);
                                                                    } while (workItemFifth);
                                                                    shouldJumpThird = true;
                                                                }
                                                                if (shouldJumpThird) {
                                                                    shouldJumpFourth = true;
                                                                }
                                                                shouldJumpStep22 = false;
                                                                if (!shouldJumpFourth) {
                                                                    targetX = workItemSlot11;
                                                                    if (targetX != computedMetric) {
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
                                                    } while (shouldJumpStep24);
                                                }
                                                if (shouldJumpStep16) {
                                                    shouldJumpStep17 = true;
                                                }
                                                if (!shouldJumpStep17) {
                                                    if (shouldJumpFourth) {
                                                        shouldJumpFifth = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep17) {
                                                shouldJumpStep18 = true;
                                            }
                                            if (!shouldJumpStep18) {
                                                if (shouldJumpFifth) {
                                                    shouldJumpSixth = true;
                                                }
                                            }
                                        }
                                    }
                                } while (shouldJumpStep45);
                            }
                            if (shouldJumpStep38) {
                                shouldJumpStep39 = true;
                            }
                            if (!shouldJumpStep39) {
                                if (shouldJumpStep18) {
                                    shouldJumpStep19 = true;
                                }
                            }
                        }
                        if (shouldJumpStep39) {
                            shouldJumpStep40 = true;
                        }
                        shouldJumpStep49 = false;
                        if (!shouldJumpStep40) {
                            if (shouldJumpStep19) {
                                shouldJumpStep20 = true;
                            }
                            shouldJumpStep48 = false;
                            if (!shouldJumpStep20) {
                                if (!enterBranchStep14) {
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                }
                                shouldJumpStep47 = false;
                                if (enterBranchStep14 || (!shouldJumpSeventh)) {
                                    enterBranchStep13 = false;
                                    workItemSlot15 = workItemSlot18.maxBaseHealth;
                                    workItemSlot16 = Memory.readInt64(workItemSlot18, 80);
                                    if (workItemSlot15 != workItemSlot16) {
                                        do {
                                            workItemTenth = Memory.readInt64(workItemSlot15, 8);
                                            if (workItemTenth != 0) {
                                                workItemSlot11 = localDataSixth;
                                                workItemSlot12 = localDataNinth;
                                                workItemSlot13 = localDataNinth + localDataEighth;
                                                if ((((localDataSeventh - workItemSlot11) == 0) ? 0 : (((localDataSeventh - workItemSlot11) << 6) - 1)) == (workItemSlot12 + localDataEighth)) {
                                                    ZombieStiltWalker.processStiltWalkerLogicSixth(localDataFifth);
                                                    workItemTenth = Memory.readInt64(workItemSlot15, 8);
                                                    workItemSlot11 = localDataSixth;
                                                    workItemSlot12 = localDataNinth;
                                                    workItemSlot13 = localDataEighth + localDataNinth;
                                                }
                                                Memory.writeInt64((Memory.readInt64(workItemSlot11 + ((workItemSlot13 >> 6) & 288230376151711736))) + ((workItemSlot13 & 511) << 3), workItemTenth);
                                                localDataNinth = workItemSlot12 + 1;
                                            }
                                            workItemSlot15 = workItemSlot15 + 64;
                                        } while (workItemSlot16 != workItemSlot15);
                                    }
                                    Engine.executeHelper(computedMetricNext, localDataSlot13);
                                    workItemSlot11 = localDataNinth;
                                    shouldJumpStep46 = false;
                                    if (workItemSlot11 != 0) {
                                        workItemTenth = localDataEighth;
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
                            }
                        }
                    } while (shouldJumpStep49);
                }
                if (shouldJumpStep40) {
                    shouldJumpStep41 = true;
                    break;
                }
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                    break;
                }
                skipSectionEighth = Boolean(shouldJumpSeventh);
                if (!skipSectionEighth) {
                    workItemTenth = Memory.readInt64((workItemSlot14.positionZ) + 104);
                }
                if (!skipSectionEighth) {
                    workItemSlot11 = Memory.readInt64((workItemSlot14.positionZ) + 104) + 104;
                }
                if (!skipSectionEighth) {
                    if (((Memory.readUint8(workItemTenth, 104)) & 1) == 0) {
                    }
                }
                if (!skipSectionEighth) {
                    Engine.executeHelperVariant156("Anim names for %s:\n");
                }
                if (!skipSectionEighth) {
                    if (computedMetric != workItemSlot17) {
                        workItemSlot14 = "%s\n";
                        repeatStep12: while (true) {
                            workItemTenth = computedMetric + 32;
                            if (((Memory.readUint8(workItemTenth)) & 1) == 0) {
                            }
                            Engine.executeHelperVariant156(workItemSlot14);
                            workItemTenth = Memory.readInt64(computedMetric, 8);
                            shouldJumpStep9 = false;
                            if (workItemTenth != 0) {
                                do {
                                    workItemSeventh = workItemTenth;
                                    workItemTenth = Memory.readInt64(workItemTenth);
                                    computedMetric = workItemSeventh;
                                } while (computedMetric != 0);
                                shouldJumpStep9 = true;
                            }
                            enterBranchStep10 = Boolean(shouldJumpStep9);
                            if (!enterBranchStep10) {
                                workItemTenth = computedMetric + 16;
                                workItemSlot11 = Memory.readInt64(computedMetric, 16);
                            }
                            shouldJumpStep11 = false;
                            if (enterBranchStep10 || (Memory.readInt64(Memory.readInt64(workItemTenth)) != computedMetric)) {
                                if (!enterBranchStep10) {
                                    do {
                                        workItemEighth = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemTenth) + 16)) != Memory.readInt64(workItemTenth);
                                        workItemNinth = workItemTenth;
                                        workItemTenth = Memory.readInt64(workItemTenth) + 16;
                                        computedMetric = Memory.readInt64(Memory.readInt64(workItemNinth) + 16);
                                    } while (workItemEighth);
                                }
                                if (computedMetric != workItemSlot17) {
                                    shouldJumpStep11 = true;
                                }
                                if (!shouldJumpStep11) {
                                    Engine.executeHelperVariant14(localDataAlt, localDataAux);
                                    queryResult = ZombieStiltWalker.processStiltWalkerLogicFourth(localDataFifth);
                                    return queryResult;
                                }
                            }
                            if (shouldJumpStep11) {
                                continue repeatStep12;
                            }
                            computedMetric = workItemSlot11;
                            if (computedMetric != workItemSlot17) {
                                continue repeatStep12;
                            }
                            break;
                        }
                    }
                }
                if (!skipSectionEighth) {
                    Engine.executeHelperVariant14(localDataAlt, localDataAux);
                }
                if (!skipSectionEighth) {
                    queryResult = ZombieStiltWalker.processStiltWalkerLogicFourth(localDataFifth);
                }
                if (!skipSectionEighth) {
                    result = queryResult;
                }
                if (!skipSectionEighth) {
                    return result;
                }
                skipSectionEighth = false;
                if (targetX == computedMetric) {
                    enterBranchStep13 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep41) {
                shouldJumpStep42 = true;
                break;
            }
            enterBranchStep25 = true; continue;
            break;
        }
    }

    static processStiltWalkerLogicSixth(zombie) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, skipSectionStep21 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferExtra = 0, workItemAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, targetX = 0, targetXNext = 0, targetXAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        result = zombie;
        targetX = zombie.positionZ - 512;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            stepGuardThird: {
                shouldJumpSixth = false;
                shouldJumpStep9 = false;
                stepGuard: {
                    enterBranchStep27 = false;
                    while (true) {
                        if (enterBranchStep27 || true) {
                            if (!enterBranchStep27) {
                                Memory.writeInt64(zombie, 32, targetX);
                                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                                targetX = zombie.positionX;
                                workItemTenth = Memory.readInt64(zombie, 8) + 8;
                                workItemSlot12 = Memory.readInt64(Memory.readInt64(zombie, 8));
                                workItemSlot13 = Memory.readInt64(zombie, 16);
                                workItemSlot14 = Memory.readInt64(zombie, 8);
                                if (workItemSlot13 != targetX) {
                                    Memory.writeInt64(workItemSlot13, workItemSlot12);
                                    Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                                    return result;
                                }
                                targetXNext = workItemTenth - Memory.readInt64(zombie);
                                workItemSlot11 = Memory.readInt64(zombie);
                                if (targetXNext <= 0) break stepGuard;
                            }
                            enterBranchStep27 = false;
                            workItem = ((((targetXNext >> 3) + 1) < 0) ? ((targetXNext >> 3) + 2) : ((targetXNext >> 3) + 1)) >> 1;
                            workItemNext = (workItemSlot13 - workItemTenth) == 0;
                            targetX = workItem;
                            workItemSlot11 = workItemTenth - (workItem << 3);
                            workItemSlot13 = (workItemSlot13 - workItemTenth) >> 3;
                            if (workItemNext) {
                                targetX = workItemSlot11;
                                Memory.writeInt64(zombie, 8, targetX);
                                Memory.writeInt64(zombie, 16, (workItemSlot11 + (workItemSlot13 << 3)));
                                workItemSlot13 = workItemSlot11 + (workItemSlot13 << 3);
                                Memory.writeInt64(workItemSlot13, workItemSlot12);
                                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                                return result;
                            }
                            queryResultFifth = Memory.move(workItemSlot11, workItemTenth);
                            result = queryResultFifth;
                            targetX = Memory.readInt64(zombie, 8) + ((-targetX) << 3);
                            Memory.writeInt64(zombie, 8, targetX);
                            Memory.writeInt64(zombie, 16, (workItemSlot11 + (workItemSlot13 << 3)));
                            workItemSlot13 = workItemSlot11 + (workItemSlot13 << 3);
                            Memory.writeInt64(workItemSlot13, workItemSlot12);
                            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                            return result;
                        }
                        targetX = Memory.readInt64(zombie, 16);
                        targetXNext = zombie.positionX;
                        targetXAlt = zombie.positionX - Memory.readInt64(zombie);
                        workItemTenth = (Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3;
                        shouldJumpFifth = false;
                        shouldJumpEighth = false;
                        shouldJumpStep26 = false;
                        if (((targetX - Memory.readInt64(zombie, 8)) >> 3) < ((targetXNext - Memory.readInt64(zombie)) >> 3)) {
                            result = 4096;
                            if (targetXNext != targetX) {
                                allocatedBuffer = Memory.allocate(result);
                                localData = allocatedBuffer;
                                queryResultSixth = ZombieStiltWalker.processStiltWalkerLogicSeventh(zombie, localData);
                                return queryResultSixth;
                            }
                            allocatedBufferNext = Memory.allocate(result);
                            localData = allocatedBufferNext;
                            queryResultSeventh = ZombieStiltWalker.processStiltWalkerLogicEighth(zombie, localData);
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                            result = queryResultSeventh;
                            targetX = zombie.positionX;
                            workItemTenth = Memory.readInt64(zombie, 8) + 8;
                            workItemSlot12 = Memory.readInt64(Memory.readInt64(zombie, 8));
                            workItemSlot13 = Memory.readInt64(zombie, 16);
                            workItemSlot14 = Memory.readInt64(zombie, 8);
                            if (workItemSlot13 != targetX) {
                                Memory.writeInt64(workItemSlot13, workItemSlot12);
                                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                                return result;
                            }
                            targetXNext = workItemTenth - Memory.readInt64(zombie);
                            workItemSlot11 = Memory.readInt64(zombie);
                            if (targetXNext > 0) {
                                shouldJumpStep26 = true;
                            }
                            if (!shouldJumpStep26) {
                                workItemSlot15 = ((targetX - workItemSlot11) != 0) ? ((targetX - workItemSlot11) >> 2) : (0 + 1);
                                if (workItemSlot15 == 0) {
                                    shouldJumpEighth = true;
                                }
                                if (!shouldJumpEighth) {
                                    if ((workItemSlot15 >> 61) != 0) {
                                        queryResult = RuntimeError.allocate(16);
                                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                                        workItemTenth = queryResult;
                                        break stepGuardSecond;
                                    }
                                    allocatedBufferAlt = Memory.allocate(workItemSlot15 << 3);
                                    result = allocatedBufferAlt;
                                    shouldJumpFifth = true;
                                }
                            }
                        }
                        if (shouldJumpStep26) {
                            enterBranchStep27 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            localDataAux = 0;
                            workItemSlot11 = (targetXAlt != 0) ? (targetXAlt >> 2) : (0 + 1);
                            if (workItemSlot11 != 0) {
                                if ((workItemSlot11 >> 61) != 0) break stepGuardThird;
                                allocatedBufferAux = Memory.allocate(workItemSlot11 << 3);
                                result = allocatedBufferAux;
                            } else {
                                result = 0;
                            }
                            localDataAlt = result + (workItemTenth << 3);
                            localDataAux = result + (workItemSlot11 << 3);
                            localData = result;
                            localDataNext = result + (workItemTenth << 3);
                            Memory.allocate(4096);
                            ZombieStiltWalker.processStiltWalkerLogicNinth(localData, localDataExtra);
                            targetX = Memory.readInt64(zombie, 8);
                            workItemTenth = Memory.readInt64(zombie, 16);
                            if (workItemTenth != targetX) {
                                do {
                                    ZombieStiltWalker.processStiltWalkerLogicTenth(localData, (workItemTenth - 8));
                                    targetX = Memory.readInt64(zombie, 8);
                                    workItemTenth = workItemTenth - 8;
                                } while (workItemTenth != targetX);
                                workItemTenth = Memory.readInt64(zombie, 16);
                            }
                            localData = Memory.readInt64(zombie);
                            localDataNext = targetX;
                            Memory.writeBlock128(zombie, Memory.readBlock128(localData));
                            Memory.writeBlock128(zombie + 16, Memory.readBlock128(localDataAlt));
                            result = Memory.readInt64(zombie);
                            if (targetX != workItemTenth) {
                                localDataAlt = workItemTenth + ((~((workItemTenth - 8) - targetX)) & 18446744073709551608);
                            }
                            if (result != 0) {
                                queryResultNext = Memory.release(result);
                                result = queryResultNext;
                            }
                            return result;
                        }
                    }
                }
                skipSectionStep10 = Boolean(shouldJumpStep9);
                if (!skipSectionStep10) {
                    skipSectionSeventh = Boolean(shouldJumpSixth);
                }
                if (!skipSectionStep10) {
                    if (!skipSectionSeventh) {
                        workItemSlot15 = ((targetX - workItemSlot11) != 0) ? ((targetX - workItemSlot11) >> 2) : (0 + 1);
                    }
                }
                if (!skipSectionStep10) {
                    if (!skipSectionSeventh) {
                        if (workItemSlot15 != 0) {
                            if ((workItemSlot15 >> 61) != 0) {
                                queryResultAlt = RuntimeError.allocate(16);
                                RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                                workItemTenth = queryResultAlt;
                                break stepGuardSecond;
                            }
                            allocatedBufferExtra = Memory.allocate(workItemSlot15 << 3);
                            result = allocatedBufferExtra;
                        } else {
                            result = 0;
                        }
                    }
                }
                if (!skipSectionStep10) {
                    if (!skipSectionSeventh) {
                        targetX = result + (workItemSlot15 << 3);
                    }
                }
                if (!skipSectionStep10) {
                    if (!skipSectionSeventh) {
                        targetXNext = result + ((workItemSlot15 >> 2) << 3);
                    }
                }
                if (!skipSectionStep10) {
                    if (!skipSectionSeventh) {
                        targetXAlt = workItemSlot15 >> 2;
                    }
                }
                shouldJumpStep16 = false;
                if (!skipSectionStep10) {
                    shouldJumpStep15 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep14 = false;
                        if (workItemTenth != workItemSlot13) {
                            workItemAux = (((workItemSlot13 - 8) - workItemTenth) >> 3) + 1;
                            workItemExtra = ((workItemSlot13 - 16) - workItemSlot14) >> 3;
                            workItemFifth = (((workItemSlot13 - 16) - workItemSlot14) >> 3) + 1;
                            shouldJumpStep13 = false;
                            stepGuardFourth: {
                                shouldJumpStep12 = false;
                                if ((workItemExtra + 1) < 4) {
                                    workItemExtra = targetXNext;
                                } else {
                                    if (targetXNext < ((workItemSlot14 + (workItemExtra << 3)) + 16)) {
                                        workItemAlt = workItemTenth < ((result + ((targetXAlt + workItemExtra) << 3)) + 8);
                                        workItemExtra = targetXNext;
                                        if (workItemAlt) break stepGuardFourth;
                                    }
                                    workItemExtra = targetXNext + ((workItemFifth & 4611686018427387900) << 3);
                                    workItemSixth = workItemFifth & 4611686018427387900;
                                    workItemSeventh = workItemSlot14 + 24;
                                    workItemEighth = (result + (targetXAlt << 3)) + 16;
                                    workItemNinth = workItemFifth & 4611686018427387900;
                                    workItemTenth = workItemTenth + ((workItemFifth & 4611686018427387900) << 3);
                                    do {
                                        Memory.writeBlock128(workItemEighth - 16, Memory.readBlock128(workItemSeventh - 16));
                                        Memory.writeBlock128(workItemEighth, Memory.readBlock128(workItemSeventh));
                                        workItemSeventh = workItemSeventh + 32;
                                        workItemEighth = workItemEighth + 32;
                                        workItemNinth = workItemNinth - 4;
                                    } while (workItemNinth != 0);
                                    shouldJumpStep11 = false;
                                    if (workItemFifth == workItemSixth) {
                                        workItemSlot11 = Memory.readInt64(zombie);
                                        workItemSlot13 = result + ((workItemAux + targetXAlt) << 3);
                                        shouldJumpStep11 = true;
                                    }
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                    }
                                }
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                            }
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                            if (!shouldJumpStep14) {
                                do {
                                    Memory.writeInt64(workItemExtra, Memory.readInt64(workItemTenth));
                                    workItemExtra = workItemExtra + 8;
                                    workItemTenth = workItemTenth + 8;
                                } while (workItemSlot13 != workItemTenth);
                                workItemSlot11 = Memory.readInt64(zombie);
                                workItemSlot13 = result + ((workItemAux + targetXAlt) << 3);
                                shouldJumpStep14 = true;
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
                skipSectionStep21 = Boolean(shouldJumpStep16);
                do {
                    if (!skipSectionStep21) {
                        if (!skipSectionStep10) {
                            if (!skipSectionSeventh) {
                                workItemSlot13 = targetXNext;
                            }
                        }
                    }
                    skipSectionStep21 = false;
                    shouldJumpStep25 = false;
                    repeatStep22: while (true) {
                        if (!skipSectionStep10) {
                            if (!skipSectionSeventh) {
                                Memory.writeInt64(zombie, result);
                            }
                        }
                        if (!skipSectionStep10) {
                            if (!skipSectionSeventh) {
                                Memory.writeInt64(zombie, 8, targetXNext);
                            }
                        }
                        if (!skipSectionStep10) {
                            if (!skipSectionSeventh) {
                                Memory.writeInt64(zombie, 16, workItemSlot13);
                            }
                        }
                        if (!skipSectionStep10) {
                            if (!skipSectionSeventh) {
                                Memory.writeInt64(zombie, 24, targetX);
                            }
                        }
                        if (!skipSectionStep10) {
                            if (!skipSectionSeventh) {
                                if (workItemSlot11 != 0) {
                                    queryResultAux = Memory.release(workItemSlot11);
                                    result = queryResultAux;
                                    workItemSlot13 = Memory.readInt64(zombie, 16);
                                }
                            }
                        }
                        if (!skipSectionStep10) {
                            if (!skipSectionSeventh) {
                                Memory.writeInt64(workItemSlot13, workItemSlot12);
                            }
                        }
                        if (!skipSectionStep10) {
                            if (!skipSectionSeventh) {
                                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                            }
                        }
                        if (!skipSectionStep10) {
                            if (!skipSectionSeventh) {
                                return result;
                            }
                        }
                        skipSectionStep10 = false;
                        if (!skipSectionSeventh) {
                            result = 0;
                        }
                        skipSectionSeventh = false;
                        targetX = result + (workItemSlot15 << 3);
                        targetXNext = result + ((workItemSlot15 >> 2) << 3);
                        targetXAlt = workItemSlot15 >> 2;
                        shouldJumpSecond = false;
                        shouldJumpStep19 = false;
                        shouldJumpStep24 = false;
                        stepGuardFifth: {
                            shouldJumpFirst = false;
                            shouldJumpStep18 = false;
                            shouldJumpStep23 = false;
                            if (workItemTenth != workItemSlot13) {
                                workItemAux = (((workItemSlot13 - 8) - workItemTenth) >> 3) + 1;
                                workItemExtra = ((workItemSlot13 - 16) - workItemSlot14) >> 3;
                                workItemFifth = (((workItemSlot13 - 16) - workItemSlot14) >> 3) + 1;
                                if ((workItemExtra + 1) >= 4) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    workItemExtra = targetXNext;
                                }
                            } else {
                                shouldJumpStep23 = true;
                            }
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                            }
                            if (!shouldJumpStep24) {
                                if (shouldJumpStep18) {
                                    shouldJumpStep19 = true;
                                }
                                if (!shouldJumpStep19) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep24) {
                            shouldJumpStep25 = true;
                            break;
                        }
                        if (shouldJumpStep19) {
                            continue repeatStep22;
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        shouldJumpStep20 = false;
                        if (!shouldJumpThird) {
                            do {
                                Memory.writeInt64(workItemExtra, Memory.readInt64(workItemTenth));
                                workItemExtra = workItemExtra + 8;
                                workItemTenth = workItemTenth + 8;
                            } while (workItemSlot13 != workItemTenth);
                            workItemSlot11 = Memory.readInt64(zombie);
                            workItemSlot13 = result + ((workItemAux + targetXAlt) << 3);
                            shouldJumpStep20 = true;
                        }
                        if (shouldJumpStep20) {
                            continue repeatStep22;
                        }
                        break;
                    }
                } while (shouldJumpStep25);
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                queryResultExtra = RuntimeError.allocate(16);
                RuntimeError.initLogicError(queryResultExtra, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                workItemTenth = queryResultExtra;
            }
        }
        Memory.writeInt64(workItemTenth, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(workItemTenth, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processStiltWalkerLogicSeventh(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, workItemAlt = 0;
        let result = 0, targetX = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        result = zombie;
        targetX = zombie.positionX;
        workItemSlot11 = zombie;
        workItemSlot14 = Memory.readInt64(zombie, 16);
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpEighth = false;
            enterBranchStep10 = false;
            while (true) {
                if (enterBranchStep10 || (Memory.readInt64(result, 16) == result.positionX)) {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        workItemAux = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
                        workItemSlot12 = Memory.readInt64(zombie, 8);
                        workItemSlot13 = Memory.readInt64(zombie);
                        if (workItemAux > 0) {
                            workItem = ((((workItemAux >> 3) + 1) < 0) ? ((workItemAux >> 3) + 2) : ((workItemAux >> 3) + 1)) >> 1;
                            workItemNext = (workItemSlot14 - workItemSlot12) == 0;
                            targetX = workItem;
                            workItemSlot13 = workItemSlot12 - (workItem << 3);
                            workItemSlot14 = (workItemSlot14 - workItemSlot12) >> 3;
                            if (workItemNext) {
                                targetX = workItemSlot13;
                                Memory.writeInt64(zombie, 8, targetX);
                                Memory.writeInt64(zombie, 16, (workItemSlot13 + (workItemSlot14 << 3)));
                                workItemSlot14 = workItemSlot13 + (workItemSlot14 << 3);
                                Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                                return result;
                            }
                            queryResultNext = Memory.move(workItemSlot13, workItemSlot12);
                            result = queryResultNext;
                            targetX = Memory.readInt64(zombie, 8) + ((-targetX) << 3);
                            Memory.writeInt64(zombie, 8, targetX);
                            Memory.writeInt64(zombie, 16, (workItemSlot13 + (workItemSlot14 << 3)));
                            workItemSlot14 = workItemSlot13 + (workItemSlot14 << 3);
                            Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                            return result;
                        }
                        workItemSlot15 = ((targetX - workItemSlot13) != 0) ? ((targetX - workItemSlot13) >> 2) : (0 + 1);
                        if (workItemSlot15 != 0) {
                            if ((workItemSlot15 >> 61) != 0) break stepGuard;
                            allocatedBuffer = Memory.allocate(workItemSlot15 << 3);
                            result = allocatedBuffer;
                        } else {
                            result = 0;
                        }
                        targetX = result + (workItemSlot15 << 3);
                        workItemAux = result + ((workItemSlot15 >> 2) << 3);
                        workItemSeventh = workItemSlot15 >> 2;
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if (workItemSlot12 != workItemSlot14) {
                            workItemExtra = (workItemSeventh + (((workItemSlot14 - 8) - workItemSlot12) >> 3)) + 1;
                            workItemFifth = workItemSeventh + (((workItemSlot14 - 8) - workItemSlot12) >> 3);
                            workItemSixth = (((workItemSlot14 - 8) - workItemSlot12) >> 3) + 1;
                            workItemEighth = ((workItemSlot14 - 8) - workItemSlot12) >> 3;
                            if (workItemSixth >= 4) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                workItemFifth = workItemAux;
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (enterBranchStep11 || (!shouldJumpEighth)) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSecond)) {
                            if (!enterBranchStep12) {
                                workItemSlot14 = workItemAux;
                            }
                            enterBranchStep10 = false;
                            Memory.writeInt64(zombie, result);
                            Memory.writeInt64(zombie, 8, workItemAux);
                            Memory.writeInt64(zombie, 16, workItemSlot14);
                            Memory.writeInt64(zombie, 24, targetX);
                            if (workItemSlot13 != 0) {
                                queryResult = Memory.release(workItemSlot13);
                                result = queryResult;
                                workItemSlot14 = Memory.readInt64(zombie, 16);
                            }
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    enterBranchFourth = Boolean(shouldJumpSecond);
                    if (!enterBranchFourth) {
                        Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                    }
                    if (!enterBranchFourth) {
                        Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                    }
                    if (!enterBranchFourth) {
                        return result;
                    }
                }
                if (!enterBranchFourth) {
                    shouldJumpThird = false;
                }
                if (!enterBranchFourth) {
                    if (workItemAux < ((workItemSlot12 + (workItemEighth << 3)) + 8)) {
                        workItemAlt = workItemSlot12 < ((result + (workItemFifth << 3)) + 8);
                        workItemFifth = workItemAux;
                        if (workItemAlt) {
                            shouldJumpThird = true;
                        }
                    }
                }
                shouldJumpFifth = false;
                if (!enterBranchFourth) {
                    if (shouldJumpThird) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpSixth) {
                    if (!enterBranchFourth) {
                        workItemFifth = workItemAux + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        workItemSeventh = (result + (workItemSeventh << 3)) + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemEighth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemNinth = workItemSlot12 + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemTenth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemSlot12 = workItemSlot12 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        do {
                            Memory.writeBlock128(workItemSeventh - 16, Memory.readBlock128(workItemNinth - 16));
                            Memory.writeBlock128(workItemSeventh, Memory.readBlock128(workItemNinth));
                            workItemSeventh = workItemSeventh + 32;
                            workItemNinth = workItemNinth + 32;
                            workItemTenth = workItemTenth - 4;
                        } while (workItemTenth != 0);
                    }
                    if (enterBranchFourth || (workItemSixth != workItemEighth)) {
                        do {
                            Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                            workItemFifth = workItemFifth + 8;
                            workItemSlot12 = workItemSlot12 + 8;
                        } while (workItemSlot14 != workItemSlot12);
                    }
                    workItemSlot13 = Memory.readInt64(zombie);
                    workItemSlot14 = result + (workItemExtra << 3);
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
        }
        let queryResultAlt = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultAlt, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAlt, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processStiltWalkerLogicEighth(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, targetX = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        result = zombie;
        workItemExtra = Memory.readInt64(zombie);
        workItemSlot11 = zombie;
        workItemSlot12 = Memory.readInt64(zombie, 8);
        workItemSlot15 = Memory.readInt64(zombie, 8);
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpEighth = false;
            enterBranchStep10 = false;
            while (true) {
                if (!enterBranchStep10 && (Memory.readInt64(result, 8) != Memory.readInt64(result))) {
                    workItemSlot13 = workItemSlot12;
                } else {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        targetX = zombie.positionX;
                        workItemSlot14 = Memory.readInt64(zombie, 16);
                        if (workItemSlot14 < targetX) {
                            workItem = ((((targetX - workItemSlot14) >> 3) + 1) < 0) ? (((targetX - workItemSlot14) >> 3) + 2) : (((targetX - workItemSlot14) >> 3) + 1);
                            workItemAux = workItemSlot14 - workItemSlot15;
                            workItemExtra = workItemSlot14 + ((workItem >> 1) << 3);
                            workItemSlot16 = workItem >> 1;
                            if (workItemAux == 0) {
                                workItemSlot13 = workItemExtra;
                                Memory.writeInt64(zombie, 8, workItemSlot13);
                                Memory.writeInt64(zombie, 16, workItemExtra);
                                Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                                return result;
                            }
                            queryResultNext = Memory.move((workItemExtra - workItemAux), workItemSlot12);
                            result = queryResultNext;
                            workItemNext = workItemExtra;
                            workItemExtra = Memory.readInt64(zombie, 16) + (workItemSlot16 << 3);
                            workItemSlot13 = workItemNext - workItemAux;
                            Memory.writeInt64(zombie, 8, workItemSlot13);
                            Memory.writeInt64(zombie, 16, workItemExtra);
                            Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                            return result;
                        }
                        workItemSlot16 = ((targetX - workItemExtra) != 0) ? ((targetX - workItemExtra) >> 2) : (0 + 1);
                        if (workItemSlot16 != 0) {
                            if ((workItemSlot16 >> 61) != 0) break stepGuard;
                            allocatedBuffer = Memory.allocate(workItemSlot16 << 3);
                            result = allocatedBuffer;
                        } else {
                            result = 0;
                        }
                        workItemExtra = result + (workItemSlot16 << 3);
                        workItemEighth = (workItemSlot16 + 3) >> 2;
                        workItemSlot13 = result + (((workItemSlot16 + 3) >> 2) << 3);
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if (workItemSlot15 != workItemSlot14) {
                            targetX = ((((workItemSlot14 - 8) - workItemSlot15) >> 3) + workItemEighth) + 1;
                            workItemFifth = (((workItemSlot14 - 8) - workItemSlot15) >> 3) + workItemEighth;
                            workItemSixth = (((workItemSlot14 - 8) - workItemSlot15) >> 3) + 1;
                            workItemSeventh = ((workItemSlot14 - 8) - workItemSlot15) >> 3;
                            if (workItemSixth >= 4) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                workItemFifth = workItemSlot13;
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (enterBranchStep11 || (!shouldJumpEighth)) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSecond)) {
                            if (!enterBranchStep12) {
                                targetX = workItemSlot13;
                            }
                            enterBranchStep10 = false;
                            Memory.writeInt64(zombie, result);
                            Memory.writeInt64(zombie, 8, workItemSlot13);
                            Memory.writeInt64(zombie, 16, targetX);
                            Memory.writeInt64(zombie, 24, workItemExtra);
                            if (workItemSlot12 != 0) {
                                queryResult = Memory.release(workItemSlot12);
                                result = queryResult;
                                workItemSlot13 = Memory.readInt64(zombie, 8);
                            }
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    enterBranchFourth = Boolean(shouldJumpSecond);
                    if (!enterBranchFourth) {
                        Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                    }
                    if (!enterBranchFourth) {
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                    }
                    if (!enterBranchFourth) {
                        return result;
                    }
                }
                if (!enterBranchFourth) {
                    shouldJumpThird = false;
                }
                if (!enterBranchFourth) {
                    if (workItemSlot13 < ((workItemSlot15 + (workItemSeventh << 3)) + 8)) {
                        workItemAlt = workItemSlot15 < ((result + (workItemFifth << 3)) + 8);
                        workItemFifth = workItemSlot13;
                        if (workItemAlt) {
                            shouldJumpThird = true;
                        }
                    }
                }
                shouldJumpFifth = false;
                if (!enterBranchFourth) {
                    if (shouldJumpThird) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpSixth) {
                    if (!enterBranchFourth) {
                        workItemFifth = workItemSlot13 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        workItemSeventh = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemEighth = (result + (workItemEighth << 3)) + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemNinth = workItemSlot15 + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemTenth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemSlot12 = workItemSlot15 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        do {
                            Memory.writeBlock128(workItemEighth - 16, Memory.readBlock128(workItemNinth - 16));
                            Memory.writeBlock128(workItemEighth, Memory.readBlock128(workItemNinth));
                            workItemEighth = workItemEighth + 32;
                            workItemNinth = workItemNinth + 32;
                            workItemTenth = workItemTenth - 4;
                        } while (workItemTenth != 0);
                    }
                    if (enterBranchFourth || (workItemSixth != workItemSeventh)) {
                        do {
                            Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                            workItemFifth = workItemFifth + 8;
                            workItemSlot12 = workItemSlot12 + 8;
                        } while (workItemSlot14 != workItemSlot12);
                    }
                    targetX = result + (targetX << 3);
                    workItemSlot12 = Memory.readInt64(zombie);
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
        }
        let queryResultAlt = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultAlt, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAlt, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processStiltWalkerLogicNinth(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, workItemAlt = 0;
        let result = 0, targetX = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        result = zombie;
        targetX = zombie.positionX;
        workItemSlot11 = zombie;
        workItemSlot14 = Memory.readInt64(zombie, 16);
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpEighth = false;
            enterBranchStep10 = false;
            while (true) {
                if (enterBranchStep10 || (Memory.readInt64(result, 16) == result.positionX)) {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        workItemAux = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
                        workItemSlot12 = Memory.readInt64(zombie, 8);
                        workItemSlot13 = Memory.readInt64(zombie);
                        if (workItemAux > 0) {
                            workItem = ((((workItemAux >> 3) + 1) < 0) ? ((workItemAux >> 3) + 2) : ((workItemAux >> 3) + 1)) >> 1;
                            workItemNext = (workItemSlot14 - workItemSlot12) == 0;
                            targetX = workItem;
                            workItemSlot13 = workItemSlot12 - (workItem << 3);
                            workItemSlot14 = (workItemSlot14 - workItemSlot12) >> 3;
                            if (workItemNext) {
                                targetX = workItemSlot13;
                                Memory.writeInt64(zombie, 8, targetX);
                                Memory.writeInt64(zombie, 16, (workItemSlot13 + (workItemSlot14 << 3)));
                                workItemSlot14 = workItemSlot13 + (workItemSlot14 << 3);
                                Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                                return result;
                            }
                            queryResultNext = Memory.move(workItemSlot13, workItemSlot12);
                            result = queryResultNext;
                            targetX = Memory.readInt64(zombie, 8) + ((-targetX) << 3);
                            Memory.writeInt64(zombie, 8, targetX);
                            Memory.writeInt64(zombie, 16, (workItemSlot13 + (workItemSlot14 << 3)));
                            workItemSlot14 = workItemSlot13 + (workItemSlot14 << 3);
                            Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                            return result;
                        }
                        workItemSlot15 = ((targetX - workItemSlot13) != 0) ? ((targetX - workItemSlot13) >> 2) : (0 + 1);
                        if (workItemSlot15 != 0) {
                            if ((workItemSlot15 >> 61) != 0) break stepGuard;
                            allocatedBuffer = Memory.allocate(workItemSlot15 << 3);
                            result = allocatedBuffer;
                        } else {
                            result = 0;
                        }
                        targetX = result + (workItemSlot15 << 3);
                        workItemAux = result + ((workItemSlot15 >> 2) << 3);
                        workItemSeventh = workItemSlot15 >> 2;
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if (workItemSlot12 != workItemSlot14) {
                            workItemExtra = (workItemSeventh + (((workItemSlot14 - 8) - workItemSlot12) >> 3)) + 1;
                            workItemFifth = workItemSeventh + (((workItemSlot14 - 8) - workItemSlot12) >> 3);
                            workItemSixth = (((workItemSlot14 - 8) - workItemSlot12) >> 3) + 1;
                            workItemEighth = ((workItemSlot14 - 8) - workItemSlot12) >> 3;
                            if (workItemSixth >= 4) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                workItemFifth = workItemAux;
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (enterBranchStep11 || (!shouldJumpEighth)) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSecond)) {
                            if (!enterBranchStep12) {
                                workItemSlot14 = workItemAux;
                            }
                            enterBranchStep10 = false;
                            Memory.writeInt64(zombie, result);
                            Memory.writeInt64(zombie, 8, workItemAux);
                            Memory.writeInt64(zombie, 16, workItemSlot14);
                            Memory.writeInt64(zombie, 24, targetX);
                            if (workItemSlot13 != 0) {
                                queryResult = Memory.release(workItemSlot13);
                                result = queryResult;
                                workItemSlot14 = Memory.readInt64(zombie, 16);
                            }
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    enterBranchFourth = Boolean(shouldJumpSecond);
                    if (!enterBranchFourth) {
                        Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                    }
                    if (!enterBranchFourth) {
                        Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                    }
                    if (!enterBranchFourth) {
                        return result;
                    }
                }
                if (!enterBranchFourth) {
                    shouldJumpThird = false;
                }
                if (!enterBranchFourth) {
                    if (workItemAux < ((workItemSlot12 + (workItemEighth << 3)) + 8)) {
                        workItemAlt = workItemSlot12 < ((result + (workItemFifth << 3)) + 8);
                        workItemFifth = workItemAux;
                        if (workItemAlt) {
                            shouldJumpThird = true;
                        }
                    }
                }
                shouldJumpFifth = false;
                if (!enterBranchFourth) {
                    if (shouldJumpThird) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpSixth) {
                    if (!enterBranchFourth) {
                        workItemFifth = workItemAux + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        workItemSeventh = (result + (workItemSeventh << 3)) + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemEighth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemNinth = workItemSlot12 + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemTenth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemSlot12 = workItemSlot12 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        do {
                            Memory.writeBlock128(workItemSeventh - 16, Memory.readBlock128(workItemNinth - 16));
                            Memory.writeBlock128(workItemSeventh, Memory.readBlock128(workItemNinth));
                            workItemSeventh = workItemSeventh + 32;
                            workItemNinth = workItemNinth + 32;
                            workItemTenth = workItemTenth - 4;
                        } while (workItemTenth != 0);
                    }
                    if (enterBranchFourth || (workItemSixth != workItemEighth)) {
                        do {
                            Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                            workItemFifth = workItemFifth + 8;
                            workItemSlot12 = workItemSlot12 + 8;
                        } while (workItemSlot14 != workItemSlot12);
                    }
                    workItemSlot13 = Memory.readInt64(zombie);
                    workItemSlot14 = result + (workItemExtra << 3);
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
        }
        let queryResultAlt = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultAlt, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAlt, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processStiltWalkerLogicTenth(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, targetX = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        result = zombie;
        workItemExtra = Memory.readInt64(zombie);
        workItemSlot11 = zombie;
        workItemSlot12 = Memory.readInt64(zombie, 8);
        workItemSlot15 = Memory.readInt64(zombie, 8);
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpEighth = false;
            enterBranchStep10 = false;
            while (true) {
                if (!enterBranchStep10 && (Memory.readInt64(result, 8) != Memory.readInt64(result))) {
                    workItemSlot13 = workItemSlot12;
                } else {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        targetX = zombie.positionX;
                        workItemSlot14 = Memory.readInt64(zombie, 16);
                        if (workItemSlot14 < targetX) {
                            workItem = ((((targetX - workItemSlot14) >> 3) + 1) < 0) ? (((targetX - workItemSlot14) >> 3) + 2) : (((targetX - workItemSlot14) >> 3) + 1);
                            workItemAux = workItemSlot14 - workItemSlot15;
                            workItemExtra = workItemSlot14 + ((workItem >> 1) << 3);
                            workItemSlot16 = workItem >> 1;
                            if (workItemAux == 0) {
                                workItemSlot13 = workItemExtra;
                                Memory.writeInt64(zombie, 8, workItemSlot13);
                                Memory.writeInt64(zombie, 16, workItemExtra);
                                Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                                return result;
                            }
                            queryResultNext = Memory.move((workItemExtra - workItemAux), workItemSlot12);
                            result = queryResultNext;
                            workItemNext = workItemExtra;
                            workItemExtra = Memory.readInt64(zombie, 16) + (workItemSlot16 << 3);
                            workItemSlot13 = workItemNext - workItemAux;
                            Memory.writeInt64(zombie, 8, workItemSlot13);
                            Memory.writeInt64(zombie, 16, workItemExtra);
                            Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                            return result;
                        }
                        workItemSlot16 = ((targetX - workItemExtra) != 0) ? ((targetX - workItemExtra) >> 2) : (0 + 1);
                        if (workItemSlot16 != 0) {
                            if ((workItemSlot16 >> 61) != 0) break stepGuard;
                            allocatedBuffer = Memory.allocate(workItemSlot16 << 3);
                            result = allocatedBuffer;
                        } else {
                            result = 0;
                        }
                        workItemExtra = result + (workItemSlot16 << 3);
                        workItemEighth = (workItemSlot16 + 3) >> 2;
                        workItemSlot13 = result + (((workItemSlot16 + 3) >> 2) << 3);
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if (workItemSlot15 != workItemSlot14) {
                            targetX = ((((workItemSlot14 - 8) - workItemSlot15) >> 3) + workItemEighth) + 1;
                            workItemFifth = (((workItemSlot14 - 8) - workItemSlot15) >> 3) + workItemEighth;
                            workItemSixth = (((workItemSlot14 - 8) - workItemSlot15) >> 3) + 1;
                            workItemSeventh = ((workItemSlot14 - 8) - workItemSlot15) >> 3;
                            if (workItemSixth >= 4) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                workItemFifth = workItemSlot13;
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (enterBranchStep11 || (!shouldJumpEighth)) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSecond)) {
                            if (!enterBranchStep12) {
                                targetX = workItemSlot13;
                            }
                            enterBranchStep10 = false;
                            Memory.writeInt64(zombie, result);
                            Memory.writeInt64(zombie, 8, workItemSlot13);
                            Memory.writeInt64(zombie, 16, targetX);
                            Memory.writeInt64(zombie, 24, workItemExtra);
                            if (workItemSlot12 != 0) {
                                queryResult = Memory.release(workItemSlot12);
                                result = queryResult;
                                workItemSlot13 = Memory.readInt64(zombie, 8);
                            }
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    enterBranchFourth = Boolean(shouldJumpSecond);
                    if (!enterBranchFourth) {
                        Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                    }
                    if (!enterBranchFourth) {
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                    }
                    if (!enterBranchFourth) {
                        return result;
                    }
                }
                if (!enterBranchFourth) {
                    shouldJumpThird = false;
                }
                if (!enterBranchFourth) {
                    if (workItemSlot13 < ((workItemSlot15 + (workItemSeventh << 3)) + 8)) {
                        workItemAlt = workItemSlot15 < ((result + (workItemFifth << 3)) + 8);
                        workItemFifth = workItemSlot13;
                        if (workItemAlt) {
                            shouldJumpThird = true;
                        }
                    }
                }
                shouldJumpFifth = false;
                if (!enterBranchFourth) {
                    if (shouldJumpThird) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpSixth) {
                    if (!enterBranchFourth) {
                        workItemFifth = workItemSlot13 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        workItemSeventh = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemEighth = (result + (workItemEighth << 3)) + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemNinth = workItemSlot15 + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemTenth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemSlot12 = workItemSlot15 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        do {
                            Memory.writeBlock128(workItemEighth - 16, Memory.readBlock128(workItemNinth - 16));
                            Memory.writeBlock128(workItemEighth, Memory.readBlock128(workItemNinth));
                            workItemEighth = workItemEighth + 32;
                            workItemNinth = workItemNinth + 32;
                            workItemTenth = workItemTenth - 4;
                        } while (workItemTenth != 0);
                    }
                    if (enterBranchFourth || (workItemSixth != workItemSeventh)) {
                        do {
                            Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                            workItemFifth = workItemFifth + 8;
                            workItemSlot12 = workItemSlot12 + 8;
                        } while (workItemSlot14 != workItemSlot12);
                    }
                    targetX = result + (targetX << 3);
                    workItemSlot12 = Memory.readInt64(zombie);
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
        }
        let queryResultAlt = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultAlt, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAlt, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieStiltWalker", 1096);
        }
        StateMachineTableBuilder.registerClassStates(ZombieStiltWalker.getStaticClass(), [
            { stateId: 16, name: "ZS_STILTS_Drop", onEnter: "enterStateDrop", onUpdate: "updateStateDrop", onExit: "exitStateDrop" },
        ]);
    }

    static processSTILTZOMBIEFALL(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        result = zombie;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if ((Memory.readUint8(result, 664)) != 0) {
                Memory.writeUint8(zombie, 664, 0);
                WeakRef.copy(entityWeakRef, target);
                localDataAux = 0;
                localDataAlt = 0;
                result = entityWeakRef + 8;
                workItem = target + 8;
                workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 312);
                shouldJumpSecond = false;
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItem));
                } else {
                    workItemNext = Memory.readInt64(target, 16);
                    if (workItemNext >= -16) break stepGuard;
                    targetX = target.positionX;
                    shouldJumpFirst = false;
                    if (workItemNext < 23) {
                        localDataAlt = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                        localDataAlt = ((workItemNext + 16) & 18446744073709551600) | 1;
                        workItemAlt = allocatedBuffer;
                        Memory.copy(workItemAlt, targetX, workItemNext);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeBlock128(localDataFifth, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 40));
                    FunctionPointer.invoke(workItemAux)(zombie, "STILT_ZOMBIE_FALL_STAGE1", 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                    }
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static hasArmorOfType(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0;
        workItemSixth = Memory.readInt64(zombie, 536);
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        enterBranchStep9 = false;
        while (true) {
            enterBranchStep15 = false;
            while (true) {
                if (enterBranchStep15 || (enterBranchStep9 || (workItemSixth != Memory.readInt64(zombie, 544)))) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (!enterBranchStep16) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            workItemSeventh = localDataNext | 1;
                            workItemEighth = target + 1;
                            shouldJumpThird = false;
                            shouldJumpSeventh = false;
                        }
                    }
                    do {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (!enterBranchStep17) {
                            skipSectionStep11 = Boolean(enterBranchStep10);
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                resolvedEntity = WeakRef.resolve(workItemSixth);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                ZombieStiltWalker.processBeachSurferLogicFourth(resolvedEntity, localDataNext);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemAlt = ((localDataNext & 1) == 0) ? (localDataNext >> 1) : localData;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemAux = localDataNext;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemExtra = localDataNext >> 1;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemFifth = Memory.readUint8(target);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                shouldJumpSecond = false;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                shouldJumpSixth = false;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (workItemAlt == workItem) {
                                    workItemNext = (((workItemFifth) & 1) == 0) ? workItemEighth : Memory.readInt64(target, 16);
                                    if (((workItemAux) & 1) != 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        if (workItemAlt == 0) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            workItemExtra = -workItemExtra;
                                            workItemFifth = workItemSeventh;
                                            do {
                                                shouldJumpFirst = false;
                                                shouldJumpStep19 = false;
                                                if ((Memory.readUint8(workItemFifth)) == (Memory.readUint8(workItemNext))) {
                                                    workItemNext = workItemNext + 1;
                                                    workItemExtra = workItemExtra + 1;
                                                    workItemFifth = workItemFifth + 1;
                                                    if (workItemExtra != 0) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                    if (!shouldJumpStep19) {
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                            } while (shouldJumpStep19);
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                    break;
                                }
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                    break;
                                }
                            }
                        }
                        if (enterBranchStep17 || (!skipSectionStep11)) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (enterBranchStep18 || (((workItemAux) & 1) != 0)) {
                                enterBranchStep15 = false;
                                Memory.release(resolvedEntity);
                            }
                        }
                        skipSectionStep11 = false;
                        enterBranchStep9 = false;
                        workItemSixth = workItemSixth + 8;
                    } while (workItemSixth != Memory.readInt64(zombie, 544));
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    skipSectionFifth = Boolean(shouldJumpFourth);
                    if (!skipSectionFifth) {
                        result = 0;
                    }
                    if (!skipSectionFifth) {
                        return result;
                    }
                }
                shouldJumpStep14 = false;
                if (!skipSectionFifth) {
                    shouldJumpStep13 = false;
                    stepGuard: {
                        shouldJumpStep12 = false;
                        if (workItemAlt != 0) {
                            queryResult = Memory.compare();
                            if (queryResult == 0) break stepGuard;
                            shouldJumpStep12 = true;
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                }
                if (shouldJumpStep14) {
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            skipSectionFifth = false;
            resolvedEntity = WeakRef.resolve(workItemSixth);
            resolvedEntity = resolvedEntity.prevPositionY;
            if ((resolvedEntity) == 0) {
                return 1;
            }
            enterBranchStep9 = true; continue;
            break;
        }
    }

    static processBeachSurferLogicFourth(zombie, outResult) {
        let queryResultNext = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        result = zombie;
        workItemNext = outResult;
        workItemAlt = zombie;
        resolvedEntity = Memory.readInt64(zombie, 16);
        if (Memory.readInt64(result, 16) == 0) {
            resolvedEntity = WeakRef.resolve(zombie + 24);
            Memory.writeInt64(zombie, 16, resolvedEntity);
            result = queryResult;
        }
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        workItem = resolvedEntity + 64;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
            } else {
                workItemAlt = resolvedEntity.maxBaseHealth;
                if (workItemAlt >= -16) break stepGuard;
                resolvedEntity = Memory.readInt64(resolvedEntity, 80);
                if (workItemAlt < 23) {
                    Memory.writeUint8(outResult, (workItemAlt << 1));
                    workItemNext = outResult + 1;
                    if (workItemAlt != 0) {
                        queryResultNext = Memory.copy(workItemNext, resolvedEntity, workItemAlt);
                        result = queryResultNext;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemAlt);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResultNext = Memory.copy(workItemNext, resolvedEntity, workItemAlt);
                result = queryResultNext;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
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
                queryResult = ZombieStiltWalker.processBeachSurferLogicSeventh(resolvedEntity);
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

    processStiltWalkerLogicVariant10(target, context) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false;
        let workItem = 0, queryResult = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0;
        workItemSixth = this.armor;
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        enterBranchStep9 = false;
        while (true) {
            enterBranchStep15 = false;
            while (true) {
                if (enterBranchStep15 || (enterBranchStep9 || (workItemSixth != this.cachedHandle))) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (!enterBranchStep16) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            workItemSeventh = localDataNext | 1;
                            workItemEighth = target + 1;
                            shouldJumpThird = false;
                            shouldJumpSeventh = false;
                        }
                    }
                    do {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (!enterBranchStep17) {
                            skipSectionStep11 = Boolean(enterBranchStep10);
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                resolvedEntity = WeakRef.resolve(workItemSixth);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                ZombieStiltWalker.processBeachSurferLogicFourth(resolvedEntity, localDataNext);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemAlt = ((localDataNext & 1) == 0) ? (localDataNext >> 1) : localData;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemAux = localDataNext;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemExtra = localDataNext >> 1;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemFifth = Memory.readUint8(target);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                shouldJumpSecond = false;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                shouldJumpSixth = false;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (workItemAlt == workItem) {
                                    workItemNext = (((workItemFifth) & 1) == 0) ? workItemEighth : Memory.readInt64(target, 16);
                                    if (((workItemAux) & 1) != 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        if (workItemAlt == 0) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            workItemExtra = -workItemExtra;
                                            workItemFifth = workItemSeventh;
                                            do {
                                                shouldJumpFirst = false;
                                                shouldJumpStep19 = false;
                                                if ((Memory.readUint8(workItemFifth)) == (Memory.readUint8(workItemNext))) {
                                                    workItemNext = workItemNext + 1;
                                                    workItemExtra = workItemExtra + 1;
                                                    workItemFifth = workItemFifth + 1;
                                                    if (workItemExtra != 0) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                    if (!shouldJumpStep19) {
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                            } while (shouldJumpStep19);
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                    break;
                                }
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                    break;
                                }
                            }
                        }
                        if (enterBranchStep17 || (!skipSectionStep11)) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (enterBranchStep18 || (((workItemAux) & 1) != 0)) {
                                enterBranchStep15 = false;
                                Memory.release(resolvedEntity);
                            }
                        }
                        skipSectionStep11 = false;
                        enterBranchStep9 = false;
                        workItemSixth = workItemSixth + 8;
                    } while (workItemSixth != this.cachedHandle);
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    skipSectionFifth = Boolean(shouldJumpFourth);
                    if (!skipSectionFifth) {
                        return 0;
                    }
                }
                shouldJumpStep14 = false;
                if (!skipSectionFifth) {
                    shouldJumpStep13 = false;
                    stepGuard: {
                        shouldJumpStep12 = false;
                        if (workItemAlt != 0) {
                            queryResult = Memory.compare();
                            if (queryResult == 0) break stepGuard;
                            shouldJumpStep12 = true;
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                }
                if (shouldJumpStep14) {
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            skipSectionFifth = false;
            resolvedEntity = WeakRef.resolve(workItemSixth);
            resolvedEntity = resolvedEntity.prevPositionY;
            if ((resolvedEntity) == 0) {
                resolvedEntity = WeakRef.resolve(workItemSixth);
                resolvedEntity.onPositionUpdated(context);
            }
            enterBranchStep9 = true; continue;
            break;
        }
    }

    static processEntityLogicVariant37(zombie, target) {
        let workItem = (Memory.readUint8((Memory.readInt64(zombie, 720)) + target)) != 0;
        return workItem;
    }

}
