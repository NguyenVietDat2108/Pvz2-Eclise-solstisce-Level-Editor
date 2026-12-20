/**
 * ZombieCarnieMagician extends ZombieWithActions
 * Hierarchy: ZombieCarnieMagician -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieCarnieMagician extends ZombieWithActions {
    constructor() {
        super();
        this.nextTeleportOtherTime = 3.4028235e+38;
        this.nextTeleportSelfTime = 3.4028235e+38;
        this.nextDoveSpawnTime = 3.4028235e+38;
        this.currentAction = null;
    }

    getRtClass() {
        if (!ZombieCarnieMagician._cachedRtClass) {
            ZombieCarnieMagician._cachedRtClass = RtClass.create("ZombieCarnieMagician", ZombieWithActions.getStaticClass());
            ZombieCarnieMagician.registerReflection();
        }
        return ZombieCarnieMagician._cachedRtClass;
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

    onHitByEmp() {
        return;
    }

    onConditionApplied(conditionType) {
        let result = 0, workItem = 0;
        result = this;
        workItem = conditionType;
        if (workItem != 43) {
            if ((workItem) != 23) {
                return result;
            }
        }
        return Zombie.removeCondition();
    }

    isImmuneToPlantEffect(effectType) {
        let queryResultNext = 0, queryResultAlt = 0, queryResult = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let props = ZombieCarnieMagician.getProps();
        workItemAlt = props;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(effectType);
        Engine.executeHelperVariant26(localDataAlt, (workItemAux + 120));
        workItemExtra = localDataExtra;
        shouldJumpSecond = false;
        shouldJumpEighth = false;
        if (workItemAux != workItemFifth) {
            workItem = workItemExtra;
            workItemExtra = "enchantmint";
            workItemSixth = workItem | 1;
            shouldJumpFirst = false;
            shouldJumpSeventh = false;
            do {
                Engine.invokeExecuteHelperVariant11HelperVariant4(workItemAux, localDataExtra);
                workItemSeventh = localDataExtra;
                shouldJumpSixth = false;
                if ((((workItemSeventh & 1) == 0) ? (workItemSeventh >> 1) : localData) == 11) {
                    queryResultNext = Memory.compare(((((workItemSeventh) & 1) == 0) ? workItemSixth : localDataNext), workItemExtra, 11);
                    workItemEighth = queryResultNext == 0;
                    if (((workItemSeventh) & 1) != 0) {
                        shouldJumpSixth = true;
                    }
                } else {
                    workItemEighth = 0;
                    if (((workItemSeventh) & 1) != 0) {
                        Memory.release(localDataNext);
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                    break;
                }
                if (((workItemEighth) & 1) != 0) {
                    shouldJumpFirst = true;
                    break;
                }
                workItemAux = workItemAux + 24;
            } while (workItemFifth != workItemAux);
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            WeakRef.initEmpty(entityWeakRef);
        }
        if (!enterBranchThird) {
            WeakRef.copyAssign(entityWeakRef, effectType);
        }
        if (!enterBranchThird) {
            queryResultAlt = ZombieCarnieMagician.processCarnieMagicianLogicSecondary((workItemAlt + 624), entityWeakRef);
        }
        if (!enterBranchThird) {
            WeakRef.clear(entityWeakRef);
        }
        if (!enterBranchThird) {
            resolvedEntity = queryResultAlt ^ 1;
        }
        enterBranchFourth = false;
        while (true) {
            if (enterBranchFourth || (!enterBranchThird)) {
                enterBranchFifth = Boolean(enterBranchFourth);
                if (!enterBranchFifth && (workItemAlt == 0)) {
                } else {
                    enterBranchFourth = false;
                    workItemNext = localDataAux;
                    if (workItemNext != workItemAlt) {
                        workItemAux = workItemNext;
                        do {
                            workItemAux = workItemAux - 24;
                            if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemNext - 8));
                            }
                            workItemNext = workItemAux;
                        } while (workItemAlt != workItemNext);
                        result = localDataAlt;
                    } else {
                        result = workItemAlt;
                    }
                    Memory.release(result);
                }
            }
            do {
                if (!enterBranchThird) {
                    return (resolvedEntity) & 1;
                }
                resolvedEntity = 0;
            } while (workItemAlt == 0);
            enterBranchFourth = true; continue;
            break;
        }
    }

    updateStateWalk() {
        this.processCarnieMagicianLogic();
        this.setActionBusy(1);
        return super.updateStateWalk();
    }

    updateStateEat() {
        this.processCarnieMagicianLogic();
        this.setActionBusy(2);
        return super.updateStateEat();
    }

    setupFromProperties() {
        let workItem = 0, timeMgr = 0;
        super.setupFromProperties();
        let props = this.getProps();
        workItem = props;
        timeMgr = TimeManager.getInstance();
        let computedMetric = simd_pack_f32x2((timeMgr.curTime + workItem.TeleportOtherStartTime), (Memory.readFloat32((timeMgr + 36) + 0) + workItem.TeleportSelfStartTime));
        Memory.writeFloat32(this.nextTeleportOtherTime, (timeMgr.curTime + workItem.TeleportOtherStartTime));
        Memory.writeFloat32(this.nextTeleportOtherTime + 4, (Memory.readFloat32((timeMgr + 36) + 0) + workItem.TeleportSelfStartTime));
        this.currentAction = 3;
        this.nextDoveSpawnTime = timeMgr.curTime + workItem.DoveSpawnStartTime;
        return this.setActionBusy(1, (timeMgr.curTime + workItem.DoveSpawnStartTime), workItem.DoveSpawnStartTime);
    }

    isCommandImmune() {
        return 1;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCarnieMagicianProps", 664);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TELEPORT_OTHER", 1176);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieCarnieMagicianProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processCarnieMagicianLogic() {
        let computedMetricNext = 0, queryResultSixth = 0, queryResultSeventh = 0, computedMetricAlt = 0, queryResultEighth = 0, queryResultNinth = 0, computedMetricAux = 0, queryResultTenth = 0, computedMetricExtra = 0, queryResultSlot11 = 0;
        let computedMetricFifth = 0, queryResultSlot12 = 0, entityWeakRefExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false;
        let allocatedBuffer = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, computedMetric = 0, queryResultExtra = 0;
        let result = 0, resolvedEntity = 0, timeMgr = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let props = this.getProps();
        let queryResultFifth = this.process_HealerStaffLogicTertiary();
        resolvedEntity = props;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        shouldJumpStep14 = false;
        shouldJumpStep19 = false;
        enterBranchStep24 = false;
        enterBranchStep25 = false;
        shouldJumpStep38 = false;
        while (true) {
            shouldJumpStep37 = false;
            while (enterBranchStep25 || true) {
                enterBranchStep26 = Boolean(enterBranchStep25);
                shouldJumpStep36 = false;
                if (enterBranchStep26 || (enterBranchStep24 || ((queryResultFifth & 1) != 0))) {
                    enterBranchStep27 = Boolean(enterBranchStep26);
                    shouldJumpStep35 = false;
                    if (!enterBranchStep27) {
                        if (enterBranchStep24) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            shouldJumpThird = false;
                            shouldJumpEighth = false;
                            shouldJumpStep13 = false;
                            shouldJumpStep18 = false;
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep36 = true;
                    }
                    if (!shouldJumpStep36) {
                        if (enterBranchStep27 || ((this.teamFlags & BitUtils.bitMask(1)) != 0)) {
                            enterBranchStep28 = Boolean(enterBranchStep27);
                            if (!enterBranchStep28) {
                                shouldJumpSecond = false;
                                shouldJumpSeventh = false;
                                shouldJumpStep12 = false;
                                shouldJumpStep17 = false;
                            }
                            if (enterBranchStep28 || (this.currentAction == 3)) {
                                enterBranchStep29 = Boolean(enterBranchStep28);
                                if (!enterBranchStep29) {
                                    timeMgr = TimeManager.getInstance();
                                    shouldJumpStep11 = false;
                                    shouldJumpStep16 = false;
                                    if (timeMgr.curTime > this.nextTeleportOtherTime) {
                                        this.currentAction = 0;
                                        if (timeMgr == 0) {
                                            allocatedBuffer = Memory.allocate(104);
                                            Memory.fill(allocatedBuffer, 0, 104);
                                            Memory.writeInt64(workItem, 16, allocatedBuffer);
                                            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                            timeMgr = allocatedBuffer;
                                        }
                                        this.nextTeleportOtherTime = timeMgr.curTime + resolvedEntity.TimeBetweenTeleportOther;
                                        computedMetricNext = this.getZombieWithActionsProps((timeMgr.curTime + resolvedEntity.TimeBetweenTeleportOther), resolvedEntity.TimeBetweenTeleportOther);
                                        WeakRef.initEmpty(entityWeakRefNext);
                                        WeakRef.copyAssign(entityWeakRefNext, Memory.readInt64(computedMetricNext, 568));
                                        queryResult = ObjectIdManager.getInstance();
                                        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRefAlt);
                                        isMatch = WeakRef.isNull(entityWeakRefAlt);
                                        resolvedEntity = queryResult;
                                        if ((isMatch & 1) != 0) {
                                            shouldJumpStep16 = true;
                                        }
                                        if (!shouldJumpStep16) {
                                            queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                                            queryResultSixth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                                            result = queryResultSixth;
                                            if (result == 0) {
                                                shouldJumpStep16 = true;
                                            }
                                            if (!shouldJumpStep16) {
                                                queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                                resolvedEntity = queryResultSeventh;
                                                shouldJumpStep11 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                    }
                                }
                                if (enterBranchStep29 || (!shouldJumpStep17)) {
                                    enterBranchStep30 = Boolean(enterBranchStep29);
                                    if (!enterBranchStep30) {
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                    if (enterBranchStep30 || (!shouldJumpStep12)) {
                                        enterBranchStep31 = Boolean(enterBranchStep30);
                                        if (!enterBranchStep31) {
                                            if (timeMgr == 0) {
                                                allocatedBufferNext = Memory.allocate(104);
                                                Memory.fill(allocatedBufferNext, 0, 104);
                                                Memory.writeInt64(workItem, 16, allocatedBufferNext);
                                                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBufferNext;
                                            }
                                            shouldJumpFirst = false;
                                            shouldJumpSixth = false;
                                            if (timeMgr.curTime > this.nextTeleportSelfTime) {
                                                this.currentAction = 1;
                                                if (timeMgr == 0) {
                                                    allocatedBufferAlt = Memory.allocate(104);
                                                    Memory.fill(allocatedBufferAlt, 0, 104);
                                                    Memory.writeInt64(workItem, 16, allocatedBufferAlt);
                                                    Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
                                                    timeMgr = allocatedBufferAlt;
                                                }
                                                this.nextTeleportSelfTime = timeMgr.curTime + resolvedEntity.TimeBetweenTeleportSelf;
                                                computedMetricAlt = this.getZombieWithActionsProps((timeMgr.curTime + resolvedEntity.TimeBetweenTeleportSelf), resolvedEntity.TimeBetweenTeleportSelf);
                                                WeakRef.initEmpty(entityWeakRefNext);
                                                WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(computedMetricAlt, 568) + 8));
                                                queryResultAlt = ObjectIdManager.getInstance();
                                                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRefAlt);
                                                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                                                resolvedEntity = queryResultAlt;
                                                if ((isMatchNext & 1) != 0) {
                                                    shouldJumpSixth = true;
                                                }
                                                if (!shouldJumpSixth) {
                                                    queryResultAux = WeakRef.getTableId(entityWeakRefAlt);
                                                    queryResultEighth = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                                                    result = queryResultEighth;
                                                    if (result == 0) {
                                                        shouldJumpSixth = true;
                                                    }
                                                    if (!shouldJumpSixth) {
                                                        queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                                        resolvedEntity = queryResultNinth;
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpSixth) {
                                                shouldJumpSeventh = true;
                                            }
                                        }
                                        if (enterBranchStep31 || (!shouldJumpSeventh)) {
                                            enterBranchStep32 = Boolean(enterBranchStep31);
                                            if (!enterBranchStep32) {
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                            }
                                            if (enterBranchStep32 || (!shouldJumpSecond)) {
                                                enterBranchStep33 = Boolean(enterBranchStep32);
                                                if (!enterBranchStep33) {
                                                    if (timeMgr == 0) {
                                                        allocatedBufferAux = Memory.allocate(104);
                                                        Memory.fill(allocatedBufferAux, 0, 104);
                                                        Memory.writeInt64(workItem, 16, allocatedBufferAux);
                                                        Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                                                        timeMgr = allocatedBufferAux;
                                                    }
                                                }
                                                if (enterBranchStep33 || (timeMgr.curTime > this.nextDoveSpawnTime)) {
                                                    enterBranchStep34 = Boolean(enterBranchStep33);
                                                    if (!enterBranchStep34) {
                                                        this.currentAction = 2;
                                                        if (timeMgr == 0) {
                                                            allocatedBufferExtra = Memory.allocate(104);
                                                            Memory.fill(allocatedBufferExtra, 0, 104);
                                                            Memory.writeInt64(workItem, 16, allocatedBufferExtra);
                                                            Memory.writeInt64(allocatedBufferExtra, TimeMgr.ClassDescriptor);
                                                            timeMgr = allocatedBufferExtra;
                                                        }
                                                        this.nextDoveSpawnTime = timeMgr.curTime + resolvedEntity.TimeBetweenDoveSpawn;
                                                        computedMetricAux = this.getZombieWithActionsProps((timeMgr.curTime + resolvedEntity.TimeBetweenDoveSpawn), resolvedEntity.TimeBetweenDoveSpawn);
                                                        resolvedEntity = WeakRef.resolve(Memory.readInt64(computedMetricAux, 568) + 16);
                                                        computedMetric = resolvedEntity.onPositionUpdated(this);
                                                    }
                                                    if (enterBranchStep34 || ((computedMetric & 1) != 0)) {
                                                        if (!enterBranchStep34) {
                                                            WeakRef.initEmpty(entityWeakRefExtra);
                                                            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefNext);
                                                            queryResultTenth = this.startAction(entityWeakRefExtra);
                                                            resolvedEntity = queryResultTenth;
                                                        }
                                                        enterBranchStep25 = false;
                                                        enterBranchStep24 = false;
                                                        WeakRef.clear();
                                                        if (((resolvedEntity) & 1) == 0) {
                                                            queryResultExtra = Zombie.hasSecondaryEatTarget(this);
                                                            if ((queryResultExtra & 1) != 0) {
                                                                result = 0;
                                                            } else {
                                                                this.currentAction = 3;
                                                                result = 0;
                                                            }
                                                            return result;
                                                        }
                                                        return 1;
                                                    }
                                                    WeakRef.clear(entityWeakRefNext);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep17) {
                                shouldJumpStep18 = true;
                            }
                            if (!shouldJumpStep18) {
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                                if (!shouldJumpStep13) {
                                    if (shouldJumpSeventh) {
                                        shouldJumpEighth = true;
                                    }
                                    if (!shouldJumpEighth) {
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                            if (!shouldJumpStep14) {
                                if (shouldJumpEighth) {
                                    shouldJumpStep9 = true;
                                }
                                if (!shouldJumpStep9) {
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep36) {
                    shouldJumpStep37 = true;
                    break;
                }
                if (!shouldJumpStep19) {
                    skipSectionStep15 = Boolean(shouldJumpStep14);
                    if (!skipSectionStep15) {
                        skipSectionStep10 = Boolean(shouldJumpStep9);
                    }
                    if (!skipSectionStep15) {
                        if (!skipSectionStep10) {
                            skipSectionFifth = Boolean(shouldJumpFourth);
                        }
                    }
                    if (!skipSectionStep15) {
                        if (!skipSectionStep10) {
                            if (!skipSectionFifth) {
                                queryResultExtra = Zombie.hasSecondaryEatTarget(this);
                            }
                        }
                    }
                    if (!skipSectionStep15) {
                        if (!skipSectionStep10) {
                            if (!skipSectionFifth) {
                                if ((queryResultExtra & 1) != 0) {
                                    result = 0;
                                } else {
                                    this.currentAction = 3;
                                    result = 0;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep15) {
                        if (!skipSectionStep10) {
                            if (!skipSectionFifth) {
                                return result;
                            }
                        }
                    }
                }
                if (!skipSectionStep15) {
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            resolvedEntity = 0;
                        }
                    }
                }
                skipSectionStep15 = false;
                if (!skipSectionStep10) {
                    if (!skipSectionFifth) {
                        WeakRef.clear(entityWeakRefAlt);
                    }
                }
                if (!skipSectionStep10) {
                    if (!skipSectionFifth) {
                        computedMetricExtra = resolvedEntity.onPositionUpdated(this);
                    }
                }
                shouldJumpStep22 = false;
                if (!skipSectionStep10) {
                    shouldJumpStep21 = false;
                    if (!skipSectionFifth) {
                        shouldJumpStep20 = false;
                        if ((computedMetricExtra & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                            queryResultSlot11 = this.startAction(entityWeakRef);
                            resolvedEntity = queryResultSlot11;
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
                    enterBranchStep24 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep37) {
                shouldJumpStep38 = true;
                break;
            }
            if (!skipSectionStep10) {
                if (!skipSectionFifth) {
                    WeakRef.clear(entityWeakRefNext);
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionFifth) {
                    queryResultExtra = Zombie.hasSecondaryEatTarget(this);
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionFifth) {
                    if ((queryResultExtra & 1) != 0) {
                        result = 0;
                    } else {
                        this.currentAction = 3;
                        result = 0;
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionFifth) {
                    return result;
                }
            }
            skipSectionStep10 = false;
            if (!skipSectionFifth) {
                resolvedEntity = 0;
            }
            skipSectionFifth = false;
            WeakRef.clear(entityWeakRefAlt);
            computedMetricFifth = resolvedEntity.onPositionUpdated(this);
            shouldJumpStep23 = false;
            if ((computedMetricFifth & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
                queryResultSlot12 = this.startAction(entityWeakRefAux);
                resolvedEntity = queryResultSlot12;
                shouldJumpStep23 = true;
            }
            if (shouldJumpStep23) {
                enterBranchStep25 = true;
                continue;
            }
            break;
        }
        WeakRef.clear(entityWeakRefNext);
        queryResultExtra = Zombie.hasSecondaryEatTarget(this);
        if ((queryResultExtra & 1) != 0) {
            result = 0;
        } else {
            this.currentAction = 3;
            result = 0;
        }
        return result;
    }

    static process_HealerStaffLogicTertiary() {
        let computedMetric = {};
        let localData = 0;
        BoardEntity.getGridCoords(computedMetric);
        return localData < 9;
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

    static processCarnieMagicianLogicSecondary(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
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
                stepGuardSecond: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                workItem = workItemNinth;
                                return (workItem) ^ 1;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuardSecond;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            workItem = workItemNinth;
                            return (workItem) ^ 1;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            workItem = workItemNinth;
                            return (workItem) ^ 1;
                        }
                        queryResultExtra = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultExtra == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            workItem = workItemNinth;
                            return (workItem) ^ 1;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        workItem = workItemNinth;
        return (workItem) ^ 1;
    }

}
