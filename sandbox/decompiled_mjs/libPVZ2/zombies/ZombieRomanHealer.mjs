/**
 * ZombieRomanHealer extends ZombieWithActions
 * Hierarchy: ZombieRomanHealer -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieRomanHealer extends ZombieWithActions {
    constructor() {
        super();
        this.nextHealTime = null;
        this.nextHypnoHealTime = null;
        this.nextPoisonHealTime = null;
        this.currentHealingStatus = null;
        this.shouldDropStaff = null;
    }

    getRtClass() {
        if (!ZombieRomanHealer._cachedRtClass) {
            ZombieRomanHealer._cachedRtClass = RtClass.create("ZombieRomanHealer", ZombieWithActions.getStaticClass());
            ZombieRomanHealer.registerReflection();
        }
        return ZombieRomanHealer._cachedRtClass;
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

    setupCustomArmor(target) {
        let queryResult = 0, queryResultNext = 0, workItem = 0, workItemNext = 0;
        let result = 0;
        result = 0;
        if (target != 0) {
            if (this != target) {
                queryResult = Zombie.hasMovementBlockingCondition(target, 9);
                if ((queryResult & 1) == 0) {
                    queryResultNext = ZombieRomanHealer.process_HealerStaffLogicTertiary(target);
                    if ((queryResultNext & 1) != 0) {
                        workItem = rt_dynamic_cast<ZombieZombossMech>target;
                        if (((workItem != null) & 1) == 0) {
                            workItemNext = rt_dynamic_cast<ZombieGeneralBase>target;
                            if (((workItemNext != null) & 1) == 0) {
                                return target.positionX <= this.positionX;
                            }
                        }
                    }
                }
                result = 0;
            }
        }
        return result;
    }

    onConditionApplied(conditionType) {
        let result = 0;
        result = this;
        if ((conditionType | 2) == 47) {
            return Zombie.removeCondition();
        }
        return result;
    }

    updateStateWalk() {
        let queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, allocatedBufferNext = 0, eatTarget = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let queryResult = this.process_HealerStaffLogicTertiary();
        if ((queryResult & 1) != 0) {
            if ((this.teamFlags & BitUtils.bitMask(1)) != 0) {
                if (this.currentHealingStatus == 3) {
                    timeMgr = TimeManager.getInstance();
                    if (timeMgr.curTime > this.nextHypnoHealTime) {
                        this.currentHealingStatus = 1;
                        this.setActionBusy(1);
                        this.processRomanHealerHealDefLogic(entityWeakRef);
                        queryResultNext = this.startAction(entityWeakRef);
                        timeMgr = queryResultNext;
                    } else {
                        if (timeMgr == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(workItem, 16, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                            timeMgr = allocatedBuffer;
                        }
                        if (timeMgr.curTime > this.nextPoisonHealTime) {
                            this.currentHealingStatus = 2;
                            this.setActionBusy(1);
                            this.processRomanHealerHealDefLogic(entityWeakRef);
                            queryResultAlt = this.startAction(entityWeakRef);
                            timeMgr = queryResultAlt;
                        } else {
                            if (timeMgr == 0) {
                                allocatedBufferNext = Memory.allocate(104);
                                Memory.fill(allocatedBufferNext, 0, 104);
                                Memory.writeInt64(workItem, 16, allocatedBufferNext);
                                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                timeMgr = allocatedBufferNext;
                            }
                            if (timeMgr.curTime <= this.nextHealTime) {
                                eatTarget = this.findTargetInAttackRect();
                                result = eatTarget;
                                if (result != 0) {
                                queryResultAux = this.enterState("ZS_Eat");
                                result = queryResultAux;
                                }
                                return result;
                            }
                            this.currentHealingStatus = 0;
                            this.setActionBusy(1);
                            this.processRomanHealerHealDefLogic(entityWeakRef);
                            queryResultExtra = this.startAction(entityWeakRef);
                            timeMgr = queryResultExtra;
                        }
                    }
                    WeakRef.clear(entityWeakRef);
                    this.processRomanHealerLogic((timeMgr) & 1);
                    if (((timeMgr) & 1) == 0) {
                        this.currentHealingStatus = 3;
                    }
                }
            }
        }
        eatTarget = this.findTargetInAttackRect();
        result = eatTarget;
        if (result != 0) {
            queryResultAux = this.enterState("ZS_Eat");
            result = queryResultAux;
        }
        return result;
    }

    updateStateEat() {
        let result = 0, workItem = 0;
        let eatTarget = this.findTargetInAttackRect();
        workItem = eatTarget;
        if (workItem != 0) {
            return this.processMeleeEatTick(workItem);
        }
        let queryResult = Zombie.hasSecondaryEatTarget(this);
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        return this.enterState("ZS_Walk");
    }

    setupFromProperties() {
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResultNext = 0;
        let timeMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let entityWeakRef = 0;
        super.setupFromProperties();
        this.currentHealingStatus = 3;
        this.shouldDropStaff = 0;
        this.processRomanHealerHealDefLogic(entityWeakRef);
        timeMgr = WeakRef.resolve(entityWeakRef);
        if (timeMgr != 0) {
            workItem = rt_dynamic_cast<ZombieRomanHealerHealActionDefinition>timeMgr;
        } else {
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        timeMgr = TimeManager.getInstance();
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricAlt = (Memory.readFloat32(workItem, 148) - Memory.readFloat32(workItem, 144)) * randomUnit;
        this.nextHealTime = timeMgr.curTime + (Memory.readFloat32(workItem, 144) + computedMetricAlt);
        timeMgr = Memory.readInt64(workItemExtra, 16);
        workItemNext = 4022730752;
        workItemAlt = 2636928640;
        workItemAux = 2567483615;
        workItemFifth = 945986875574848801;
        computedMetric = 2.3283064e-10;
        computedMetricNext = 0.0;
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemExtra, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            timeMgr = allocatedBuffer;
        }
        let queryResult = RandomGenerator.getGlobal();
        let computedMetricAux = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * workItemFifth) >> 64;
        let computedMetricExtra = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * workItemFifth) >> 64;
        let computedMetricFifth = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricAux >> 1) * 624)) << 3));
        let computedMetricSixth = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricExtra >> 1) * 624)) << 3));
        let workItemSixth = (computedMetricFifth & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricFifth & 1)) & workItemAux) ^ computedMetricSixth) ^ (workItemSixth >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricAux >> 1) * 624)));
        let workItemSeventh = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemEighth = workItemAlt & ((workItemSeventh ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemNinth = workItemNext & ((workItemEighth ^ (workItemSeventh ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemTenth = workItemNinth ^ (workItemEighth ^ (workItemSeventh ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        let computedMetricSeventh = (Memory.readFloat32(workItem, 172) - Memory.readFloat32(workItem, 168)) * (((workItemTenth ^ (workItemTenth >> 18)) * computedMetric) + computedMetricNext);
        this.nextHypnoHealTime = timeMgr.curTime + (Memory.readFloat32(workItem, 168) + computedMetricSeventh);
        timeMgr = Memory.readInt64(workItemExtra, 16);
        if (timeMgr == 0) {
            allocatedBufferNext = Memory.allocate(104);
            Memory.fill(allocatedBufferNext, 0, 104);
            Memory.writeInt64(workItemExtra, 16, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
            timeMgr = allocatedBufferNext;
        }
        let randomRoll = RandomGenerator.nextUint32();
        let computedMetricEighth = (Memory.readFloat32(workItem, 196) - Memory.readFloat32(workItem, 192)) * (((randomRoll ^ (randomRoll >> 18)) * computedMetric) + 0.0);
        this.nextPoisonHealTime = timeMgr.curTime + (Memory.readFloat32(workItem, 192) + computedMetricEighth);
        return queryResultNext;
    }

    onPopAnimEvent(context) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        shouldJumpFirst = false;
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            result = queryResult;
            if (result == 0) {
                shouldJumpFirst = true;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        do {
            if (!enterBranchSecond) {
                return result;
            }
        } while (this.shouldDropStaff == 0);
        return this.getGridItemEntityTargeting();
    }

    onSpecialStateInterrupted() {
        this.shouldDropStaff = 1;
        return;
    }

    isCommandImmune() {
        return 1;
    }

    static processBombegranateSeedsLogic(zombie, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = GridItemLilyPad.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static getStaticClass() {
        if (!GridItemEntityTargeting._cachedRtClass) {
            GridItemEntityTargeting._cachedRtClass = RtClass.create("GridItemEntityTargeting", GridItemEntityTargeting.getStaticClass());
            GridItemEntityTargeting.registerReflection();
        }
        return GridItemEntityTargeting._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemEntityTargeting", 0);
        }
    }

    static getZombieWithActionsProps(zombie) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            rtClass = ZombieWithActionsProps.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRomanHealer", 1176);
        }
    }

    static processRomanHealerHealDefLogic(outResult) {
        let rtClass = 0, rtClassNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        let queryResult = ZombieRomanHealer.getZombieWithActionsProps();
        workItem = Memory.readInt64(queryResult, 568);
        workItemAlt = Memory.readInt64(queryResult, 576);
        if (workItem != workItemAlt) {
            workItemNext = ZombieRomanHealerHealActionDefinition.createInstance;
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                if (resolvedEntity != 0) {
                    workItemExtra = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 32);
                    if (Memory.readInt64(workItemAux, 2968) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemAux, 2968, rtClass);
                        rtClassNext = ZombieActionDefinition.getStaticClass();
                        rtClass.initializeRtClass("ZombieRomanHealerHealActionDefinition", rtClassNext, workItemNext);
                        ZombieRomanHealer.registerReflectionVariant3();
                    }
                    queryResultNext = FunctionPointer.invoke(workItemExtra)(resolvedEntity);
                    if ((queryResultNext & 1) != 0) {
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        queryResultAlt = WeakRef.clear(entityWeakRef);
                        return queryResultAlt;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    processRomanHealerLogic() {
        let workItemSlot13 = 0, queryResultSixth = 0;
        let enterBranchFirst = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItem = 0, workItemNext = 0, computedMetricExtra = 0, allocatedBufferNext = 0, queryResultAlt = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItemAlt = 0, workItemAux = 0, computedMetricNinth = 0, allocatedBufferAlt = 0, queryResultAux = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, workItemExtra = 0, allocatedBufferAux = 0, queryResultExtra = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, computedMetricSlot17 = 0, workItemFifth = 0, workItemSixth = 0, computedMetricSlot18 = 0, allocatedBufferExtra = 0, queryResultFifth = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0, workItemSeventh = 0, allocatedBufferFifth = 0;
        let workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, resolvedEntity = 0, typeDirectory = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetricSlot23 = 0.0, computedMetricSlot24 = 0.0, computedMetricSlot25 = 0.0;
        let entityWeakRef = 0;
        this.processRomanHealerHealDefLogic(entityWeakRef);
        typeDirectory = queryResultSixth;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        stepGuardThird: {
            stepGuardSecond: {
                stepGuard: {
                    enterBranchFirst = false;
                    while (true) {
                        if (enterBranchFirst || (typeDirectory != 0)) {
                            if (!enterBranchFirst) {
                                workItemSlot13 = rt_dynamic_cast<ZombieRomanHealerHealActionDefinition>typeDirectory;
                                workItemEighth = this.currentHealingStatus;
                                workItemSlot11 = workItemSlot13;
                                if (workItemEighth == 0) break stepGuard;
                            }
                            enterBranchFirst = false;
                            if ((workItemEighth) == 2) break stepGuardSecond;
                            if ((workItemEighth) != 1) {
                                queryResult = WeakRef.clear(entityWeakRef);
                                return queryResult;
                            }
                            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                            if (((resolvedEntity) & 1) == 0) break stepGuardThird;
                            if (typeDirectory == 0) {
                                allocatedBuffer = Memory.allocate(104);
                                Memory.fill(allocatedBuffer, 0, 104);
                                Memory.writeInt64(workItemSlot12, 16, allocatedBuffer);
                                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                typeDirectory = allocatedBuffer;
                            }
                            queryResultNext = RandomGenerator.getGlobal();
                            computedMetric = (((Memory.readInt64(queryResultNext, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                            computedMetricNext = (((Memory.readInt64(queryResultNext, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                            computedMetricAlt = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
                            computedMetricAux = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 397) - ((computedMetricNext >> 1) * 624)) << 3));
                            workItem = (computedMetricAlt & 2147483646) | (Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)) & 18446744071562067968);
                            Memory.writeInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricAux) ^ (workItem >> 1)));
                            Memory.writeInt64(queryResultNext, 4992, ((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetric >> 1) * 624)));
                            workItemEighth = Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3));
                            workItemNinth = 2636928640;
                            workItemTenth = 4022730752;
                            computedMetricSlot23 = Memory.readFloat32(workItemSlot11, 176);
                            computedMetricSlot24 = Memory.readFloat32(workItemSlot11, 180);
                            computedMetricSlot25 = typeDirectory.entityFlags;
                            workItemNext = (workItemNinth & ((((workItemEighth >> 11) & 4294967295) ^ workItemEighth) << 7)) ^ (((workItemEighth >> 11) & 4294967295) ^ workItemEighth);
                            computedMetricExtra = ((workItemTenth & (workItemNext << 15)) ^ workItemNext) ^ (((workItemTenth & (workItemNext << 15)) ^ workItemNext) >> 18);
                            this.nextHypnoHealTime = computedMetricSlot25 + (computedMetricSlot23 + ((computedMetricSlot24 - computedMetricSlot23) * ((computedMetricExtra * 2.3283064e-10) + 0.0)));
                            queryResult = WeakRef.clear(entityWeakRef);
                            return queryResult;
                        }
                        workItemEighth = this.currentHealingStatus;
                        workItemSlot11 = 0;
                        if (workItemEighth != 0) {
                            enterBranchFirst = true;
                            continue;
                        }
                        break;
                    }
                }
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                if (((resolvedEntity) & 1) != 0) {
                    if (typeDirectory == 0) {
                        allocatedBufferNext = Memory.allocate(104);
                        Memory.fill(allocatedBufferNext, 0, 104);
                        Memory.writeInt64(workItemSlot12, 16, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                        typeDirectory = allocatedBufferNext;
                    }
                    queryResultAlt = RandomGenerator.getGlobal();
                    computedMetricFifth = (((Memory.readInt64(queryResultAlt, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    computedMetricSixth = (((Memory.readInt64(queryResultAlt, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    computedMetricSeventh = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricFifth >> 1) * 624)) << 3));
                    computedMetricEighth = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 397) - ((computedMetricSixth >> 1) * 624)) << 3));
                    workItemAlt = (computedMetricSeventh & 2147483646) | (Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)) & 18446744071562067968);
                    Memory.writeInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3), ((((-(computedMetricSeventh & 1)) & 2567483615) ^ computedMetricEighth) ^ (workItemAlt >> 1)));
                    Memory.writeInt64(queryResultAlt, 4992, ((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricFifth >> 1) * 624)));
                    workItemEighth = Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3));
                    workItemNinth = 2636928640;
                    workItemTenth = 4022730752;
                    computedMetricSlot23 = Memory.readFloat32(workItemSlot11, 152);
                    computedMetricSlot24 = Memory.readFloat32(workItemSlot11, 156);
                    computedMetricSlot25 = typeDirectory.entityFlags;
                    workItemAux = (workItemNinth & ((((workItemEighth >> 11) & 4294967295) ^ workItemEighth) << 7)) ^ (((workItemEighth >> 11) & 4294967295) ^ workItemEighth);
                    computedMetricNinth = ((workItemTenth & (workItemAux << 15)) ^ workItemAux) ^ (((workItemTenth & (workItemAux << 15)) ^ workItemAux) >> 18);
                    this.nextHealTime = computedMetricSlot25 + (computedMetricSlot23 + ((computedMetricSlot24 - computedMetricSlot23) * ((computedMetricNinth * 2.3283064e-10) + 0.0)));
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                if (typeDirectory == 0) {
                    allocatedBufferAlt = Memory.allocate(104);
                    Memory.fill(allocatedBufferAlt, 0, 104);
                    Memory.writeInt64(workItemSlot12, 16, allocatedBufferAlt);
                    Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBufferAlt;
                }
                queryResultAux = RandomGenerator.getGlobal();
                computedMetricTenth = (((Memory.readInt64(queryResultAux, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                computedMetricSlot11 = (((Memory.readInt64(queryResultAux, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                computedMetricSlot12 = Memory.readInt64(queryResultAux + (((Memory.readInt64(queryResultAux, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
                computedMetricSlot13 = Memory.readInt64(queryResultAux + (((Memory.readInt64(queryResultAux, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
                workItemExtra = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3)) & 18446744071562067968);
                Memory.writeInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemExtra >> 1)));
                Memory.writeInt64(queryResultAux, 4992, ((Memory.readInt64(queryResultAux, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
                workItemEighth = Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3));
                workItemNinth = 2636928640;
                workItemTenth = 4022730752;
                computedMetricSlot23 = Memory.readFloat32(workItemSlot11, 160);
                computedMetricSlot24 = Memory.readFloat32(workItemSlot11, 164);
                computedMetricSlot25 = typeDirectory.entityFlags;
                workItemAux = (workItemNinth & ((((workItemEighth >> 11) & 4294967295) ^ workItemEighth) << 7)) ^ (((workItemEighth >> 11) & 4294967295) ^ workItemEighth);
                computedMetricNinth = ((workItemTenth & (workItemAux << 15)) ^ workItemAux) ^ (((workItemTenth & (workItemAux << 15)) ^ workItemAux) >> 18);
                this.nextHealTime = computedMetricSlot25 + (computedMetricSlot23 + ((computedMetricSlot24 - computedMetricSlot23) * ((computedMetricNinth * 2.3283064e-10) + 0.0)));
                queryResult = WeakRef.clear(entityWeakRef);
                return queryResult;
            }
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            if (((resolvedEntity) & 1) != 0) {
                if (typeDirectory == 0) {
                    allocatedBufferAux = Memory.allocate(104);
                    Memory.fill(allocatedBufferAux, 0, 104);
                    Memory.writeInt64(workItemSlot12, 16, allocatedBufferAux);
                    Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBufferAux;
                }
                queryResultExtra = RandomGenerator.getGlobal();
                computedMetricSlot14 = (((Memory.readInt64(queryResultExtra, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                computedMetricSlot15 = (((Memory.readInt64(queryResultExtra, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                computedMetricSlot16 = Memory.readInt64(queryResultExtra + (((Memory.readInt64(queryResultExtra, 4992) + 1) - ((computedMetricSlot14 >> 1) * 624)) << 3));
                computedMetricSlot17 = Memory.readInt64(queryResultExtra + (((Memory.readInt64(queryResultExtra, 4992) + 397) - ((computedMetricSlot15 >> 1) * 624)) << 3));
                workItemFifth = (computedMetricSlot16 & 2147483646) | (Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3)) & 18446744071562067968);
                Memory.writeInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3), ((((-(computedMetricSlot16 & 1)) & 2567483615) ^ computedMetricSlot17) ^ (workItemFifth >> 1)));
                Memory.writeInt64(queryResultExtra, 4992, ((Memory.readInt64(queryResultExtra, 4992) + 1) - ((computedMetricSlot14 >> 1) * 624)));
                workItemEighth = Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3));
                workItemNinth = 2636928640;
                workItemTenth = 4022730752;
                computedMetricSlot23 = Memory.readFloat32(workItemSlot11, 200);
                computedMetricSlot24 = Memory.readFloat32(workItemSlot11, 204);
                computedMetricSlot25 = typeDirectory.entityFlags;
                workItemSixth = (workItemNinth & ((((workItemEighth >> 11) & 4294967295) ^ workItemEighth) << 7)) ^ (((workItemEighth >> 11) & 4294967295) ^ workItemEighth);
                computedMetricSlot18 = ((workItemTenth & (workItemSixth << 15)) ^ workItemSixth) ^ (((workItemTenth & (workItemSixth << 15)) ^ workItemSixth) >> 18);
                this.nextPoisonHealTime = computedMetricSlot25 + (computedMetricSlot23 + ((computedMetricSlot24 - computedMetricSlot23) * ((computedMetricSlot18 * 2.3283064e-10) + 0.0)));
                queryResult = WeakRef.clear(entityWeakRef);
                return queryResult;
            }
            if (typeDirectory == 0) {
                allocatedBufferExtra = Memory.allocate(104);
                Memory.fill(allocatedBufferExtra, 0, 104);
                Memory.writeInt64(workItemSlot12, 16, allocatedBufferExtra);
                Memory.writeInt64(allocatedBufferExtra, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBufferExtra;
            }
            queryResultFifth = RandomGenerator.getGlobal();
            computedMetricSlot19 = (((Memory.readInt64(queryResultFifth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
            computedMetricSlot20 = (((Memory.readInt64(queryResultFifth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
            computedMetricSlot21 = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetricSlot19 >> 1) * 624)) << 3));
            computedMetricSlot22 = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 397) - ((computedMetricSlot20 >> 1) * 624)) << 3));
            workItemSeventh = (computedMetricSlot21 & 2147483646) | (Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3)) & 18446744071562067968);
            Memory.writeInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3), ((((-(computedMetricSlot21 & 1)) & 2567483615) ^ computedMetricSlot22) ^ (workItemSeventh >> 1)));
            Memory.writeInt64(queryResultFifth, 4992, ((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetricSlot19 >> 1) * 624)));
            workItemEighth = Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3));
            workItemNinth = 2636928640;
            workItemTenth = 4022730752;
            computedMetricSlot23 = Memory.readFloat32(workItemSlot11, 208);
            computedMetricSlot24 = Memory.readFloat32(workItemSlot11, 212);
            computedMetricSlot25 = typeDirectory.entityFlags;
            workItemSixth = (workItemNinth & ((((workItemEighth >> 11) & 4294967295) ^ workItemEighth) << 7)) ^ (((workItemEighth >> 11) & 4294967295) ^ workItemEighth);
            computedMetricSlot18 = ((workItemTenth & (workItemSixth << 15)) ^ workItemSixth) ^ (((workItemTenth & (workItemSixth << 15)) ^ workItemSixth) >> 18);
            this.nextPoisonHealTime = computedMetricSlot25 + (computedMetricSlot23 + ((computedMetricSlot24 - computedMetricSlot23) * ((computedMetricSlot18 * 2.3283064e-10) + 0.0)));
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        if (typeDirectory == 0) {
            allocatedBufferFifth = Memory.allocate(104);
            Memory.fill(allocatedBufferFifth, 0, 104);
            Memory.writeInt64(workItemSlot12, 16, allocatedBufferFifth);
            Memory.writeInt64(allocatedBufferFifth, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBufferFifth;
        }
        let queryResultSeventh = RandomGenerator.getGlobal();
        let computedMetricSlot26 = (((Memory.readInt64(queryResultSeventh, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot27 = (((Memory.readInt64(queryResultSeventh, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot28 = Memory.readInt64(queryResultSeventh + (((Memory.readInt64(queryResultSeventh, 4992) + 1) - ((computedMetricSlot26 >> 1) * 624)) << 3));
        let computedMetricSlot29 = Memory.readInt64(queryResultSeventh + (((Memory.readInt64(queryResultSeventh, 4992) + 397) - ((computedMetricSlot27 >> 1) * 624)) << 3));
        let workItemSlot14 = (computedMetricSlot28 & 2147483646) | (Memory.readInt64(queryResultSeventh + (Memory.readInt64(queryResultSeventh, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResultSeventh + (Memory.readInt64(queryResultSeventh, 4992) << 3), ((((-(computedMetricSlot28 & 1)) & 2567483615) ^ computedMetricSlot29) ^ (workItemSlot14 >> 1)));
        Memory.writeInt64(queryResultSeventh, 4992, ((Memory.readInt64(queryResultSeventh, 4992) + 1) - ((computedMetricSlot26 >> 1) * 624)));
        workItemEighth = Memory.readInt64(queryResultSeventh + (Memory.readInt64(queryResultSeventh, 4992) << 3));
        workItemNinth = 2636928640;
        workItemTenth = 4022730752;
        computedMetricSlot23 = Memory.readFloat32(workItemSlot11, 184);
        computedMetricSlot24 = Memory.readFloat32(workItemSlot11, 188);
        computedMetricSlot25 = typeDirectory.entityFlags;
        workItemNext = (workItemNinth & ((((workItemEighth >> 11) & 4294967295) ^ workItemEighth) << 7)) ^ (((workItemEighth >> 11) & 4294967295) ^ workItemEighth);
        computedMetricExtra = ((workItemTenth & (workItemNext << 15)) ^ workItemNext) ^ (((workItemTenth & (workItemNext << 15)) ^ workItemNext) >> 18);
        this.nextHypnoHealTime = computedMetricSlot25 + (computedMetricSlot23 + ((computedMetricSlot24 - computedMetricSlot23) * ((computedMetricExtra * 2.3283064e-10) + 0.0)));
        queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processRomanHealerLogicSecondary(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, skipSectionStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false;
        let queryResult = 0, eatTarget = 0, board = 0;
        let result = 0, workItem = 0, computedMetric = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntityNext = 0, workItemSixth = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefNext = 0, localDataNinth = 0;
        let queryResultNext = ZombieRomanHealer.processRomanHealerLogicTertiary(zombie);
        resolvedEntity = target;
        workItemAlt = zombie;
        stepGuard: {
            if ((queryResultNext & 1) != 0) {
                queryResult = ZombieRomanHealer.getZombieRomanHealerProps(zombie);
                workItem = Memory.readInt64(ZombieRomanHealer.staticDescriptorPrimary);
                workItemNext = queryResult;
                if (workItem == 0) {
                    Memory.allocate(8);
                    BoardEvents.subscribe();
                    workItem = Memory.readInt64(workItemExtra, 3360);
                }
                queryResultAlt = BoardEvents.getSubsystem(workItem, target);
                workItemAux = queryResultAlt;
                if (workItemAux != 0) {
                    workItemExtra = Memory.readInt64(workItemAux, 136);
                    workItemSixth = Memory.readInt64(workItemAux, 144);
                    if (workItemExtra != workItemSixth) {
                        workItemFifth = workItemNext + 600;
                        do {
                            resolvedEntityNext = WeakRef.resolve(workItemExtra);
                            queryResultAux = ZombieRomanHealer.processPushGriditemLogicFourth(workItemFifth, resolvedEntityNext);
                            if ((queryResultAux & 1) != 0) break stepGuard;
                            workItemExtra = workItemExtra + 8;
                        } while (workItemSixth != workItemExtra);
                    }
                    localDataNext = 0;
                    Memory.fill((localData + 16), 0, 108, localData);
                    workItemAux.takeSplashDamage(localData);
                    if (workItemAux != 0) {
                        workItem = localDataNinth;
                        if (workItem != workItemAux) {
                            workItemExtra = workItem;
                            do {
                                workItemExtra = workItemExtra - 24;
                                if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemExtra;
                            } while (workItemAux != workItem);
                            result = localDataEighth;
                        } else {
                            result = workItemAux;
                        }
                        Memory.release(result);
                    }
                    result = localDataSixth;
                    if (result != 0) {
                        localDataSeventh = result;
                        Memory.release(result);
                    }
                    result = localDataExtra;
                    if (result != 0) {
                        localDataFifth = result;
                        Memory.release(result);
                    }
                    result = localDataAlt;
                    if (result != 0) {
                        localDataAux = result;
                        Memory.release(result);
                    }
                }
                queryResultExtra = ZombieRomanHealer.processBombegranateSeedsLogic(Memory.readInt32(target), Memory.readInt32(target, 4));
                eatTarget = zombie.findTargetInAttackRect();
                workItemAux = eatTarget;
                workItemExtra = queryResultExtra;
                shouldJumpFirst = false;
                shouldJumpSeventh = false;
                shouldJumpStep17 = false;
                if (workItemExtra != 0) {
                    localDataNext = 0;
                    Memory.fill((localData + 16), 0, 108, localData);
                    workItemExtra.takeSplashDamage(localData);
                    if (zombie == 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpSixth = false;
                    shouldJumpStep16 = false;
                    if (!shouldJumpFirst) {
                        workItem = localDataNinth;
                        if (workItem == zombie) {
                            shouldJumpStep16 = true;
                        }
                        if (!shouldJumpStep16) {
                            workItemAux = workItem;
                            do {
                                workItemAux = workItemAux - 24;
                                if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemAux;
                            } while (zombie != workItem);
                            result = localDataEighth;
                            shouldJumpSixth = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                    }
                    if (!shouldJumpStep17) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                    }
                }
                enterBranchStep18 = Boolean(shouldJumpStep17);
                if (!enterBranchStep18) {
                    enterBranchStep9 = Boolean(shouldJumpSeventh);
                    if (!enterBranchStep9) {
                        enterBranchSecond = Boolean(shouldJumpFirst);
                    }
                }
                if (enterBranchStep18 || (enterBranchStep9 || (enterBranchSecond || (workItemAux != 0)))) {
                    enterBranchStep19 = Boolean(enterBranchStep18);
                    shouldJumpStep26 = false;
                    if (!enterBranchStep19) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        shouldJumpStep25 = false;
                        if (!enterBranchStep10) {
                            enterBranchThird = Boolean(enterBranchSecond);
                            shouldJumpStep24 = false;
                            if (!enterBranchThird) {
                                workItem = workItemAux.entityFlags;
                                computedMetric = zombie.entityFlags;
                                shouldJumpStep23 = false;
                                if ((computedMetric & BitUtils.bitMask(1)) != 0) {
                                    if (((workItem) & 1) != 0) {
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
                        if (shouldJumpStep25) {
                            shouldJumpStep26 = true;
                        }
                    }
                    enterBranchStep27 = Boolean(shouldJumpStep26);
                    if (enterBranchStep27 || (enterBranchStep19 || (enterBranchStep10 || (enterBranchThird || (((computedMetric) & 1) != 0))))) {
                        enterBranchStep28 = Boolean(enterBranchStep27);
                        if (!enterBranchStep28) {
                            enterBranchStep20 = Boolean(enterBranchStep19);
                            if (!enterBranchStep20) {
                                enterBranchStep11 = Boolean(enterBranchStep10);
                                if (!enterBranchStep11) {
                                    enterBranchFourth = Boolean(enterBranchThird);
                                }
                            }
                        }
                        if (enterBranchStep28 || (enterBranchStep20 || (enterBranchStep11 || (enterBranchFourth || (((workItem) & BitUtils.bitMask(1)) != 0))))) {
                            if (!enterBranchStep28) {
                                enterBranchStep21 = Boolean(enterBranchStep20);
                                if (!enterBranchStep21) {
                                    enterBranchStep12 = Boolean(enterBranchStep11);
                                }
                                if (!enterBranchStep21) {
                                    if (!enterBranchStep12) {
                                        skipSectionFifth = Boolean(enterBranchFourth);
                                    }
                                }
                            }
                            if (!enterBranchStep21) {
                                if (!enterBranchStep12) {
                                    if (!skipSectionFifth) {
                                        localDataNext = 0;
                                    }
                                }
                            }
                            if (!enterBranchStep21) {
                                if (!enterBranchStep12) {
                                    if (!skipSectionFifth) {
                                        Memory.fill((localData + 16), 0, 108, localData);
                                    }
                                }
                            }
                            if (!enterBranchStep21) {
                                if (!enterBranchStep12) {
                                    if (!skipSectionFifth) {
                                        workItemAux.takeSplashDamage(localData);
                                    }
                                }
                            }
                            if (enterBranchStep21 || (enterBranchStep12 || (!skipSectionFifth))) {
                                enterBranchStep22 = Boolean(enterBranchStep21);
                                if (!enterBranchStep22) {
                                    enterBranchStep13 = Boolean(enterBranchStep12);
                                }
                                if (enterBranchStep22 || (enterBranchStep13 || (zombie != 0))) {
                                    if (!enterBranchStep22) {
                                        skipSectionStep15 = Boolean(enterBranchStep13);
                                        if (!skipSectionStep15) {
                                            workItem = localDataNinth;
                                        }
                                        if (!skipSectionStep15) {
                                            shouldJumpEighth = false;
                                        }
                                        if (!skipSectionStep15) {
                                            if (workItem != zombie) {
                                                workItemAux = workItem;
                                                do {
                                                    workItemAux = workItemAux - 24;
                                                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItem - 8));
                                                    }
                                                    workItem = workItemAux;
                                                } while (zombie != workItem);
                                                result = localDataEighth;
                                                shouldJumpEighth = true;
                                            }
                                        }
                                        if (!skipSectionStep15) {
                                            skipSectionStep14 = Boolean(shouldJumpEighth);
                                        }
                                    }
                                    if (!skipSectionStep15) {
                                        if (!skipSectionStep14) {
                                            result = zombie;
                                        }
                                    }
                                    if (!skipSectionStep15) {
                                        skipSectionStep14 = false;
                                    }
                                    skipSectionStep15 = false;
                                    Memory.release(result);
                                }
                            }
                            skipSectionFifth = false;
                            result = localDataSixth;
                            if (result != 0) {
                                localDataSeventh = result;
                                Memory.release(result);
                            }
                            result = localDataExtra;
                            if (result != 0) {
                                localDataFifth = result;
                                Memory.release(result);
                            }
                            result = localDataAlt;
                            if (result != 0) {
                                localDataAux = result;
                                Memory.release(result);
                            }
                        }
                    }
                }
                board = Board.getCurrent();
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 592));
                queryResultFifth = Engine.invokeGetInstanceHelperVariant13(board, entityWeakRefNext, Memory.readInt32(target), Memory.readInt32(target, 4));
                WeakRef.clear(entityWeakRefNext);
                return queryResultFifth;
            }
            return 0;
        }
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        localDataNext = 0;
        Memory.fill((localData + 16), 0, 108);
        resolvedEntity.takeSplashDamage(localData);
        if (resolvedEntity != 0) {
            workItem = localDataNinth;
            if (workItem != resolvedEntity) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (resolvedEntity != workItem);
                result = localDataEighth;
            } else {
                result = resolvedEntity;
            }
            Memory.release(result);
        }
        result = localDataSixth;
        if (result != 0) {
            localDataSeventh = result;
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            localDataFifth = result;
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            Memory.release(result);
        }
        WeakRef.clear(entityWeakRef);
        return 0;
    }

    static processRomanHealerLogicTertiary(zombie, target) {
        let queryResultAlt = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0;
        workItem = Memory.readInt64(ZombieRomanHealer.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItem = Memory.readInt64(resolvedEntity, 3360);
        }
        let queryResult = BoardEvents.getSubsystem(workItem, target);
        result = queryResult;
        if (result != 0) {
            workItemNext = Memory.readInt64(result, 136);
            workItemAux = Memory.readInt64(result, 144);
            if (workItemNext != workItemAux) {
                do {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, workItemNext);
                    ZombieRomanHealer.getZombieRomanHealerProps(zombie);
                    workItemAlt = queryResultNext;
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    queryResultAlt = ZombieRomanHealer.processPushGriditemLogicFourth((resolvedEntity + 640), workItemAlt);
                    WeakRef.clear(entityWeakRef);
                    if ((queryResultAlt & 1) != 0) {
                        result = 0;
                        return (result) & 1;
                    }
                    workItemNext = workItemNext + 8;
                } while (workItemAux != workItemNext);
            }
        }
        let queryResultAux = ZombieImpPorter.processImpPorterLogic(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), Memory.readInt32(target), Memory.readInt32(target, 4), 1, 0);
        result = queryResultAux;
        return (result) & 1;
    }

    static getZombieRomanHealerProps(zombie) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            rtClass = ZombieRomanHealerProps.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    getGridItemEntityTargeting() {
        let rtClass = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, gridCoords = 0, entityWeakRefAux = 0, localData = 0;
        BoardEntity.getGridCoords(this, gridCoords);
        let eatTarget = this.findTargetInAttackRect();
        workItem = this;
        if (eatTarget != 0) {
            BoardEntity.getGridCoords(localData);
            gridCoords = localData;
        }
        let queryResult = this.processRomanHealerLogicSecondary(gridCoords);
        result = queryResult;
        workItem = queryResult;
        if (result != 0) {
            rtClass = ZombieRomanHealer.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem + 312);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItem + 8));
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onAnimationComplete");
                ZombieRomanHealer.processRomanHealerLogicFourth(resolvedEntity, entityWeakRefAux);
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRef);
                queryResultNext = WeakRef.clear(entityWeakRefAlt);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processRomanHealerLogicFourth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 8;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        shouldJumpThird = false;
        stepGuard: {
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
                    localDataNext = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 288);
        }
    }

    static process_HealerStaffLogicTertiary() {
        let computedMetric = {};
        let localData = 0;
        BoardEntity.getGridCoords(computedMetric);
        return localData < 9;
    }

    static processMeleeEatTick(zombie, target) {
        let workItemExtra = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, allocatedBuffer = 0, queryResultNext = 0, queryResult = 0, computedMetricNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        zombie.buildMeleeAttackDamage(localData);
        ZombieRomanHealer.processEntityLogicVariant40(zombie, target, localData, 1);
        workItemNext = target;
        if ((Memory.readUint8(Memory.readInt64(zombie, 640))) != 0) {
            (zombie + 560).destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
        }
        if ((Memory.readFloat32(zombie, 620) * Memory.readFloat32(zombie, 396)) > 0.0) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > Memory.readFloat32(zombie, 424)) {
                if (target != 0) {
                    workItemExtra = rt_dynamic_cast<Zombie>target;
                    rtClass = PlantGroup.getStaticClass();
                    isMatch = target.isInstanceOf(rtClass);
                    rtClassNext = GridItem.getStaticClass();
                    isMatchNext = target.isInstanceOf(rtClassNext);
                    workItemNext = ((isMatchNext & 1) != 0) ? target : 0;
                    timeMgr = ((queryResult & 1) != 0) ? target : 0;
                    workItemAlt = ((isMatch & 1) != 0) ? target : 0;
                } else {
                    timeMgr = 0;
                    workItemAlt = 0;
                }
                zombie.playChompSound();
                stepGuard: {
                    if (workItemAlt != 0) {
                        ZombieRomanHealer.processEntityLogicVariant60(workItemAlt);
                    } else {
                        if (workItemNext != 0) {
                            BoardEntity.playSound(workItemNext, "Play_Chomp_Soft", 0.0);
                        } else {
                            if (timeMgr == 0) break stepGuard;
                            computedMetricNext = "Play_Chomp_Soft";
                            BoardEntity.playSound(timeMgr, computedMetric, 0.0);
                        }
                    }
                }
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBuffer;
                }
                Memory.writeFloat32(zombie, 424, (workItemNext.entityFlags + 1.0));
            }
        }
        if (zombie != 0) {
            workItem = localDataFifth;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localDataExtra;
            } else {
                result = zombie;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processEntityLogicVariant40(zombie, target, context, options) {
        let workItemAux = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = options;
        if (target != 0) {
            workItemAux = rt_dynamic_cast<Zombie>target;
            rtClass = PlantGroup.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            rtClassNext = GridItem.getStaticClass();
            isMatchNext = target.isInstanceOf(rtClassNext);
            result = isMatchNext;
            workItemNext = ((isMatch & 1) != 0) ? target : 0;
            workItemAlt = ((isMatchNext & 1) != 0) ? target : 0;
            if ((queryResult & 1) != 0) {
                return ZombieRomanHealer.processEntityLogicVariant41(zombie, target, context);
            }
            if (workItemAlt != 0) {
                queryResultNext = workItemAlt.onBoardWaveConfigured();
                result = queryResultNext;
                if ((result & 1) == 0) {
                    return result;
                }
                return workItemAlt.takeDamage(context);
            }
            if (workItemNext != 0) {
                return ZombieRomanHealer.processEntityLogicVariant42(zombie, workItemNext, context, (workItem));
            }
        }
        return result;
    }

    static processEntityLogicVariant41(zombie, target, context) {
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, damageInfo = 0;
        DamageInfo.initialize(damageInfo, context);
        let computedMetricNext = zombie.getCollisionGroupMask();
        shouldJumpFirst = false;
        if ((computedMetricNext & BitUtils.bitMask(19)) == 0) {
            computedMetric = 1.0;
            if (((target.entityFlags) & 1) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            queryResult = Engine.invokeFromObjectHelperVariant2();
            computedMetric = Memory.readFloat32(queryResult, 140);
            if (((target.entityFlags) & 1) != 0) {
                queryResultNext = Engine.invokeFromObjectHelperVariant2();
                computedMetric = computedMetric * Memory.readFloat32(queryResultNext, 144);
            }
        }
        Memory.writeFloat32(localData, (computedMetric * Memory.readFloat32(localData)));
        target.takeDamage(damageInfo);
        if (target != 0) {
            workItem = localDataFifth;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataExtra;
            } else {
                result = target;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processEntityLogicVariant42(zombie, target, context, options) {
        let entityWeakRef = 0;
        let localData = 0, entityWeakRefNext = 0;
        ZombieSpawnActionDefinition.processSpawnDefLogicFifth((target + 136), localData);
        let isMatch = WeakRef.isValid(localData);
        entityWeakRef = options;
        if ((isMatch & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, localData);
            ZombieEightiesPunk.playGulpSound(zombie, entityWeakRefNext, context, (entityWeakRef));
            WeakRef.clear(entityWeakRefNext);
            entityWeakRef = localData;
        } else {
            entityWeakRef = localData;
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static startAction(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = target;
        resolvedEntity = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        let queryResultExtra = resolvedEntity.syncAttachedEntities(entityWeakRefNext, zombie);
        WeakRef.clear(entityWeakRefNext);
        if ((queryResultExtra & 1) != 0) {
            Zombie.enterState(zombie, 16, 0);
            resolvedEntity = WeakRef.resolve(target);
            if ((Memory.readUint8(workItemNext, 53)) != 0) {
                Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 8192));
            }
            workItem = 1;
        }
    }

    static setActionBusy(zombie, target) {
        Memory.writeInt32(zombie, 1096, target);
        return;
    }

    static processEntityLogicVariant60(zombie) {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = Memory.readInt64(zombie, 136);
        if (Memory.readInt64(zombie, 144) == resolvedEntity) {
            WeakRef.initEmpty();
        } else {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, resolvedEntity);
        }
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            (Memory.readInt64(resolvedEntity, 128)).syncAttachedEntities();
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processPushGriditemLogicFourth(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 272);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
