/**
 * ZombieDarkWizard extends ZombieWithActions
 * Hierarchy: ZombieDarkWizard -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieDarkWizard extends ZombieWithActions {
    constructor() {
        super();
        this.nextCastTime = null;
        this.plantGroups = [];
        this.sheep = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieDarkWizard._cachedRtClass) {
            ZombieDarkWizard._cachedRtClass = RtClass.create("ZombieDarkWizard", ZombieWithActions.getStaticClass());
            ZombieDarkWizard.registerReflection();
        }
        return ZombieDarkWizard._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieDarkWizard.ClassDescriptor;
        this.secondaryInterface = ZombieDarkWizard.ClassDescriptor + 1752;
        workItem = this.sheep;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.sheep;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        workItem = this.plantGroups;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.plantGroups;
            } else {
                result = workItem;
            }
            this.cachedHandle = workItem;
            Memory.release(result);
        }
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
        super.destroy();
        return Memory.release(this);
    }

    onRemovedFromBoard() {
        super.onRemovedFromBoard();
        return this.processAnimation2();
    }

    onConditionApplied(conditionType) {
        let result = 0, workItem = 0;
        result = this;
        workItem = conditionType;
        if (workItem != 57) {
            if ((workItem) != 23) {
                return result;
            }
        }
        return ZombieDarkWizard.processAnimation2();
    }

    updateStateWalk() {
        let workItemExtra = 0, randomUnit = 0, computedMetric = 0, allocatedBuffer = 0, workItemFifth = 0, randomUnitNext = 0, computedMetricNext = 0, rtClass = 0, isMatchNext = 0;
        let timeMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let currentTime = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.processZombieDarkWizardZapActionDefinition(entityWeakRefNext);
        let isMatch = WeakRef.isValid(entityWeakRefNext);
        if ((isMatch & 1) != 0) {
            workItemNext = 4022730752;
            workItemAlt = 2636928640;
            workItemAux = 2567483615;
            currentTime = this.nextCastTime;
            if (currentTime == Number.MAX_VALUE) {
                timeMgr = TimeManager.getInstance();
                workItemExtra = timeMgr;
                currentTime = workItemExtra.currentTime;
                timeMgr = WeakRef.resolve(entityWeakRefNext);
                if (timeMgr != 0) {
                    timeMgr = rt_dynamic_cast<ZombieDarkWizardZapActionDefinition>timeMgr;
                }
                randomUnit = RandomGenerator.nextUnitFloat();
                computedMetric = (Memory.readFloat32(timeMgr, 116) - Memory.readFloat32(timeMgr, 112)) * randomUnit;
                this.nextCastTime = currentTime + (Memory.readFloat32(timeMgr, 112) + computedMetric);
                currentTime = currentTime + (Memory.readFloat32(timeMgr, 112) + computedMetric);
            }
            timeMgr = TimeManager.getInstance();
            if (timeMgr.currentTime > currentTime) {
                if (timeMgr == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItem, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    timeMgr = allocatedBuffer;
                }
                workItemFifth = timeMgr;
                currentTime = workItemFifth.currentTime;
                timeMgr = WeakRef.resolve(entityWeakRefNext);
                if (timeMgr != 0) {
                    timeMgr = rt_dynamic_cast<ZombieDarkWizardZapActionDefinition>timeMgr;
                }
                randomUnitNext = RandomGenerator.nextUnitFloat();
                computedMetricNext = (Memory.readFloat32(timeMgr, 124) - Memory.readFloat32(timeMgr, 120)) * randomUnitNext;
                this.nextCastTime = currentTime + (Memory.readFloat32(timeMgr, 120) + computedMetricNext);
                this.setActionBusy(1, (currentTime + (Memory.readFloat32(timeMgr, 120) + computedMetricNext)), Memory.readFloat32(timeMgr, 120), (Memory.readFloat32(timeMgr, 124) - Memory.readFloat32(timeMgr, 120)), 0.0);
                this.processZombieDarkWizardZapActionDefinition(entityWeakRef);
                this.startAction(entityWeakRef);
                WeakRef.clear(entityWeakRef);
            }
        }
        let eatTarget = this.findTargetInAttackRect();
        timeMgr = eatTarget;
        if (timeMgr != 0) {
            rtClass = PlantGroup.getStaticClass();
            isMatchNext = timeMgr.isInstanceOf(rtClass);
            if ((isMatchNext & 1) != 0) {
                this.setActionBusy(1);
                this.processZombieDarkWizardZapActionDefinition(entityWeakRef);
                this.startAction(entityWeakRef);
                WeakRef.clear(entityWeakRef);
            } else {
                this.enterState("ZS_Eat");
            }
        }
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    updateStateEat() {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let eatTarget = this.findTargetInAttackRect();
        workItem = eatTarget;
        if (workItem != 0) {
            rtClass = PlantGroup.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            if ((isMatch & 1) == 0) {
                queryResult = this.processMeleeEatTick(workItem);
                return queryResult;
            }
            this.setActionBusy(1);
            this.processZombieDarkWizardZapActionDefinition(entityWeakRef);
            this.startAction(entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRef);
            return queryResultNext;
        }
        let queryResultAlt = Zombie.hasSecondaryEatTarget(this);
        result = queryResultAlt;
        if ((result & 1) == 0) {
            queryResultAux = this.enterState("ZS_Walk");
            result = queryResultAux;
        }
        return result;
    }

    setupFromProperties() {
        super.setupFromProperties();
        this.nextCastTime = Number.MAX_VALUE;
        let board = Board.getCurrent();
        Memory.writeUint8(board, 1306, 1);
        return board;
    }

    updateWaterSubmersion() {
        super.updateWaterSubmersion();
        return this.processAnimation2();
    }

    onDeathCleanup() {
        return this.processAnimation2();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDarkWizard", 1208);
        }
    }

    processAnimation2() {
        let isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, rtClass = 0, isMatchAlt = 0, rtClassNext = 0, isMatchAux = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        Board.getCurrent(this);
        let queryResult = Engine.executeHelperVariant92();
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        resolvedEntityNext = this.sheep;
        workItem = this.cachedHandleSecondary;
        if (resolvedEntityNext != workItem) {
            workItemNext = 20;
            workItemAlt = "animation2";
            workItemAux = localDataNext | 1;
            workItemExtra = 12910;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, resolvedEntityNext);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    localDataNext = 0;
                    localData = 0;
                    localDataNext = workItemNext;
                    Memory.writeUint16(workItemAux, 8, (workItemExtra));
                    Memory.writeInt64(workItemAux, Memory.readInt64(workItemAlt));
                    EffectPopAnim.playEffectClip(resolvedEntity, localDataNext, 0);
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    Engine.executeHelperVariant95(resolvedEntity, 0);
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                resolvedEntityNext = resolvedEntityNext + 8;
            } while (workItem != resolvedEntityNext);
            resolvedEntity = this.cachedHandleSecondary;
            resolvedEntityNext = this.sheep;
            if (resolvedEntity != resolvedEntityNext) {
                do {
                    queryResultAlt = WeakRef.clear(resolvedEntity - 8);
                    result = queryResultAlt;
                    resolvedEntity = resolvedEntity - 8;
                } while (resolvedEntityNext != resolvedEntity);
            }
        }
        this.cachedHandleSecondary = resolvedEntityNext;
        resolvedEntity = this.plantGroups;
        workItem = this.cachedHandle;
        if (resolvedEntity != workItem) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, resolvedEntity);
                isMatchNext = WeakRef.isValid(entityWeakRef);
                if ((isMatchNext & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    if (resolvedEntityNext != 0) {
                        rtClass = PlantGroup.getStaticClass();
                        isMatchAlt = resolvedEntityNext.isInstanceOf(rtClass);
                        result = ((isMatchAlt & 1) != 0) ? resolvedEntityNext : 0;
                    } else {
                        result = 0;
                    }
                    ZombieDarkWizard.processDarkWizardLogic(result, 2);
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    if (resolvedEntityNext != 0) {
                        rtClassNext = PlantGroup.getStaticClass();
                        isMatchAux = resolvedEntityNext.isInstanceOf(rtClassNext);
                        result = ((isMatchAux & 1) != 0) ? resolvedEntityNext : 0;
                    } else {
                        result = 0;
                    }
                    ZombieDarkWizard.processDarkWizardLogic(result, 22);
                }
                queryResultAux = WeakRef.clear(entityWeakRef);
                result = queryResultAux;
                resolvedEntity = resolvedEntity + 8;
            } while (workItem != resolvedEntity);
            resolvedEntity = this.plantGroups;
            resolvedEntityNext = this.cachedHandle;
            if (resolvedEntityNext != resolvedEntity) {
                do {
                    queryResultExtra = WeakRef.clear(resolvedEntityNext - 8);
                    result = queryResultExtra;
                    resolvedEntityNext = resolvedEntityNext - 8;
                } while (resolvedEntity != resolvedEntityNext);
            }
        }
        this.cachedHandle = resolvedEntity;
        return result;
    }

    processZombieDarkWizardZapActionDefinition(outResult) {
        let rtClass = 0, rtClassNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        let queryResult = ZombieDarkWizard.getZombieWithActionsProps();
        workItem = Memory.readInt64(queryResult, 568);
        workItemAlt = Memory.readInt64(queryResult, 576);
        if (workItem != workItemAlt) {
            workItemNext = ZombieDarkWizardZapActionDefinition.createInstance;
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                if (resolvedEntity != 0) {
                    workItemExtra = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 32);
                    if (Memory.readInt64(workItemAux, 2008) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemAux, 2008, rtClass);
                        rtClassNext = ZombieActionDefinition.getStaticClass();
                        rtClass.initializeRtClass("ZombieDarkWizardZapActionDefinition", rtClassNext, workItemNext);
                        ZombieDarkWizard.registerReflectionVariant2();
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 184);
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

    static processMeleeEatTick(zombie, target) {
        let workItemExtra = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, allocatedBuffer = 0, queryResultNext = 0, queryResult = 0, computedMetricNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        zombie.buildMeleeAttackDamage(localData);
        ZombieDarkWizard.processEntityLogicVariant40(zombie, target, localData, 1);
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
                        ZombieDarkWizard.processEntityLogicVariant60(workItemAlt);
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
                return ZombieDarkWizard.processEntityLogicVariant41(zombie, target, context);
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
                return ZombieDarkWizard.processEntityLogicVariant42(zombie, workItemNext, context, (workItem));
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

    static processPlantConditionTargetLogicFifth(zombie, target) {
        Memory.writeFloat64((Memory.readInt64(zombie, 432)) + ((target << 32) >> 28), simd_splat_gpr(Number.MAX_VALUE));
        Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
        Memory.writeUint8((Memory.readInt64(zombie, 408)) + target, 0);
        return Engine.invokeInvokeExecuteHelperVariant118HelperHelper(zombie);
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

    static processDarkWizardLogic(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 136);
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie, 144);
        if (Memory.readInt64(result, 136) != Memory.readInt64(result, 144)) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = ZombieDarkWizard.processPlantConditionTargetLogicFifth(resolvedEntity, (workItemNext));
                result = queryResult;
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
        }
        return result;
    }

}
