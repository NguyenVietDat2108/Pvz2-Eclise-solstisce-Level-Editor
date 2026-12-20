/**
 * ZombieIceAgeHunter extends ZombieWithActions
 * Hierarchy: ZombieIceAgeHunter -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieIceAgeHunter extends ZombieWithActions {
    constructor() {
        super();
        this.nextCastTime = null;
        this.snowballsPerBarrage = null;
        this.nearRange = null;
        this.farRange = null;
        this.snowballsThrown = null;
    }

    getRtClass() {
        if (!ZombieIceAgeHunter._cachedRtClass) {
            ZombieIceAgeHunter._cachedRtClass = RtClass.create("ZombieIceAgeHunter", ZombieWithActions.getStaticClass());
            ZombieIceAgeHunter.registerReflection();
        }
        return ZombieIceAgeHunter._cachedRtClass;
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

    getFlickAndKnockbackFlags() {
        return 1;
    }

    updateStateWalk() {
        let workItem = 0, rtClass = 0, isMatch = 0, randomUnit = 0, computedMetric = 0, isMatchNext = 0;
        let entityWeakRef = {};
        let timeMgr = 0;
        let currentTime = 0.0;
        let gridCoords = 0, entityWeakRefNext = 0;
        this.findQueuedActionOfType(entityWeakRefNext);
        if (this.nextCastTime == Number.MAX_VALUE) {
            timeMgr = TimeManager.getInstance();
            workItem = timeMgr;
            currentTime = workItem.currentTime;
            timeMgr = WeakRef.resolve(entityWeakRefNext);
            if (timeMgr != 0) {
                rtClass = ZombieIceAgeHunter.getStaticClass();
                isMatch = timeMgr.isInstanceOf(rtClass);
                timeMgr = ((isMatch & 1) != 0) ? timeMgr : 0;
            }
            randomUnit = RandomGenerator.nextUnitFloat();
            computedMetric = (Memory.readFloat32(timeMgr, 136) - Memory.readFloat32(timeMgr, 132)) * randomUnit;
            this.nextCastTime = currentTime + (Memory.readFloat32(timeMgr, 132) + computedMetric);
        }
        let queryResult = this.processGridAreaScan();
        if ((queryResult & 1) != 0) {
            isMatchNext = WeakRef.isValid(entityWeakRefNext);
            if ((isMatchNext & 1) != 0) {
                BoardEntity.getGridCoords(this, gridCoords);
                if (gridCoords <= 8) {
                    timeMgr = TimeManager.getInstance();
                    if (timeMgr.curTime > this.nextCastTime) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        this.processIceAgeHunterLogic(entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                    }
                }
            }
        }
        let eatTarget = this.findTargetInAttackRect();
        if (eatTarget != 0) {
            this.enterState("ZS_Eat");
        }
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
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
        super.setupFromProperties();
        let animRig = Zombie.getAnimRig(this);
        PopAnimRig.setLayerVisible(animRig, "zombie_schall_back", 0);
        let props = this.getProps();
        this.snowballsThrown = 0;
        this.snowballsPerBarrage = props.SnowballsPerBarrage;
        Memory.writeInt64(this.nearRange, props.NearAttackRange);
        this.nextCastTime = Number.MAX_VALUE;
        return props;
    }

    static findQueuedActionOfType(outResult) {
        let rtClass = 0, isMatch = 0, queryResultNext = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        let queryResult = ZombieIceAgeHunter.getZombieWithActionsProps();
        workItem = Memory.readInt64(queryResult, 568);
        workItemNext = Memory.readInt64(queryResult, 576);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                if (resolvedEntity != 0) {
                    rtClass = ZombieIceAgeHunter.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        queryResultNext = WeakRef.clear(entityWeakRef);
                        return queryResultNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        let queryResultAlt = WeakRef.initEmpty(outResult);
        return queryResultAlt;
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
            ReflectionRegistry.registerClass("ZombieIceAgeHunterProps", 608);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieIceAgeHunter", 1176);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieIceAgeHunterProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static checkPlanttargetIceblockType(zombie, target) {
        let isMatch = 0, entityWeakRefNext = 0;
        let workItem = 0, typeDirectory = 0, workItemNext = 0;
        let entityWeakRef = 0;
        workItem = target;
        typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
        let typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), "planttarget_iceblock");
        workItemNext = typeDirectoryNext;
        if ((typeDirectory + 16) != workItemNext) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        if ((target.entityFlags) == (zombie.entityFlags)) {
            WeakRef.initEmpty("planttarget_iceblock");
            WeakRef.copyAssign(entityWeakRefNext, (target + 272));
            isMatch = WeakRef.areEqual(entityWeakRefNext, entityWeakRef);
            if ((isMatch & 1) == 0) {
                workItem = 0;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
            workItem = target.currentHealth < target.maxHealth;
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            return workItem;
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    processIceAgeHunterLogic(target) {
        let queryResultAlt = 0, isMatch = 0, workItemNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, workItemAlt = 0, rtClass = 0, isMatchNext = 0, randomUnit = 0;
        let computedMetric = 0, rtClassNext = 0, isMatchAlt = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, timeMgr = 0;
        let currentTime = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.setActionBusy(1);
        this.findQueuedActionOfType(entityWeakRefNext);
        let queryResult = this.startAction(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        result = queryResultNext;
        resolvedEntity = target;
        stepGuardSecond: {
            stepGuard: {
                if ((queryResult & 1) != 0) {
                    this.snowballsThrown = this.snowballsThrown + 1;
                    if ((this.snowballsThrown + 1) == this.snowballsPerBarrage) {
                        this.snowballsThrown = 0;
                        timeMgr = TimeManager.getInstance();
                        queryResultAlt = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultAlt, target, entityWeakRef);
                        isMatch = WeakRef.isNull(entityWeakRef);
                        workItemNext = timeMgr;
                        timeMgr = queryResultAlt;
                        currentTime = workItemNext.currentTime;
                        if ((isMatch & 1) != 0) break stepGuard;
                        queryResultAux = WeakRef.getTableId(entityWeakRef);
                        queryResultExtra = ObjectIdManager.getTable(timeMgr, queryResultAux);
                        result = queryResultExtra;
                        if (result == 0) break stepGuard;
                        queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        resolvedEntity = queryResultFifth;
                        break stepGuardSecond;
                    }
                    timeMgr = TimeManager.getInstance();
                    workItemAlt = timeMgr;
                    currentTime = workItemAlt.currentTime;
                    resolvedEntity = WeakRef.resolve(target);
                    if (resolvedEntity != 0) {
                        rtClass = ZombieIceAgeHunter.getStaticClass();
                        isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                        workItem = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
                    } else {
                        workItem = 0;
                    }
                    resolvedEntity = workItem + 140;
                    randomUnit = RandomGenerator.nextUnitFloat();
                    computedMetric = (Memory.readFloat32(resolvedEntity, 4) - Memory.readFloat32(resolvedEntity)) * randomUnit;
                    this.nextCastTime = currentTime + (Memory.readFloat32(resolvedEntity) + computedMetric);
                    result = queryResultSixth;
                }
                return result;
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (resolvedEntity != 0) {
            rtClassNext = ZombieIceAgeHunter.getStaticClass();
            isMatchAlt = resolvedEntity.isInstanceOf(rtClassNext);
            resolvedEntity = (((isMatchAlt & 1) != 0) ? resolvedEntity : 0) + 148;
        } else {
            resolvedEntity = 0 + 148;
        }
        randomUnit = RandomGenerator.nextUnitFloat();
        computedMetric = (Memory.readFloat32(resolvedEntity, 4) - Memory.readFloat32(resolvedEntity)) * randomUnit;
        this.nextCastTime = currentTime + (Memory.readFloat32(resolvedEntity) + computedMetric);
        return queryResultSixth;
    }

    processGridAreaScan() {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, skipSectionStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0, rtClassNext = 0, isMatchAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let entityWeakRef = 0, gridCoords = 0, localData = 0, localDataNext = 0, gridCoordsNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResultSixth = Zombie.getTypeRefPtr(this);
        workItemAlt = this;
        if ((Memory.readUint8((Memory.readInt64(queryResultSixth, 8)) + 23)) != 0) {
            return 0;
        }
        BoardEntity.getGridCoords(this, gridCoordsNext);
        localData = 0;
        localDataNext = 0;
        Board.queryEntitiesInGridRect(localData, 36, localDataNext);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep14 = false;
        enterBranchStep18 = false;
        while (true) {
            while (enterBranchStep18 || true) {
                enterBranchStep19 = Boolean(enterBranchStep18);
                if (enterBranchStep19 || (enterBranchStep14 || (workItemAux != workItemSixth))) {
                    enterBranchStep20 = Boolean(enterBranchStep19);
                    if (!enterBranchStep20) {
                        enterBranchStep15 = Boolean(enterBranchStep14);
                        if (!enterBranchStep15) {
                            workItemFifth = -1;
                            shouldJumpThird = false;
                            shouldJumpEighth = false;
                        }
                    }
                    do {
                        enterBranchStep21 = Boolean(enterBranchStep20);
                        if (!enterBranchStep21) {
                            skipSectionStep17 = Boolean(enterBranchStep15);
                        }
                        if (!enterBranchStep21) {
                            if (!skipSectionStep17) {
                                BoardEntity.getGridCoords(Memory.readInt64(workItemAux), gridCoords);
                            }
                        }
                        if (!enterBranchStep21) {
                            if (!skipSectionStep17) {
                                workItem = this.teamFlags;
                            }
                        }
                        if (!enterBranchStep21) {
                            if (!skipSectionStep17) {
                                workItemNext = Memory.readInt32((Memory.readInt64(workItemAux)) + 36);
                            }
                        }
                        if (!enterBranchStep21) {
                            if (!skipSectionStep17) {
                                resolvedEntity = Memory.readInt64(workItemAux);
                            }
                        }
                        shouldJumpStep41 = false;
                        if (!enterBranchStep21) {
                            shouldJumpStep40 = false;
                            if (!skipSectionStep17) {
                                shouldJumpStep39 = false;
                                if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                                    if (((workItem) & 1) != 0) {
                                        shouldJumpStep39 = true;
                                    }
                                }
                                if (shouldJumpStep39) {
                                    shouldJumpStep40 = true;
                                }
                            }
                            if (shouldJumpStep40) {
                                shouldJumpStep41 = true;
                            }
                        }
                        enterBranchStep42 = Boolean(shouldJumpStep41);
                        if (!enterBranchStep42) {
                            if (!enterBranchStep21) {
                                if (!skipSectionStep17) {
                                    shouldJumpSecond = false;
                                }
                            }
                            if (!enterBranchStep21) {
                                if (!skipSectionStep17) {
                                    shouldJumpSeventh = false;
                                }
                            }
                            if (!enterBranchStep21) {
                                if (!skipSectionStep17) {
                                    shouldJumpStep13 = false;
                                }
                            }
                            shouldJumpStep34 = false;
                        }
                        if (enterBranchStep42 || (!enterBranchStep21)) {
                            enterBranchStep43 = Boolean(enterBranchStep42);
                            if (!enterBranchStep43) {
                                shouldJumpStep33 = false;
                            }
                            if (enterBranchStep43 || (!skipSectionStep17)) {
                                enterBranchStep44 = Boolean(enterBranchStep43);
                                if (!enterBranchStep44) {
                                    shouldJumpStep32 = false;
                                }
                                if (enterBranchStep44 || (((workItemNext) & 1) != 0)) {
                                    enterBranchStep45 = Boolean(enterBranchStep44);
                                    if (!enterBranchStep45) {
                                        shouldJumpFirst = false;
                                        shouldJumpSixth = false;
                                        shouldJumpStep12 = false;
                                        shouldJumpStep31 = false;
                                    }
                                    if (enterBranchStep45 || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                                        shouldJumpStep11 = false;
                                        shouldJumpStep30 = false;
                                        if (resolvedEntity != 0) {
                                            rtClass = PlantGroup.getStaticClass();
                                            isMatch = resolvedEntity.isInstanceOf(rtClass);
                                            shouldJumpStep10 = false;
                                            shouldJumpStep29 = false;
                                            if ((isMatch & 1) != 0) {
                                                queryResult = (Memory.readInt64(workItemAux)).getElevationHeight();
                                                resolvedEntity = Memory.readInt64(workItemAux);
                                                if (queryResult == 0) {
                                                    shouldJumpStep10 = true;
                                                }
                                                shouldJumpStep28 = false;
                                                if (!shouldJumpStep10) {
                                                    queryResultNext = resolvedEntity.getElevationHeight();
                                                    if (queryResultNext == 1) {
                                                        shouldJumpStep10 = true;
                                                    }
                                                    shouldJumpStep27 = false;
                                                    if (!shouldJumpStep10) {
                                                        queryResultAlt = ZombieIceAgeHunter.processIceAgeDodoLogicSixth(resolvedEntity);
                                                        if ((queryResultAlt & 1) != 0) {
                                                            shouldJumpStep10 = true;
                                                        }
                                                        shouldJumpStep26 = false;
                                                        if (!shouldJumpStep10) {
                                                            queryResultAux = ZombieIceAgeHunter.processDarkWizardZapDefLogicTenth(resolvedEntity);
                                                            result = queryResultAux;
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
                                            if (!shouldJumpStep30) {
                                                if (shouldJumpStep10) {
                                                    shouldJumpStep11 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep30) {
                                            shouldJumpStep31 = true;
                                        }
                                        if (!shouldJumpStep31) {
                                            if (shouldJumpStep11) {
                                                shouldJumpStep12 = true;
                                            }
                                            if (!shouldJumpStep12) {
                                                workItemExtra = queryResultSeventh;
                                                resolvedEntity = WeakRef.resolve(Memory.readInt64(workItemAux) + 296);
                                                if ((workItemExtra.prevPositionY) == 0) {
                                                    shouldJumpStep12 = true;
                                                }
                                                if (!shouldJumpStep12) {
                                                    WeakRef.initEmpty(entityWeakRefAlt);
                                                    WeakRef.copyAssign(entityWeakRefAlt, resolvedEntity);
                                                    queryResultExtra = ObjectIdManager.getInstance();
                                                    ObjectIdManager.lookupHandle(queryResultExtra, entityWeakRefAlt, entityWeakRefNext);
                                                    isMatchNext = WeakRef.isNull(entityWeakRefNext);
                                                    resolvedEntity = queryResultExtra;
                                                    if ((isMatchNext & 1) != 0) {
                                                        shouldJumpSixth = true;
                                                    }
                                                    if (!shouldJumpSixth) {
                                                        queryResultFifth = WeakRef.getTableId(entityWeakRefNext);
                                                        queryResultEighth = ObjectIdManager.getTable(resolvedEntity, queryResultFifth);
                                                        result = queryResultEighth;
                                                        if (result == 0) {
                                                            shouldJumpSixth = true;
                                                        }
                                                        if (!shouldJumpSixth) {
                                                            queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                                            resolvedEntity = queryResultNinth;
                                                            shouldJumpFirst = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep31) {
                                        shouldJumpStep32 = true;
                                    }
                                    if (!shouldJumpStep32) {
                                        if (shouldJumpStep12) {
                                            shouldJumpStep13 = true;
                                        }
                                        if (!shouldJumpStep13) {
                                            if (shouldJumpSixth) {
                                                shouldJumpSeventh = true;
                                            }
                                            if (!shouldJumpSeventh) {
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                            }
                        }
                        enterBranchStep35 = Boolean(shouldJumpStep34);
                        if (!enterBranchStep35) {
                            if (!enterBranchStep21) {
                                if (!skipSectionStep17) {
                                    skipSectionStep16 = Boolean(shouldJumpStep13);
                                }
                            }
                            if (!enterBranchStep21) {
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep16) {
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                            break;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep21) {
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep16) {
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        if (enterBranchStep35 || (enterBranchStep21 || (!skipSectionStep17))) {
                            enterBranchStep36 = Boolean(enterBranchStep35);
                            if (!enterBranchStep36) {
                                enterBranchStep22 = Boolean(enterBranchStep21);
                            }
                            if (enterBranchStep36 || (enterBranchStep22 || (!skipSectionStep16))) {
                                enterBranchStep37 = Boolean(enterBranchStep36);
                                if (!enterBranchStep37) {
                                    enterBranchStep23 = Boolean(enterBranchStep22);
                                }
                                if (enterBranchStep37 || (enterBranchStep23 || (resolvedEntity != 0))) {
                                    enterBranchStep38 = Boolean(enterBranchStep37);
                                    if (!enterBranchStep38) {
                                        enterBranchStep24 = Boolean(enterBranchStep23);
                                        if (!enterBranchStep24) {
                                            rtClassNext = GridItem.getStaticClass();
                                            isMatchAlt = resolvedEntity.isInstanceOf(rtClassNext);
                                        }
                                    }
                                    if (enterBranchStep38 || (enterBranchStep24 || ((isMatchAlt & 1) != 0))) {
                                        if (!enterBranchStep38) {
                                            enterBranchStep25 = Boolean(enterBranchStep24);
                                            if (!enterBranchStep25) {
                                                queryResultTenth = this.checkPlanttargetIceblockType(Memory.readInt64(workItemAux));
                                            }
                                            if (!enterBranchStep25) {
                                                result = queryResultTenth;
                                            }
                                        }
                                        if (!enterBranchStep25 && (((result) & 1) == 0)) {
                                        } else {
                                            enterBranchStep18 = false;
                                            workItemFifth = (gridCoords > (workItemFifth)) ? gridCoords : (workItemFifth);
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep17) {
                            skipSectionStep16 = false;
                        }
                        skipSectionStep17 = false;
                        enterBranchStep14 = false;
                        workItemAux = workItemAux + 8;
                    } while (workItemSixth != workItemAux);
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            if ((workItemFifth) != -1) {
                                workItem = gridCoordsNext;
                                if ((workItemFifth) >= (workItem - this.farRange)) {
                                    workItemAlt = (workItemFifth) <= ((workItem) - this.nearRange);
                                    if (workItemAux != 0) {
                                        Memory.release(workItemAux);
                                        return workItemAlt;
                                    }
                                    return workItemAlt;
                                }
                            }
                            workItemAlt = 0;
                            if (workItemAux != 0) {
                                Memory.release(workItemAux);
                                return workItemAlt;
                            }
                            return workItemAlt;
                        }
                    }
                }
                if (!shouldJumpStep9) {
                    skipSectionFifth = Boolean(shouldJumpFourth);
                    if (!skipSectionFifth) {
                        workItemAlt = 0;
                    }
                    if (!skipSectionFifth) {
                        if (workItemAux == 0) return (workItemAlt);
                    }
                    if (!skipSectionFifth) {
                        Memory.release(workItemAux);
                    }
                    if (!skipSectionFifth) {
                        return workItemAlt;
                    }
                }
                if (!skipSectionFifth) {
                    resolvedEntity = 0;
                }
                skipSectionFifth = false;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRef);
                if ((resolvedEntity.prevPositionY) == 1) {
                    enterBranchStep14 = true;
                    continue;
                }
                break;
            }
            enterBranchStep18 = true; continue;
            break;
        }
        if (workItemAux != 0) {
            Memory.release(workItemAux);
            return workItemAlt;
        }
        return workItemAlt;
    }

    static processMeleeEatTick(zombie, target) {
        let workItemExtra = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, allocatedBuffer = 0, queryResultNext = 0, queryResult = 0, computedMetricNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        zombie.buildMeleeAttackDamage(localData);
        ZombieIceAgeHunter.processEntityLogicVariant40(zombie, target, localData, 1);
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
                        ZombieIceAgeHunter.processEntityLogicVariant60(workItemAlt);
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
                return ZombieIceAgeHunter.processEntityLogicVariant41(zombie, target, context);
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
                return ZombieIceAgeHunter.processEntityLogicVariant42(zombie, workItemNext, context, (workItem));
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

    static processIceAgeDodoLogicFifth(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 408);
        if ((Memory.readUint8(workItem, 6)) != 0) {
            return 1;
        }
        return (Memory.readUint8(workItem, 20)) != 0;
    }

    static processDarkWizardZapDefLogicNinth(zombie) {
        let enterBranchFirst = false;
        let eatTarget = 0, queryResult = 0, allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0;
        if ((zombie.gridItemPropsRef) == 0) {
            eatTarget = (Memory.readInt64(zombie, 128)).findEatTarget();
            if ((eatTarget & 1) == 0) {
                enterBranchFirst = false;
                while (true) {
                    if (enterBranchFirst || (Memory.readInt64(ZombieIceAgeHunter.staticDescriptorPrimary) != 0)) {
                        if (!enterBranchFirst) {
                            if ((zombie.zombieRuntimeFlags) != 0) {
                                return 0;
                            }
                        }
                        enterBranchFirst = false;
                        if (((zombie.gridCol) & BitUtils.bitMask(2)) != 0) return 0;
                        workItem = Memory.readInt64(zombie, 480);
                        workItemNext = zombie + 400;
                        if ((Memory.readUint8(workItem)) != 0) {
                            workItemNext.destroyAndFree();
                            Memory.writeUint8(Memory.readInt64(zombie, 480), 0);
                            workItem = Memory.readInt64(zombie, 480);
                        }
                        if ((Memory.readUint8(workItem, 1)) != 0) return 0;
                        queryResult = (Memory.readInt64(zombie, 128)).requestIdleState();
                        if ((queryResult & 1) == 0) return 0;
                        workItem = Memory.readInt64(zombie, 480);
                        if ((Memory.readUint8(workItem)) != 0) {
                            workItemNext.destroyAndFree();
                            Memory.writeUint8(Memory.readInt64(zombie, 480), 0);
                            workItem = Memory.readInt64(zombie, 480);
                        }
                        if ((Memory.readUint8(workItem, 1)) != 0) return 0;
                        return (Memory.readInt64(zombie, 128)).requestWarpingInState();
                    }
                    allocatedBuffer = Memory.allocate(64);
                    Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
                    Memory.writeInt64((allocatedBuffer + 16), 0);
                    Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                    Memory.writeInt64((allocatedBuffer + 40), 0);
                    Memory.writeInt64(workItemNext, 208, allocatedBuffer);
                    Memory.writeInt32(allocatedBuffer, 56, 1);
                    Memory.writeInt64(allocatedBuffer, 48, 0);
                    Memory.writeInt64(allocatedBuffer, 24, 0);
                    Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
                    Memory.writeUint8(allocatedBuffer, 60, 0);
                    if ((zombie.zombieRuntimeFlags) == 0) {
                        enterBranchFirst = true;
                        continue;
                    }
                    break;
                }
            }
        }
        return 0;
    }

    static processDarkWizardZapDefLogicTenth(zombie) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 136);
        workItemNext = Memory.readInt64(zombie, 144);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = ZombieIceAgeHunter.processDarkWizardZapDefLogicNinth(resolvedEntity);
                if ((queryResult & 1) == 0) {
                    return 0;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 1;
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

    static processIceAgeDodoLogicSixth(zombie) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 136);
        workItemNext = Memory.readInt64(zombie, 144);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = ZombieIceAgeHunter.processIceAgeDodoLogicFifth(resolvedEntity);
                if ((queryResult & 1) != 0) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 0;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieIceAgeHunter.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieIceAgeHunter.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieIceAgeHunter.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3312, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombieActionDefinition", rtClassAlt, ZombieActionDefinition.createInstance);
                ZombieActionDefinition.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3312);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieProjectileActionDefinition", workItem, ZombieProjectileActionDefinition.createInstance);
            ZombieIceAgeHunter.registerReflectionVariant3();
            result = Memory.readInt64(ZombieIceAgeHunter.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 184);
        }
    }

}
