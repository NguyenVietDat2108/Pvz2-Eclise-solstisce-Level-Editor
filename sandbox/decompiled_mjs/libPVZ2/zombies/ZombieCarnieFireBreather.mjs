/**
 * ZombieCarnieFireBreather extends Zombie
 * Hierarchy: ZombieCarnieFireBreather -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieCarnieFireBreather extends Zombie {
    constructor() {
        super();
        this.timeToNextFireAction = null;
        this.isStateFlagActive = false;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieCarnieFireBreather._cachedRtClass) {
            ZombieCarnieFireBreather._cachedRtClass = RtClass.create("ZombieCarnieFireBreather", Zombie.getStaticClass());
            ZombieCarnieFireBreather.registerReflection();
        }
        return ZombieCarnieFireBreather._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieCarnieFireBreather.ClassDescriptor;
        this.secondaryInterface = ZombieCarnieFireBreather.ClassDescriptor + 1688;
        workItem = this.cachedHandle;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieCarnieFireBreather.ClassDescriptor;
        this.secondaryInterface = ZombieCarnieFireBreather.ClassDescriptor + 1688;
        workItem = this.cachedHandle;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    onConditionApplied(conditionType) {
        let animRig = 0, queryResult = 0;
        let result = 0, workItem = 0;
        result = this;
        workItem = conditionType;
        if (result.isStateFlagActive != 0) {
            if (workItem <= 58) {
                if (((1 << ((workItem) & 63)) & 288230376160100355) != 0) {
                    Memory.writeUint8(result, 1100, 0);
                    animRig = Zombie.getAnimRig(result);
                    queryResult = PopAnimRig.setLayerVisible(animRig, "_zombie_flame", 0);
                    result = queryResult;
                }
            }
        }
        return result;
    }

    updateStateWalk() {
        let queryResultNext = 0, queryResultAlt = 0, eatTarget = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let queryResult = this.process_HealerStaffLogicTertiary();
        result = queryResult;
        if ((result & 1) != 0) {
            queryResultNext = Zombie.isDyingOrDead(this);
            result = queryResultNext;
            if ((result & 1) == 0) {
                if (this.isStateFlagActive != 0) {
                    if (this.timeToNextFireAction <= 0.0) {
                        queryResultAlt = this.processCarnieFireBreatherLogicSecondary();
                        if ((queryResultAlt & 1) != 0) {
                            workItem = 16;
                            return Zombie.enterState(this, workItem, 0);
                        }
                    }
                }
                timeMgr = TimeManager.getInstance();
                this.timeToNextFireAction = this.timeToNextFireAction - timeMgr.deltaTime;
                eatTarget = this.findTargetInAttackRect((this.timeToNextFireAction - timeMgr.deltaTime), this.timeToNextFireAction);
                result = eatTarget;
                if (result != 0) {
                    workItem = 2;
                    return Zombie.enterState(this, workItem, 0);
                }
            }
        }
        return result;
    }

    enterStateDieCleanup(deathReason) {
        let workItem = 0;
        workItem = deathReason;
        if (this.isStateFlagActive != 0) {
            this.processCarnieFireBreatherLogicFifth();
        }
        return super.enterStateDieCleanup(workItem);
    }

    setupFromProperties() {
        let props = this.getProps();
        this.isStateFlagActive = 1;
        this.timeToNextFireAction = props.FlameCooldownTime;
        let animRig = Zombie.getAnimRig(this);
        let queryResult = PopAnimRig.setLayerVisible(animRig, "_zombie_flame", 1);
        return queryResult;
    }

    onPopAnimEvent(context) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = Memory.readInt64(context, 8);
        workItemNext = (Memory.readUint8(context)) & 1;
        workItemAlt = (Memory.readUint8(context)) >> 1;
        if (workItemAux == 17) {
            queryResult = Memory.compare((((workItemNext) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "fire_breath_start", 17);
            result = queryResult;
            if (result == 0) {
                this.isStateFlagActiveSecondary = 1;
                workItem = Memory.readInt64(context, 8);
                workItemNext = (Memory.readUint8(context)) & 1;
                workItemAlt = (Memory.readUint8(context)) >> 1;
            }
        }
        if ((((workItemNext) == 0) ? workItemAlt : workItem) == 16) {
            queryResultNext = Memory.compare((((workItemNext) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "fire_breath_stop", 16);
            result = queryResultNext;
            if (result == 0) {
                this.isStateFlagActiveSecondary = 0;
            }
        }
        return result;
    }

    enterStateFireBreatherFiring() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onFlameCooledDown");
        ZombieCarnieFireBreather.processCarnieFireBreatherLogicTertiary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateFireBreatherFiring() {
        let result = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        result = queryResult;
        if ((result & 1) == 0) {
            if (this.isStateFlagActiveSecondary != 0) {
                this.processCarnieFireBreatherLogicSecondary();
                return this.processCarnieFireBreatherLogicFourth();
            }
        }
        return result;
    }

    exitStateFireBreatherFiring() {
        let entityWeakRef = 0, workItem = 0;
        entityWeakRef = this.cachedHandleSecondary;
        workItem = this.cachedHandle;
        if (entityWeakRef != workItem) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        this.cachedHandleSecondary = workItem;
        let props = this.getProps();
        this.timeToNextFireAction = props.FlameCooldownTime;
        return props;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCarnieFireBreather", 1128);
        }
        StateMachineTableBuilder.registerClassStates(ZombieCarnieFireBreather.getStaticClass(), [
            { stateId: 16, name: "ZS_FireBreather_Firing", onEnter: "enterStateFireBreatherFiring", onUpdate: "updateStateFireBreatherFiring", onExit: "exitStateFireBreatherFiring" },
        ]);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieCarnieFireBreatherProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processCarnieFireBreatherLogic(zombie, outResult) {
        let queryResult = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricNext = 0, targetX = 0, targetY = 0, targetXNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let props = ZombieCarnieFireBreather.getProps(zombie);
        Memory.writeInt32(outResult, (Memory.readInt32(props, 168)));
        Memory.writeInt32(outResult, 4, (Memory.readInt32(props, 172)));
        Memory.writeInt32(outResult, 8, (Memory.readInt32(props, 176)));
        Memory.writeInt32(outResult, 12, (Memory.readInt32(props, 180)));
        let isMatch = Zombie.hasCondition(zombie, "shrunken");
        workItem = props;
        workItemAlt = Memory.readInt32(props, 172);
        workItemAux = Memory.readInt32(props, 180);
        workItemExtra = Memory.readInt32(props, 168);
        workItemFifth = Memory.readInt32(props, 176);
        stepGuard: {
            if ((isMatch & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (zombie + 1088));
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
                isMatchNext = WeakRef.isNull(entityWeakRef);
                workItemNext = queryResult;
                if ((isMatchNext & 1) != 0) break stepGuard;
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAlt;
                if (result == 0) break stepGuard;
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItemNext = queryResultAux;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefNext);
                computedMetric = Memory.readFloat32(workItemNext, 556);
                Memory.writeInt32(outResult, 8, ((computedMetric * (Memory.readFloat32(workItem, 564) * 64.0)) + workItemFifth));
                computedMetricNext = (computedMetric * (Memory.readFloat32(workItem, 564) * 64.0)) + workItemFifth;
                targetX = Engine.executeHelperVariant99(zombie, computedMetricNext, zombie.positionZ, zombie.positionX);
                targetY = (zombie.positionY - zombie.positionZ) - workItemAux;
                targetXNext = (zombie.positionX - computedMetricNext) + (targetX * workItemExtra);
                Memory.writeInt32(outResult, targetXNext);
                Memory.writeInt32(outResult, 4, (targetY + workItemAlt));
                return targetX;
            }
            computedMetric = 1.0;
            Memory.writeInt32(outResult, 8, ((computedMetric * (Memory.readFloat32(workItem, 564) * 64.0)) + workItemFifth));
            computedMetricNext = (computedMetric * (Memory.readFloat32(workItem, 564) * 64.0)) + workItemFifth;
            targetX = Engine.executeHelperVariant99(zombie, computedMetricNext, zombie.positionZ, zombie.positionX);
            targetY = (zombie.positionY - zombie.positionZ) - workItemAux;
            targetXNext = (zombie.positionX - computedMetricNext) + (targetX * workItemExtra);
            Memory.writeInt32(outResult, targetXNext);
            Memory.writeInt32(outResult, 4, (targetY + workItemAlt));
            return targetX;
        }
        workItemNext = 0;
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        computedMetric = Memory.readFloat32(workItemNext, 556);
        Memory.writeInt32(outResult, 8, ((computedMetric * (Memory.readFloat32(workItem, 564) * 64.0)) + workItemFifth));
        computedMetricNext = (computedMetric * (Memory.readFloat32(workItem, 564) * 64.0)) + workItemFifth;
        targetX = Engine.executeHelperVariant99(zombie, computedMetricNext, zombie.positionZ, zombie.positionX);
        targetY = (zombie.positionY - zombie.positionZ) - workItemAux;
        targetXNext = (zombie.positionX - computedMetricNext) + (targetX * workItemExtra);
        Memory.writeInt32(outResult, targetXNext);
        Memory.writeInt32(outResult, 4, (targetY + workItemAlt));
        return targetX;
    }

    processCarnieFireBreatherLogicSecondary() {
        let queryResultAlt = 0, isMatchAux = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, rtClassAlt = 0, isMatchAlt = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        localData = 0;
        this.processCarnieFireBreatherLogic(entityWeakRef);
        Engine.invokeInvokeGetCurrentHelperHelperVariant2(localData, 38, entityWeakRef, (Math.floor((this.positionY + -160.0) / 76.0)), (Math.floor((this.positionY + -160.0) / 76.0)), ((this.positionY + -160.0) / 76.0), 76.0);
        workItemAlt = this;
        workItemExtra = this.cachedHandle;
        shouldJumpStep9 = false;
        enterBranchStep10 = false;
        shouldJumpStep34 = false;
        while (true) {
            enterBranchStep15 = false;
            shouldJumpStep33 = false;
            while (true) {
                shouldJumpStep32 = false;
                if (enterBranchStep15 || (enterBranchStep10 || (workItemAux != workItemEighth))) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (!enterBranchStep16) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            workItemSeventh = this.cachedHandleSecondary;
                            shouldJumpEighth = false;
                        }
                    }
                    shouldJumpStep31 = false;
                    do {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (!enterBranchStep17) {
                            skipSectionStep12 = Boolean(enterBranchStep11);
                            if (!skipSectionStep12) {
                                workItemFifth = Memory.readInt64(workItemAux);
                            }
                            if (!skipSectionStep12) {
                                shouldJumpSeventh = false;
                            }
                        }
                        shouldJumpStep30 = false;
                        if (enterBranchStep17 || (!skipSectionStep12)) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            shouldJumpStep29 = false;
                            if (enterBranchStep18 || (workItemFifth != 0)) {
                                enterBranchStep19 = Boolean(enterBranchStep18);
                                if (!enterBranchStep19) {
                                    rtClass = PlantGroup.getStaticClass();
                                }
                                if (!enterBranchStep19) {
                                    isMatch = workItemFifth.isInstanceOf(rtClass);
                                }
                                if (!enterBranchStep19) {
                                    shouldJumpSixth = false;
                                }
                                shouldJumpStep28 = false;
                                if (!enterBranchStep19) {
                                    shouldJumpStep27 = false;
                                    if ((isMatch & 1) != 0) {
                                        queryResultAlt = ZombieCarnieFireBreather.processLilyPadLogicFourth(workItemAlt, workItemFifth);
                                        workItemFifth = queryResultAlt;
                                        workItemSixth = Memory.readInt64(workItemAux);
                                        if (workItemSixth != 0) {
                                            shouldJumpStep27 = true;
                                        }
                                    } else {
                                        workItemFifth = 0;
                                        workItemSixth = Memory.readInt64(workItemAux);
                                        shouldJumpFifth = false;
                                        if (workItemSixth != 0) {
                                            rtClassNext = GridItem.getStaticClass();
                                            isMatchNext = workItemSixth.isInstanceOf(rtClassNext);
                                            if ((isMatchNext & 1) != 0) {
                                                workItem = workItemAlt.entityFlags;
                                                workItemNext = workItemSixth.entityFlags;
                                                shouldJumpStep24 = false;
                                                if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                                                    if (((workItem) & 1) != 0) {
                                                        shouldJumpStep24 = true;
                                                    }
                                                }
                                                enterBranchStep25 = Boolean(shouldJumpStep24);
                                                if (enterBranchStep25 || (((workItemNext) & 1) != 0)) {
                                                    enterBranchStep26 = Boolean(enterBranchStep25);
                                                    if (enterBranchStep26 || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                                                        queryResult = workItemSixth.calculateScaledMaxHealth(workItemAlt);
                                                        workItemFifth = (workItemFifth) | queryResult;
                                                    }
                                                }
                                            }
                                            workItemSixth = Memory.readInt64(workItemAux);
                                            shouldJumpFourth = false;
                                            if (workItemSixth != 0) {
                                                rtClassAlt = Zombie.getStaticClass();
                                                isMatchAlt = workItemSixth.isInstanceOf(rtClassAlt);
                                                shouldJumpThird = false;
                                                if ((isMatchAlt & 1) != 0) {
                                                    workItem = workItemAlt.entityFlags;
                                                    workItemNext = workItemSixth.entityFlags;
                                                    shouldJumpStep21 = false;
                                                    if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                                                        if (((workItem) & 1) != 0) {
                                                            shouldJumpStep21 = true;
                                                        }
                                                    }
                                                    enterBranchStep22 = Boolean(shouldJumpStep21);
                                                    if (!enterBranchStep22) {
                                                        shouldJumpSecond = false;
                                                    }
                                                    if (enterBranchStep22 || (((workItemNext) & 1) != 0)) {
                                                        enterBranchStep23 = Boolean(enterBranchStep22);
                                                        if (!enterBranchStep23) {
                                                            shouldJumpFirst = false;
                                                        }
                                                        if (enterBranchStep23 || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                                                            queryResultNext = Zombie.isDyingOrDead(workItemSixth);
                                                            if ((queryResultNext & 1) == 0) {
                                                                shouldJumpFirst = true;
                                                            }
                                                        }
                                                        if (shouldJumpFirst) {
                                                            shouldJumpSecond = true;
                                                        }
                                                    }
                                                    if (shouldJumpSecond) {
                                                        shouldJumpThird = true;
                                                    }
                                                }
                                                if (shouldJumpThird) {
                                                    shouldJumpFourth = true;
                                                }
                                            }
                                            if (shouldJumpFourth) {
                                                shouldJumpFifth = true;
                                            }
                                        }
                                        if (shouldJumpFifth) {
                                            shouldJumpSixth = true;
                                        }
                                    }
                                    if (shouldJumpStep27) {
                                        shouldJumpStep28 = true;
                                    }
                                }
                                if (shouldJumpStep28) {
                                    shouldJumpStep29 = true;
                                }
                                if (!shouldJumpStep29) {
                                    if (!enterBranchStep19) {
                                        if (shouldJumpSixth) {
                                            shouldJumpSeventh = true;
                                        }
                                    }
                                    if (enterBranchStep19 || (!shouldJumpSeventh)) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                        if (enterBranchStep20 || (((workItemFifth) & 1) != 0)) {
                                            enterBranchStep15 = false;
                                            WeakRef.initEmpty(entityWeakRef);
                                            WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(workItemAux) + 8));
                                            workItemFifth = Memory.readInt64(workItemExtra);
                                            workItemSixth = Memory.readInt64(workItemSeventh);
                                            do {
                                                shouldJumpStep14 = false;
                                                if (workItemSixth != workItemFifth) {
                                                    isMatchAux = WeakRef.areEqual(workItemFifth, entityWeakRef);
                                                    shouldJumpStep13 = false;
                                                    if ((isMatchAux & 1) == 0) {
                                                        workItemFifth = workItemFifth + 8;
                                                        shouldJumpStep13 = true;
                                                    }
                                                    if (shouldJumpStep13) {
                                                        shouldJumpStep14 = true;
                                                    }
                                                }
                                            } while (shouldJumpStep14);
                                            WeakRef.clear(entityWeakRef);
                                            if (Memory.readInt64(workItemSeventh) == workItemFifth) {
                                                WeakRef.initEmpty(entityWeakRefNext);
                                                WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(workItemAux) + 8));
                                                WeakRef.initEmpty(entityWeakRef);
                                                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                                                result = Memory.readInt64(workItemAlt, 1112);
                                                if (result < (Memory.readInt64(workItemAlt, 1120))) {
                                                    WeakRef.copyHandle(result, entityWeakRef);
                                                    Memory.writeInt64(workItemSeventh, (Memory.readInt64(workItemSeventh) + 8));
                                                } else {
                                                    Engine.invokeCopyHandleHelperVariant3(workItemExtra, entityWeakRef);
                                                }
                                                WeakRef.clear(entityWeakRef);
                                                WeakRef.clear(entityWeakRefNext);
                                            }
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep29) {
                                shouldJumpStep30 = true;
                            }
                        }
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                            break;
                        }
                        if (!skipSectionStep12) {
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                                break;
                            }
                        }
                        skipSectionStep12 = false;
                        enterBranchStep10 = false;
                        workItemAux = workItemAux + 8;
                    } while (workItemAux != workItemEighth);
                    if (shouldJumpStep31) {
                        shouldJumpStep32 = true;
                    }
                    if (!shouldJumpStep32) {
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            workItemAlt = Memory.readInt64(workItemSeventh);
                            workItemExtra = Memory.readInt64(workItemExtra);
                            if (workItemAux != 0) {
                                Memory.release(workItemAux);
                            }
                            return workItemAlt != workItemExtra;
                        }
                    }
                }
                if (shouldJumpStep32) {
                    shouldJumpStep33 = true;
                    break;
                }
                if (!shouldJumpStep9) {
                    workItemSeventh = this.cachedHandleSecondary;
                    workItemAlt = Memory.readInt64(workItemSeventh);
                    workItemExtra = Memory.readInt64(workItemExtra);
                    if (workItemAux != 0) {
                        Memory.release(workItemAux);
                    }
                    return workItemAlt != workItemExtra;
                }
                queryResultAux = Engine.executeHelperVariant103(workItemSixth);
                if ((((workItemFifth) | queryResultAux) & 1) != 0) {
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep33) {
                shouldJumpStep34 = true;
                break;
            }
            enterBranchStep10 = true; continue;
            break;
        }
    }

    static processCarnieFireBreatherLogicTertiary(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 8;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        workItemExtra = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = FunctionPointer.invoke(workItemExtra)(zombie, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    Memory.writeInt32(zombie, 588, 6);
                    result = 1;
                } else {
                    result = 0;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    processCarnieFireBreatherLogicFourth() {
        let allocatedBuffer = 0, isMatch = 0, isMatchNext = 0, isMatchAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, typeDirectory = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0, localDataSixth = 0;
        let props = this.getProps();
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        resolvedEntity = this;
        computedMetric = props.FlameDamagePerSecond;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemNext, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(localDataNext, (computedMetric * typeDirectory.gridCol));
        Memory.fill((localData + 24), 0, 100);
        typeDirectory = this.cachedHandle;
        workItemNext = this.cachedHandleSecondary;
        if (typeDirectory != workItemNext) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, typeDirectory);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    isMatchNext = WeakRef.isValid(entityWeakRef);
                    if ((isMatchNext & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        isMatchAlt = WeakRef.isValid(resolvedEntity + 8);
                        if ((isMatchAlt & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            resolvedEntity.takeDamage(localData);
                        }
                    }
                }
                WeakRef.clear(entityWeakRef);
                typeDirectory = typeDirectory + 8;
            } while (workItemNext != typeDirectory);
            if (typeDirectory != 0) {
                workItem = localDataSixth;
                if (workItem != typeDirectory) {
                    resolvedEntity = workItem;
                    do {
                        resolvedEntity = resolvedEntity - 24;
                        if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = resolvedEntity;
                    } while (typeDirectory != workItem);
                    result = localDataFifth;
                } else {
                    result = typeDirectory;
                }
                Memory.release(result);
            }
        }
        result = localDataExtra;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    processCarnieFireBreatherLogicFifth() {
        let queryResult = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, computedMetricNext = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let props = this.getProps();
        workItemNext = props;
        targetX = this.positionX;
        computedMetricAlt = Math.sqrt(props.DeathExplosionRadius);
        computedMetricAux = props.DeathExplosionRadius;
        if (StreamRuntime.flushOverflow(Math.sqrt(workItemNext.DeathExplosionRadius), Math.sqrt(workItemNext.DeathExplosionRadius))) {
            queryResult = Math.sqrt(computedMetricExtra);
            computedMetricAlt = queryResult;
        }
        let computedMetricFifth = ((workItemNext.DeathExplosionRadius) >= 0) ? (workItemNext.DeathExplosionRadius) : ((workItemNext.DeathExplosionRadius) + 1);
        localData = 0;
        localDataSixth = 0;
        localDataNext = targetX;
        let targetY = (Math.floor((this.positionY + -160.0) / 76.0)) - (computedMetricFifth >> 1);
        let targetYNext = (computedMetricFifth >> 1) + (Math.floor((this.positionY + -160.0) / 76.0));
        Engine.invokeInvokeGetCurrentHelperHelperVariant3(computedMetric, 2, localDataNext, targetY, targetYNext, (computedMetricAlt * 64.0), ((this.positionY + -160.0) / 76.0), 76.0);
        Memory.fill((localDataNext + 24), 0, 100);
        targetX = localDataNext;
        if (targetX != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(targetX);
                stepGuard: {
                    if (workItemNext != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItemNext.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            workItem = this.teamFlags;
                            computedMetricNext = workItemNext.entityFlags;
                            if ((computedMetricNext & BitUtils.bitMask(1)) != 0) {
                                if (((workItem) & 1) != 0) break stepGuard;
                            }
                            if (((computedMetricNext) & 1) != 0) {
                                if (((workItem) & BitUtils.bitMask(1)) != 0) break stepGuard;
                            }
                            queryResultNext = Zombie.isDyingOrDead(workItemNext);
                            if ((queryResultNext & 1) == 0) {
                                queryResultAlt = Engine.executeHelperVariant103(workItemNext);
                                if ((queryResultAlt & 1) != 0) {
                                    workItemNext.takeDamage(localDataNext);
                                }
                            }
                        }
                    }
                }
                targetX = targetX + 8;
            } while (workItemAlt != targetX);
            if (this != 0) {
                workItem = localDataSeventh;
                if (workItem != this) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (this != workItem);
                    result = localDataFifth;
                } else {
                    result = this;
                }
                Memory.release(result);
            }
        }
        result = localDataExtra;
        if (result != 0) {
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
        result = localData;
        if (result != 0) {
            localDataSixth = result;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCarnieFireBreatherProps", 592);
        }
    }

    static processLilyPadLogicFourth(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let computedMetric = 0, workItem = 0;
        let localData = 0;
        computedMetric = zombie.entityFlags;
        workItem = target.entityFlags;
        if ((workItem & BitUtils.bitMask(1)) != 0) {
            if (((computedMetric) & 1) != 0) {
                queryResult = ZombieCarnieFireBreather.processEntityTargetingLogicVariant10(target, zombie);
                if ((queryResult & 1) != 0) {
                localData = Memory.readInt64((Memory.readInt64(zombie)) + 824);
                queryResultNext = target.getElevationHeight();
                return FunctionPointer.invoke(localData)(zombie, queryResultNext, localData);
                }
                return 0;
            }
        }
        if (((workItem) & 1) != 0) {
            if (((computedMetric) & BitUtils.bitMask(1)) != 0) {
                queryResult = ZombieCarnieFireBreather.processEntityTargetingLogicVariant10(target, zombie);
                if ((queryResult & 1) != 0) {
                    localData = Memory.readInt64((Memory.readInt64(zombie)) + 824);
                    queryResultNext = target.getElevationHeight();
                    return FunctionPointer.invoke(localData)(zombie, queryResultNext, localData);
                }
            }
        }
        return 0;
    }

    static process_HealerStaffLogicTertiary() {
        let computedMetric = {};
        let localData = 0;
        BoardEntity.getGridCoords(computedMetric);
        return localData < 9;
    }

    static processEntityTargetingLogicVariant10(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false;
        let isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 136);
        workItemNext = Memory.readInt64(zombie, 144);
        shouldJumpThird = false;
        if (workItem != workItemNext) {
            shouldJumpSecond = false;
            do {
                isMatch = WeakRef.isValid(workItem);
                shouldJumpFirst = false;
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    if ((Memory.readInt32(resolvedEntity, 320)) <= 2) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                    break;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        do {
            if (!enterBranchFourth) {
                result = 0;
                return (result) & 1;
            }
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = GridItemEntityTargeting.processEntityTargetingLogicNinth(resolvedEntity);
        } while ((queryResult & 1) == 0);
        resolvedEntity = WeakRef.resolve(workItem);
        let queryResultNext = GridItemEntityTargeting.processEntityTargetingLogicTenth(workItem, target);
        result = queryResultNext;
        return (result) & 1;
    }

}
