/**
 * ZombieWithActions extends Zombie
 * Hierarchy: ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieWithActions extends Zombie {
    constructor() {
        super();
        this.queueEmptyState = null;
        this.queuedPhaseAfterAction = null;
        this.actionRepeatsLeft = null;
        this.lastAction = null;
        this.currentAction = null;
        this.actionQueue = [];
        this.currentPhase = null;
    }

    getRtClass() {
        if (!ZombieWithActions._cachedRtClass) {
            ZombieWithActions._cachedRtClass = RtClass.create("ZombieWithActions", Zombie.getStaticClass());
            ZombieWithActions.registerReflection();
        }
        return ZombieWithActions._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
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
                return super.destroy();
            }
            result = workItem;
            this.activeActionsEnd = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.currentAction);
        WeakRef.clear(this.lastAction);
        return super.destroy();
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

    onPositionUpdated(target) {
        let computedMetric = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        super.onPositionUpdated();
        let isMatch = WeakRef.isValid(this.currentAction);
        result = isMatch;
        workItem = this.currentAction;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            computedMetric = resolvedEntity.onPositionUpdated(target);
            result = computedMetric;
        }
        return result;
    }

    setupFromProperties() {
        this.actionRepeatsLeft = 0;
        this.currentPhase = 0;
        this.queueEmptyState = simd_splat_imm(4294967295);
        return;
    }

    onPopAnimEvent(eventName, context, options, eventNameNext) {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        super.onPopAnimEvent();
        let isMatch = WeakRef.isValid(this.currentAction);
        result = isMatch;
        workItem = this.currentAction;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = resolvedEntity.setPosition(eventName, context, options, eventNameNext);
            result = queryResult;
        }
        return result;
    }

    enterStateActionIdle() {
        return;
    }

    updateStateActionIdle() {
        let workItemAlt = 0, workItemAux = 0, queryResult = 0;
        let workItem = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemNext = 0, iterEnd = 0;
        if (this.actionQueue != this.activeActionsEnd) {
            WeakRef.copyAssign(this.currentAction);
            entityWeakRef = this.actionQueue;
            entityWeakRefNext = this.actionQueue + 8;
            iterEnd = this.activeActionsEnd;
            if ((entityWeakRef + 8) != iterEnd) {
                do {
                    WeakRef.assign(entityWeakRef, (entityWeakRef + 8));
                    workItemAlt = (entityWeakRef + 16) != iterEnd;
                    workItemAux = entityWeakRef;
                    entityWeakRef = entityWeakRef + 8;
                    workItemNext = workItemAux + 8;
                } while (workItemAlt);
                entityWeakRef = workItemNext;
                entityWeakRefNext = this.activeActionsEnd;
                if (entityWeakRefNext == entityWeakRef) {
                    this.activeActionsEnd = entityWeakRef;
                    return this.enterState(17);
                }
            }
            do {
                WeakRef.clear(entityWeakRefNext - 8);
                entityWeakRefNext = entityWeakRefNext - 8;
            } while (entityWeakRef != entityWeakRefNext);
            this.activeActionsEnd = entityWeakRef;
            return this.enterState(17);
        }
        workItem = this.queueEmptyState;
        if (workItem != -1) {
            queryResult = Zombie.enterState(this, workItem, 0);
            this.queueEmptyState = -1;
            return queryResult;
        }
        return this.requestIdleState();
    }

    exitStateActionIdle() {
        return;
    }

    enterStateExecutingAction() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.currentAction, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        resolvedEntity = this.currentAction;
        resolvedEntityNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntityNext = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        ZombieWithActions.processWithActionsLogicSeventh(resolvedEntityNext);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        ZombieActionHandler.getActionDefinition(resolvedEntity, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        let queryResultExtra = WeakRef.clear(entityWeakRefNext);
        result = queryResultExtra;
        if (resolvedEntity != 0) {
            this.queuedPhaseAfterAction = Memory.readInt32(resolvedEntity, 84);
            if ((Memory.readUint8(resolvedEntity, 53)) != 0) {
                this.zombieFlags = this.zombieFlags | 8192;
            }
        }
        return result;
    }

    updateStateExecutingAction() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.currentAction, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = this.currentAction;
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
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
        ZombieWithActions.processWithActionsLogicEighth(resolvedEntity);
        let isMatchNext = WeakRef.isValid(workItem);
        result = isMatchNext;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResultExtra = ZombieWithActions.processWithActionsLogicTenth(workItem);
            result = queryResultExtra;
            if ((result & 1) != 0) {
                queryResultFifth = this.enterState(16);
                result = queryResultFifth;
            }
        }
        return result;
    }

    exitStateExecutingAction(stateContext) {
        let queryResultAlt = 0, queryResult = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        workItem = this.queuedPhaseAfterAction;
        workItemNext = stateContext;
        if (workItem != 0) {
            if (this.currentPhase != (workItem)) {
                this.currentPhase = workItem;
                this.onActionCompleted();
            }
        }
        this.zombieFlags = this.zombieFlags & 4294959103;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.currentAction);
        ZombieWithActions.processWithActionsLogicNinth(resolvedEntityNext);
        let isMatch = WeakRef.isValid(resolvedEntity);
        if ((isMatch & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            Board.attachEffectToEntity(resolvedEntityNext);
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(resolvedEntity, entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        result = queryResultNext;
        if ((workItemNext) != 16) {
            queryResultAlt = this.processCakeTankLogicTenth();
            result = queryResultAlt;
        }
        return result;
    }

    enterStateFinishingAction() {
        return;
    }

    updateStateFinishingAction() {
        let result = 0;
        let queryResult = this.getZombieWithActionsProps();
        result = queryResult;
        if (this.currentPhase == 7) {
            return Board.attachEffectToEntity(this);
        }
        let queryResultNext = this.processWithActionsLogicSecondary(result + 568);
        result = queryResultNext;
        if ((result & 1) != 0) {
            this.queueEmptyState = 18;
            return this.enterState(16);
        }
        return result;
    }

    exitStateFinishingAction() {
        return;
    }

    canStartQueuedAction() {
        return 0;
    }

    onActionCompleted() {
        return;
    }

    static getZombieWithActionsProps(actionHandler) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(actionHandler + 1088);
        if (resolvedEntity != 0) {
            rtClass = ZombieWithActionsProps.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processWithActionsLogic(actionHandler) {
        let isMatch = 0;
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        stepGuard: {
            if ((Memory.readInt32(actionHandler, 1104)) >= 1) {
                WeakRef.initEmpty(entityWeakRef);
                isMatch = WeakRef.areEqual((actionHandler + 1112), entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((isMatch & 1) == 0) break stepGuard;
            }
            return 0;
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (actionHandler + 1112));
        let queryResult = ZombieWithActions.startAction(actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        if ((queryResult & 1) != 0) {
            workItem = 1;
            workItemNext = (Memory.readInt32(actionHandler, 1104)) - 1;
        } else {
            workItem = 0;
            workItemNext = 0;
        }
        Memory.writeInt32(actionHandler, 1104, (workItemNext));
        return workItem;
    }

    static startAction(actionHandler, target) {
        let queryResultAlt = 0, queryResultAux = 0;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(actionHandler);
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
        let queryResultExtra = resolvedEntity.syncAttachedEntities(entityWeakRefNext, actionHandler);
        WeakRef.clear(entityWeakRefNext);
        if ((queryResultExtra & 1) != 0) {
            Zombie.enterState(actionHandler, 16, 0);
            resolvedEntity = WeakRef.resolve(target);
            if ((Memory.readUint8(workItemNext, 53)) != 0) {
                Memory.writeInt32(actionHandler, 368, ((Memory.readInt32(actionHandler, 368)) | 8192));
            }
            workItem = 1;
        }
    }

    static processWithActionsLogicSecondary(actionHandler, target) {
        let queryResultExtra = 0, queryResultFifth = 0, isMatchAlt = 0, queryResultSixth = 0, isMatchAux = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let enterBranchFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, skipSectionStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false;
        let isMatch = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, workItem = 0;
        let result = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRefAux = 0, entityWeakRefExtra = 0, localData = 0, localDataNext = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefSeventh = 0;
        let queryResultAux = ZombieWithActions.processWithActionsLogic(actionHandler);
        entityWeakRef = actionHandler;
        resolvedEntity = target;
        shouldJumpFifth = false;
        enterBranchStep11 = false;
        shouldJumpStep16 = false;
        shouldJumpStep28 = false;
        while (true) {
            shouldJumpStep15 = false;
            enterBranchStep20 = false;
            shouldJumpStep27 = false;
            while (true) {
                shouldJumpStep26 = false;
                enterBranchStep34 = false;
                while (true) {
                    if (!enterBranchStep34 && (!enterBranchStep20 && (!enterBranchStep11 && ((queryResultAux & 1) != 0)))) {
                        entityWeakRefAlt = 1;
                    } else {
                        enterBranchStep35 = Boolean(enterBranchStep34);
                        if (!enterBranchStep35) {
                            enterBranchStep21 = Boolean(enterBranchStep20);
                            shouldJumpStep25 = false;
                            if (!enterBranchStep21) {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                                shouldJumpStep14 = false;
                                shouldJumpStep19 = false;
                                if (!enterBranchStep12) {
                                    isMatch = WeakRef.isValid(actionHandler + 1112);
                                    entityWeakRefNext = actionHandler + 1112;
                                    stepGuard: {
                                        if ((isMatch & 1) != 0) {
                                            queryResult = ObjectIdManager.getInstance();
                                            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRefSixth);
                                            isMatchNext = WeakRef.isNull(entityWeakRefSixth);
                                            entityWeakRefAlt = queryResult;
                                            if ((isMatchNext & 1) != 0) {
                                                entityWeakRefAlt = 0;
                                                WeakRef.clear(entityWeakRefSixth);
                                                workItemAux = (entityWeakRefAlt.prevPositionY) != 0;
                                                break stepGuard;
                                            }
                                            queryResultNext = WeakRef.getTableId(entityWeakRefSixth);
                                            queryResultExtra = ObjectIdManager.getTable(entityWeakRefAlt, queryResultNext);
                                            result = queryResultExtra;
                                            if (result == 0) {
                                                entityWeakRefAlt = 0;
                                                WeakRef.clear(entityWeakRefSixth);
                                                workItemAux = (entityWeakRefAlt.prevPositionY) != 0;
                                                break stepGuard;
                                            }
                                            queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefSixth);
                                            entityWeakRefAlt = queryResultFifth;
                                            WeakRef.clear(entityWeakRefSixth);
                                            workItemAux = (entityWeakRefAlt.prevPositionY) != 0;
                                        } else {
                                            workItemAux = 0;
                                        }
                                    }
                                    localDataExtra = 0;
                                    localDataFifth = 0;
                                    localDataAux = 0;
                                    localDataAlt = 0;
                                    entityWeakRefSixth = 0;
                                    entityWeakRefAlt = Memory.readInt64(target);
                                    workItemAlt = Memory.readInt64(target, 8);
                                    shouldJumpFourth = false;
                                    shouldJumpStep10 = false;
                                    shouldJumpStep18 = false;
                                    if (entityWeakRefAlt != workItemAlt) {
                                        do {
                                            resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                                            if ((resolvedEntity.gridCol) >= 1) {
                                                if ((Memory.readInt32(resolvedEntity, 80)) == (Memory.readInt32(actionHandler, 1152))) {
                                                    queryResultAlt = resolvedEntity.onPositionUpdated(actionHandler);
                                                    if ((queryResultAlt & 1) != 0) {
                                                        resolvedEntity = WeakRef.resolve(localDataNext);
                                                        ZombieWithActions.processWithActionsLogicTertiary(entityWeakRefSixth, localData, resolvedEntity.gridCol);
                                                    }
                                                }
                                            }
                                            entityWeakRefAlt = entityWeakRefAlt + 8;
                                        } while (workItemAlt != entityWeakRefAlt);
                                        if (localDataAlt != entityWeakRefSixth) {
                                            shouldJumpFourth = true;
                                        }
                                        shouldJumpStep9 = false;
                                        shouldJumpStep17 = false;
                                        if (!shouldJumpFourth) {
                                            entityWeakRefAlt = 0;
                                            if (localDataFifth != 0) {
                                                shouldJumpStep17 = true;
                                            }
                                            if (!shouldJumpStep17) {
                                                shouldJumpStep9 = true;
                                            }
                                        }
                                        if (shouldJumpStep17) {
                                            shouldJumpStep18 = true;
                                        }
                                        if (!shouldJumpStep18) {
                                            if (shouldJumpStep9) {
                                                shouldJumpStep10 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep18) {
                                        shouldJumpStep19 = true;
                                    }
                                    if (!shouldJumpStep19) {
                                        if (shouldJumpStep10) {
                                            shouldJumpStep14 = true;
                                        }
                                        if (!shouldJumpStep14) {
                                            if (shouldJumpFourth) {
                                                shouldJumpFifth = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep19) {
                                    shouldJumpStep25 = true;
                                }
                                if (!shouldJumpStep25) {
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep25) {
                                shouldJumpStep26 = true;
                            }
                        }
                        if (enterBranchStep35 || (!shouldJumpStep26)) {
                            enterBranchStep36 = Boolean(enterBranchStep35);
                            if (enterBranchStep36 || (enterBranchStep21 || (!shouldJumpStep15))) {
                                enterBranchStep37 = Boolean(enterBranchStep36);
                                if (!enterBranchStep37) {
                                    enterBranchStep22 = Boolean(enterBranchStep21);
                                }
                                if (enterBranchStep37 || (enterBranchStep22 || (enterBranchStep12 || (!shouldJumpFifth)))) {
                                    if (!enterBranchStep37) {
                                        enterBranchStep23 = Boolean(enterBranchStep22);
                                        if (!enterBranchStep23) {
                                            skipSectionStep13 = Boolean(enterBranchStep12);
                                        }
                                        if (!enterBranchStep23) {
                                            if (!skipSectionStep13) {
                                                entityWeakRefAlt = 0;
                                            }
                                        }
                                    }
                                    enterBranchStep34 = false;
                                    if (enterBranchStep23 || (!skipSectionStep13)) {
                                        enterBranchStep24 = Boolean(enterBranchStep23);
                                        if (enterBranchStep24 || (localDataFifth != 0)) {
                                            enterBranchStep20 = false;
                                            result = localDataExtra;
                                            if (result != 0) {
                                                Memory.release(result);
                                            }
                                        }
                                    }
                                    skipSectionStep13 = false;
                                    enterBranchStep11 = false;
                                    localDataExtra = 0;
                                    if (entityWeakRefNext != 0) {
                                        if (actionHandler != entityWeakRefNext) {
                                            do {
                                                WeakRef.clear(entityWeakRef - 16);
                                                entityWeakRef = entityWeakRef - 16;
                                            } while (entityWeakRefNext != entityWeakRef);
                                            result = entityWeakRefSixth;
                                            Memory.release(result);
                                            return entityWeakRefAlt;
                                        }
                                        result = entityWeakRefNext;
                                        Memory.release(result);
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep26) {
                        shouldJumpStep27 = true;
                        break;
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                        break;
                    }
                    if (!shouldJumpFifth) {
                        return entityWeakRefAlt;
                    }
                    shouldJumpStep33 = false;
                    do {
                        ZombieWithActions.processWithActionsLogicFourth(entityWeakRefSixth, entityWeakRefFifth);
                        shouldJumpSecond = false;
                        if (((workItemAux) & 1) == 0) {
                            isMatchAlt = WeakRef.areEqual(entityWeakRefFifth, entityWeakRefNext);
                            if ((isMatchAlt & 1) != 0) {
                                shouldJumpSecond = true;
                            }
                        }
                        enterBranchThird = Boolean(shouldJumpSecond);
                        if (!enterBranchThird) {
                            WeakRef.initEmpty(entityWeakRefExtra);
                            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefFifth);
                            queryResultSixth = ZombieWithActions.startAction(actionHandler, entityWeakRefExtra);
                            WeakRef.clear(entityWeakRefExtra);
                            entityWeakRefAlt = queryResultSixth;
                        }
                        shouldJumpEighth = false;
                        shouldJumpStep32 = false;
                        if (enterBranchThird || ((entityWeakRefAlt & 1) == 0)) {
                            WeakRef.initEmpty(entityWeakRefSeventh);
                            WeakRef.copyAssign(entityWeakRefSeventh, entityWeakRefFifth);
                            workItemNext = entityWeakRefSixth;
                            enterBranchFirst = false;
                            shouldJumpSeventh = false;
                            shouldJumpStep31 = false;
                            while (true) {
                                shouldJumpSixth = false;
                                shouldJumpStep30 = false;
                                if (enterBranchFirst || (localDataAlt == workItemNext)) {
                                    enterBranchFirst = false;
                                    WeakRef.clear(entityWeakRefSeventh);
                                    WeakRef.clear(entityWeakRefFifth);
                                    entityWeakRefAlt = 0;
                                    if (localDataAlt != entityWeakRefSixth) {
                                        shouldJumpSixth = true;
                                    }
                                    shouldJumpStep29 = false;
                                    if (!shouldJumpSixth) {
                                        shouldJumpStep29 = true;
                                    }
                                    if (shouldJumpStep29) {
                                        shouldJumpStep30 = true;
                                    }
                                }
                                if (shouldJumpStep30) {
                                    shouldJumpStep31 = true;
                                    break;
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                    break;
                                }
                                workItemExtra = 0;
                                do {
                                    isMatchAux = WeakRef.areEqual((workItemNext + (workItemExtra << 4)), entityWeakRefSeventh);
                                    stepGuardSecond: {
                                        if ((isMatchAux & 1) != 0) {
                                            localDataAux = localDataAux - (Memory.readInt32((entityWeakRefSixth + (workItemExtra << 4)) + 8));
                                            entityWeakRefAlt = entityWeakRefSixth + (workItemExtra << 4);
                                            resolvedEntity = (entityWeakRefSixth + (workItemExtra << 4)) + 16;
                                            workItemFifth = localDataAlt;
                                            if ((entityWeakRefAlt + 16) != workItemFifth) {
                                                do {
                                                    WeakRef.assign(entityWeakRefAlt, (entityWeakRefAlt + 16));
                                                    Memory.writeInt32(entityWeakRefAlt, 8, (entityWeakRefAlt.positionX));
                                                    workItem = entityWeakRefAlt;
                                                    entityWeakRefAlt = entityWeakRefAlt + 16;
                                                    workItemAlt = workItem + 16;
                                                } while (workItemAlt != workItemFifth);
                                                entityWeakRefAlt = workItemAlt;
                                                if (resolvedEntity == entityWeakRefAlt) break stepGuardSecond;
                                            }
                                            do {
                                                WeakRef.clear(resolvedEntity - 16);
                                                resolvedEntity = resolvedEntity - 16;
                                            } while (entityWeakRefAlt != resolvedEntity);
                                        }
                                    }
                                    workItemNext = entityWeakRefSixth;
                                    workItemExtra = workItemExtra + 1;
                                } while (workItemExtra < ((entityWeakRefAlt - workItemNext) >> 4));
                                enterBranchFirst = true; continue;
                                break;
                            }
                            if (shouldJumpStep31) {
                                shouldJumpStep32 = true;
                            }
                            if (!shouldJumpStep32) {
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                }
                            }
                        }
                        if (shouldJumpStep32) {
                            shouldJumpStep33 = true;
                            break;
                        }
                    } while (shouldJumpEighth);
                    if (shouldJumpStep33) {
                        enterBranchStep34 = true;
                        continue;
                    }
                    break;
                }
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefFifth);
                WeakRef.initEmpty(entityWeakRefAux);
                queryResultSeventh = WeakRef.copyAssign(entityWeakRefAux, entityWeakRefFifth);
                queryResultEighth = ZombieWithActions.processWithActionsLogicFifth(queryResultSeventh, entityWeakRefAux);
                Memory.writeInt32(actionHandler, 1104, queryResultEighth);
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(entityWeakRefFifth);
                entityWeakRefAlt = 1;
                if (localDataFifth != 0) {
                    enterBranchStep20 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep27) {
                shouldJumpStep28 = true;
                break;
            }
            enterBranchStep11 = true; continue;
            break;
        }
    }

    static processWithActionsLogicTertiary(actionHandler, target, context) {
        let isMatch = 0, targetX = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0;
        workItem = Memory.readInt64(actionHandler);
        workItemNext = context;
        workItemAlt = target;
        if (Memory.readInt64(actionHandler, 8) != workItem) {
            workItemAux = 8;
            workItemExtra = 0;
            do {
                isMatch = WeakRef.areEqual(((workItem + workItemAux) - 8), target);
                result = isMatch;
                if ((result & 1) != 0) {
                    targetX = ((workItemNext) - (Memory.readInt32((Memory.readInt64(actionHandler)) + workItemAux))) + (actionHandler.positionX);
                    Memory.writeInt32(actionHandler, 24, targetX);
                    Memory.writeInt32((Memory.readInt64(actionHandler)) + workItemAux, (workItemNext));
                    return result;
                }
                workItem = Memory.readInt64(actionHandler);
                workItemAux = workItemAux + 16;
                workItemExtra = workItemExtra + 1;
            } while (workItemExtra < ((Memory.readInt64(actionHandler, 8) - workItem) >> 4));
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        localData = workItemNext;
        workItemAlt = Memory.readInt64(actionHandler, 8);
        if (workItemAlt < (Memory.readInt64(actionHandler, 16))) {
            WeakRef.copyHandle(workItemAlt, entityWeakRef);
            Memory.writeInt32(workItemAlt, 8, localData);
            Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 16));
        } else {
            ZombieWithActions.processWithActionsLogicSixth(actionHandler, entityWeakRef);
        }
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(actionHandler, 24, ((actionHandler.positionX) + (workItemNext)));
        return queryResult;
    }

    static processWithActionsLogicFourth(actionHandler, outResult) {
        let queryResult = 0, queryResultNext = 0, randomRoll = 0, queryResultAlt = 0;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        targetX = actionHandler.positionX;
        if (actionHandler.positionZ != 0) {
            queryResult = Engine.executeHelperVariant192();
            result = queryResult;
        } else {
            localData = 0;
            queryResultNext = RandomGenerator.getGlobal();
            randomRoll = RandomGenerator.nextInt(localData, queryResultNext, localData);
            result = randomRoll;
        }
        workItemAlt = Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler);
        workItemAux = Memory.readInt64(actionHandler);
        if (workItemAlt != 0) {
            workItem = 0;
            workItemNext = 0;
            workItemAlt = workItemAlt >> 4;
            do {
                workItemNext = (Memory.readInt32(workItemAux, 8)) + (workItemNext);
                if ((result) < workItemNext) {
                    WeakRef.initEmpty(outResult);
                    queryResultAlt = WeakRef.copyAssign(outResult, workItemAux);
                    return queryResultAlt;
                }
                workItem = workItem + 1;
                workItemAux = workItemAux + 16;
            } while (workItem < workItemAlt);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static processWithActionsLogicFifth(target) {
        let queryResultNext = 0, randomRoll = 0, queryResult = 0;
        let computedMetric = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        workItem = target;
        resolvedEntity = WeakRef.resolve(target);
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        computedMetric = workItem.prevPositionX;
        if (computedMetric > (resolvedEntity)) {
            localData = 0;
            queryResultNext = RandomGenerator.getGlobal();
            randomRoll = RandomGenerator.nextInt(localData, queryResultNext, localData);
            resolvedEntity = randomRoll + (resolvedEntity);
        }
        return resolvedEntity;
    }

    static processCakeTankLogicTenth(actionHandler) {
        let isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = actionHandler;
        workItem = Memory.readInt64(actionHandler, 1128);
        workItemNext = Memory.readInt64(actionHandler, 1136);
        if (Memory.readInt64(result, 1128) != Memory.readInt64(result, 1136)) {
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItem);
                isMatch = WeakRef.isValid(entityWeakRefNext);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    Board.attachEffectToEntity(resolvedEntity);
                }
                WeakRef.initFromObject(entityWeakRef, 0);
                WeakRef.assign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRefNext);
                result = queryResult;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
            workItem = Memory.readInt64(actionHandler, 1128);
            resolvedEntity = Memory.readInt64(actionHandler, 1136);
            if (resolvedEntity != workItem) {
                do {
                    queryResultNext = WeakRef.clear(resolvedEntity - 8);
                    result = queryResultNext;
                    resolvedEntity = resolvedEntity - 8;
                } while (workItem != resolvedEntity);
            }
        }
        Memory.writeInt64(actionHandler, 1136, workItem);
        Memory.writeInt32(actionHandler, 1100, 0);
        return result;
    }

    static processWithActionsLogicSixth(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSeventh = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 4) + 1;
        workItemNext = Memory.readInt64(actionHandler);
        entityWeakRef = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 4;
        workItemAux = target;
        if ((workItem >> 60) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 4) <= (576460752303423486)) {
                        workItemFifth = ((workItemNext >> 3) < workItem) ? workItem : (workItemNext >> 3);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 60) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 1152921504606846975;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 4);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 4)), target);
            Memory.writeInt32((workItemAlt + (entityWeakRef << 4)) + 8, (Memory.readInt32(target, 8)));
            result = queryResultNext;
            workItemSeventh = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 4);
            workItemAux = (workItemAlt + (workItemSeventh << 4)) + 16;
            entityWeakRefNext = Memory.readInt64(actionHandler);
            workItemSixth = Memory.readInt64(actionHandler, 8);
            if (workItemSixth != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 16);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 16), (workItemSixth - 16));
                    Memory.writeInt32(entityWeakRef - 8, (Memory.readInt32(workItemSixth - 8)));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 16;
                    workItemSixth = workItemSixth - 16;
                } while (entityWeakRefNext != workItemSixth);
                entityWeakRefNext = Memory.readInt64(actionHandler, 8);
                workItemExtra = Memory.readInt64(actionHandler);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(actionHandler, entityWeakRef);
            Memory.writeInt64(actionHandler, 8, workItemAux);
            Memory.writeInt64(actionHandler, 16, (workItemAlt + (workItemFifth << 4)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 16);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 16;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processWithActionsLogicSeventh(actionHandler) {
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let isMatch = WeakRef.isValid(actionHandler + 16);
        workItemNext = actionHandler + 16;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            workItem = resolvedEntity.velocityX;
            if ((workItem & 1) == 0) {
                if ((workItem >> 1) != 0) {
                    resolvedEntity = WeakRef.resolve(actionHandler + 24);
                    resolvedEntityNext = WeakRef.resolve(workItemNext);
                    BoardEntity.playSound(resolvedEntity, (workItemNext + 56), 0.0);
                    computedMetric = actionHandler.getGroundBaselineY();
                    return computedMetric;
                }
                computedMetric = actionHandler.getGroundBaselineY();
                return computedMetric;
            }
            if (resolvedEntity.velocityZ != 0) {
                resolvedEntity = WeakRef.resolve(actionHandler + 24);
                resolvedEntityNext = WeakRef.resolve(workItemNext);
                BoardEntity.playSound(resolvedEntity, (workItemNext + 56), 0.0);
            }
        }
        computedMetric = actionHandler.getGroundBaselineY();
        return computedMetric;
    }

    static processWithActionsLogicEighth(actionHandler) {
        return actionHandler.invalidateBoundsCache();
    }

    static processWithActionsLogicNinth(actionHandler) {
        return actionHandler.getShadowGroundY();
    }

    static processWithActionsLogicTenth(actionHandler) {
        return actionHandler.positionZ;
    }

}
