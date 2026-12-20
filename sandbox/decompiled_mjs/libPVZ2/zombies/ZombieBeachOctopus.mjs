/**
 * ZombieBeachOctopus extends ZombieWithActions
 * Hierarchy: ZombieBeachOctopus -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieBeachOctopus extends ZombieWithActions {
    constructor() {
        super();
        this.nextCastTime = null;
    }

    getRtClass() {
        if (!ZombieBeachOctopus._cachedRtClass) {
            ZombieBeachOctopus._cachedRtClass = RtClass.create("ZombieBeachOctopus", ZombieWithActions.getStaticClass());
            ZombieBeachOctopus.registerReflection();
        }
        return ZombieBeachOctopus._cachedRtClass;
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
        let isMatchNext = 0, workItemExtra = 0, rtClass = 0, isMatchAlt = 0, randomUnit = 0, computedMetric = 0, allocatedBuffer = 0, workItemFifth = 0, rtClassNext = 0, isMatchAux = 0;
        let randomUnitNext = 0, computedMetricNext = 0, rtClassAlt = 0, isMatchExtra = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, timeMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let currentTime = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let isMatch = this.hasCondition("hypnotized");
        if ((isMatch & 1) == 0) {
            this.findQueuedActionOfType(entityWeakRefNext);
            isMatchNext = WeakRef.isValid(entityWeakRefNext);
            if ((isMatchNext & 1) != 0) {
                workItem = 4022730752;
                workItemNext = 2636928640;
                workItemAlt = 2567483615;
                currentTime = this.nextCastTime;
                if (currentTime == Number.MAX_VALUE) {
                    timeMgr = TimeManager.getInstance();
                    workItemExtra = timeMgr;
                    currentTime = workItemExtra.currentTime;
                    timeMgr = WeakRef.resolve(entityWeakRefNext);
                    if (timeMgr != 0) {
                        rtClass = ZombieBeachOctopus.getStaticClass();
                        isMatchAlt = timeMgr.isInstanceOf(rtClass);
                        timeMgr = ((isMatchAlt & 1) != 0) ? timeMgr : 0;
                    }
                    randomUnit = RandomGenerator.nextUnitFloat();
                    computedMetric = (Memory.readFloat32(timeMgr, 136) - Memory.readFloat32(timeMgr, 132)) * randomUnit;
                    this.nextCastTime = currentTime + (Memory.readFloat32(timeMgr, 132) + computedMetric);
                    currentTime = currentTime + (Memory.readFloat32(timeMgr, 132) + computedMetric);
                }
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime > currentTime) {
                    if (timeMgr == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                        timeMgr = allocatedBuffer;
                    }
                    workItemFifth = timeMgr;
                    currentTime = workItemFifth.currentTime;
                    timeMgr = WeakRef.resolve(entityWeakRefNext);
                    if (timeMgr != 0) {
                        rtClassNext = ZombieBeachOctopus.getStaticClass();
                        isMatchAux = timeMgr.isInstanceOf(rtClassNext);
                        timeMgr = ((isMatchAux & 1) != 0) ? timeMgr : 0;
                    }
                    randomUnitNext = RandomGenerator.nextUnitFloat();
                    computedMetricNext = (Memory.readFloat32(timeMgr, 144) - Memory.readFloat32(timeMgr, 140)) * randomUnitNext;
                    this.nextCastTime = currentTime + (Memory.readFloat32(timeMgr, 140) + computedMetricNext);
                    this.setActionBusy(1, (currentTime + (Memory.readFloat32(timeMgr, 140) + computedMetricNext)), Memory.readFloat32(timeMgr, 140), (Memory.readFloat32(timeMgr, 144) - Memory.readFloat32(timeMgr, 140)), 0.0);
                    this.findQueuedActionOfType(entityWeakRef);
                    this.startAction(entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                }
            }
            WeakRef.clear(entityWeakRefNext);
        }
        let eatTarget = this.findTargetInAttackRect();
        result = eatTarget;
        timeMgr = eatTarget;
        if (result != 0) {
            rtClassAlt = PlantGroup.getStaticClass();
            isMatchExtra = timeMgr.isInstanceOf(rtClassAlt);
            if ((isMatchExtra & 1) != 0) {
                this.setActionBusy(1);
                this.findQueuedActionOfType(entityWeakRef);
                this.startAction(entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
            } else {
                queryResultNext = this.enterState("ZS_Eat");
                result = queryResultNext;
            }
        }
        return result;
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
            this.findQueuedActionOfType(entityWeakRef);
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
        let queryResult = super.setupFromProperties();
        this.nextCastTime = Number.MAX_VALUE;
        return queryResult;
    }

    getShockEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
    }

    getAshEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBeachOctopus", 1160);
        }
    }

    static findQueuedActionOfType(outResult) {
        let rtClass = 0, isMatch = 0, queryResultNext = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        let queryResult = ZombieBeachOctopus.getZombieWithActionsProps();
        workItem = Memory.readInt64(queryResult, 568);
        workItemNext = Memory.readInt64(queryResult, 576);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                if (resolvedEntity != 0) {
                    rtClass = ZombieBeachOctopus.getStaticClass();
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

    static processMeleeEatTick(zombie, target) {
        let workItemExtra = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, allocatedBuffer = 0, queryResultNext = 0, queryResult = 0, computedMetricNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        zombie.buildMeleeAttackDamage(localData);
        ZombieBeachOctopus.processEntityLogicVariant40(zombie, target, localData, 1);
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
                        ZombieBeachOctopus.processEntityLogicVariant60(workItemAlt);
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
                return ZombieBeachOctopus.processEntityLogicVariant41(zombie, target, context);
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
                return ZombieBeachOctopus.processEntityLogicVariant42(zombie, workItemNext, context, (workItem));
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

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieBeachOctopus.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieBeachOctopus.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieBeachOctopus.staticDescriptorSecondary);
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
            ZombieBeachOctopus.registerReflectionVariant2();
            result = Memory.readInt64(ZombieBeachOctopus.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 184);
        }
    }

}
