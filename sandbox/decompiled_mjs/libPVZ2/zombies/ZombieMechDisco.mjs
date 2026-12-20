/**
 * ZombieMechDisco extends ZombieMech
 * Hierarchy: ZombieMechDisco -> ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieMechDisco extends ZombieMech {
    constructor() {
        super();
        this.countdown = null;
        this.dancers = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieMechDisco.ClassDescriptor;
        this.secondaryInterface = ZombieMechDisco.ClassDescriptor + 1736;
        workItem = this.dancers;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.dancers;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = ZombieMech.ClassDescriptor;
                this.secondaryInterface = ZombieMech.ClassDescriptor + 1688;
                WeakRef.clear(this.stunDamageEffect);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = ZombieMech.ClassDescriptor;
        this.secondaryInterface = ZombieMech.ClassDescriptor + 1688;
        WeakRef.clear(this.stunDamageEffect);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieMechDisco.ClassDescriptor;
        this.secondaryInterface = ZombieMechDisco.ClassDescriptor + 1736;
        workItem = this.dancers;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.dancers;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = ZombieMech.ClassDescriptor;
                this.secondaryInterface = ZombieMech.ClassDescriptor + 1688;
                WeakRef.clear(this.stunDamageEffect);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = ZombieMech.ClassDescriptor;
        this.secondaryInterface = ZombieMech.ClassDescriptor + 1688;
        WeakRef.clear(this.stunDamageEffect);
        super.destroy();
        return Memory.release(this);
    }

    onSpawned() {
        let rtClass = 0, rtClassNext = 0;
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = this.getZombieMechDiscoProps();
        this.countdown = Memory.readInt32(queryResult, 620);
        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        if (Memory.readInt64(ZombieMechDisco.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieMechDisco.staticDescriptorPrimary, rtClass);
            rtClassNext = GameSubSystem.getStaticClass();
            rtClass.initializeRtClass("ZombieMechDiscoSubsystem", rtClassNext, ZombieMechDiscoSubsystem.createInstance);
            ZombieMechDisco.registerReflectionVariant3();
        }
        let queryResultNext = Board.spawnGridItemAtCell(workItem);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        ZombieMechDisco.getZombieMechDisco(queryResultNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = super.onSpawned();
        this.damageState = 0;
        return queryResultAlt;
    }

    enterStateWalk(stateContext) {
        let queryResult = 0;
        let workItem = 0;
        workItem = stateContext;
        if (workItem == 18) {
            queryResult = this.getZombieMechDiscoProps();
            this.countdown = Memory.readInt32(queryResult, 620);
        }
        return super.enterStateWalk(workItem);
    }

    updateStateWalk() {
        let queryResultNext = 0, queryResultAlt = 0;
        let timeMgr = 0;
        let queryResult = this.processEntityLogic();
        if ((queryResult & 1) != 0) {
            queryResultNext = Zombie.isDyingOrDead(this);
            if ((queryResultNext & 1) == 0) {
                queryResultAlt = Zombie.hasSecondaryEatTarget(this);
                if ((queryResultAlt & 1) == 0) {
                    timeMgr = TimeManager.getInstance();
                    this.countdown = this.countdown - timeMgr.deltaTime;
                    if ((this.countdown - timeMgr.deltaTime) <= 0.0) {
                        this.enterState("ZS_DiscoMech_Dancing");
                    }
                }
            }
        }
        return super.updateStateWalk();
    }

    updateWaterSubmersion() {
        this.processConditionEffect();
        return super.updateWaterSubmersion();
    }

    onDeathCleanup() {
        return this.processConditionEffect();
    }

    enterStateDiscoMechDancing() {
        let queryResultExtra = 0, queryResultSeventh = 0, isMatch = 0, isMatchNext = 0, queryResultEighth = 0, isMatchAlt = 0, entityWeakRefSixth = 0;
        let result = 0, typeDirectory = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        let queryResult = this.getZombieMechDiscoProps();
        this.countdown = Memory.readInt32(queryResult, 624);
        typeDirectory = Memory.readInt64(ZombieMechDisco.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResultNext = Engine.executeHelperVariant20((typeDirectory + 8), "future_jetpack_disco");
        resolvedEntity = queryResultNext;
        if ((typeDirectory + 16) != resolvedEntity) {
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntity + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefExtra);
        }
        typeDirectory = this.cachedHandle;
        resolvedEntity = this.dancers;
        if (typeDirectory != resolvedEntity) {
            do {
                WeakRef.clear(typeDirectory - 8);
                typeDirectory = typeDirectory - 8;
            } while (resolvedEntity != typeDirectory);
        }
        this.cachedHandle = resolvedEntity;
        WeakRef.initEmpty(entityWeakRefAux);
        result = this.cachedHandle;
        typeDirectory = this.dancers;
        if (result < this.cachedHandleSecondary) {
            WeakRef.copyHandle(result, entityWeakRefAux);
            this.cachedHandle = this.cachedHandle + 8;
        } else {
            Engine.invokeCopyHandleHelper(typeDirectory, entityWeakRefAux);
        }
        WeakRef.clear(entityWeakRefAux);
        WeakRef.initEmpty(entityWeakRefAux);
        result = this.cachedHandle;
        if (result < this.cachedHandleSecondary) {
            WeakRef.copyHandle(result, entityWeakRefAux);
            this.cachedHandle = this.cachedHandle + 8;
        } else {
            Engine.invokeCopyHandleHelper(typeDirectory, entityWeakRefAux);
        }
        WeakRef.clear(entityWeakRefAux);
        WeakRef.initEmpty(entityWeakRefAux);
        result = this.cachedHandle;
        if (result < this.cachedHandleSecondary) {
            WeakRef.copyHandle(result, entityWeakRefAux);
            this.cachedHandle = this.cachedHandle + 8;
        } else {
            Engine.invokeCopyHandleHelper(typeDirectory, entityWeakRefAux);
        }
        WeakRef.clear(entityWeakRefAux);
        WeakRef.initEmpty(entityWeakRefAux);
        result = this.cachedHandle;
        if (result < this.cachedHandleSecondary) {
            WeakRef.copyHandle(result, entityWeakRefAux);
            this.cachedHandle = this.cachedHandle + 8;
        } else {
            Engine.invokeCopyHandleHelper(typeDirectory, entityWeakRefAux);
        }
        WeakRef.clear(entityWeakRefAux);
        let gridRow = Board.pixelToRow(this.positionY);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefExtra);
        let queryResultAlt = ZombieMechDisco.processDropLogicFifth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, 0, 6, -1);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultAlt + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign(Memory.readInt64(typeDirectory), entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAux = ZombieMechDisco.processDropsOnBoardLogicSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), (gridRow - 1));
        resolvedEntity = gridRow;
        workItemNext = engine.app;
        if ((queryResultAux & 1) != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
            queryResultExtra = ZombieMechDisco.processDropLogicFifth(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472), entityWeakRef, 0, 6, -1);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (queryResultExtra + 8));
            WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
            WeakRef.assign((Memory.readInt64(typeDirectory) + 8), entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRef);
        }
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefExtra);
        let queryResultFifth = ZombieMechDisco.processDropLogicFifth(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472), entityWeakRefFifth, 0, 6, -1);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultFifth + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign((Memory.readInt64(typeDirectory) + 16), entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefFifth);
        let queryResultSixth = ZombieMechDisco.processDropsOnBoardLogicSecondary(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472), ((resolvedEntity) + 1));
        if ((queryResultSixth & 1) != 0) {
            WeakRef.initEmpty("future_jetpack_disco");
            WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefExtra);
            queryResultSeventh = ZombieMechDisco.processDropLogicFifth(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472), entityWeakRefSixth, 0, 6, -1);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (queryResultSeventh + 8));
            WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
            WeakRef.assign((Memory.readInt64(typeDirectory) + 24), entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefSixth);
        }
        workItem = 0;
        workItemNext = 18446744073709551615;
        computedMetric = Number.MAX_VALUE;
        do {
            isMatch = WeakRef.isValid(Memory.readInt64(typeDirectory) + workItem);
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(Memory.readInt64(typeDirectory) + workItem);
                isMatchNext = this.hasCondition("hypnotized");
                if ((isMatchNext & 1) != 0) {
                    Zombie.applyCondition(resolvedEntity, "hypnotized", 0, computedMetricNext, 0.0);
                }
                Zombie.enterState(resolvedEntity, 16, 0);
                Engine.executeHelperVariant113(resolvedEntity, this.teamFlags);
                queryResultEighth = this.processRomanMedusaPetrifyDefLogicTertiary();
                Zombie.getAnimRig(resolvedEntity, queryResultEighth);
                isMatchAlt = this.hasCondition("shrunken");
                if ((isMatchAlt & 1) != 0) {
                    Zombie.applyCondition(resolvedEntity, "shrunken", 0, computedMetricNext, 0.0);
                }
            }
            workItem = workItem + 8;
            workItemNext = workItemNext + 1;
        } while (workItemNext < 3);
        this.processMechDiscoLogicSecondary(0.0);
        Zombie.getAnimRig(this);
        ZombieMechDisco.processDanceStart();
        let queryResultNinth = this.getZombieMechDiscoProps();
        BoardEntity.playSound(this, (queryResultNinth + 632), 0.0);
        let queryResultTenth = WeakRef.clear(entityWeakRefExtra);
        return queryResultTenth;
    }

    updateStateDiscoMechDancing() {
        let queryResultNext = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        result = queryResult;
        if ((result & 1) != 0) {
            timeMgr = this.cachedHandle;
            workItem = this.dancers;
            if (timeMgr != workItem) {
                do {
                    queryResultNext = WeakRef.clear(timeMgr - 8);
                    result = queryResultNext;
                    timeMgr = timeMgr - 8;
                } while (workItem != timeMgr);
            }
            this.cachedHandle = workItem;
            return result;
        }
        timeMgr = TimeManager.getInstance();
        this.countdown = this.countdown - timeMgr.deltaTime;
        if ((this.countdown - timeMgr.deltaTime) > 0.0) {
            return result;
        }
        return this.enterState("ZS_DiscoMech_DanceCooldown");
    }

    exitStateDiscoMechDancing(stateContext) {
        let queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = this;
        if (stateContext == 16) {
            entityWeakRef = this.cachedHandle;
            workItem = this.dancers;
            if (entityWeakRef != workItem) {
                do {
                    queryResult = WeakRef.clear(entityWeakRef - 8);
                    result = queryResult;
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
            }
            this.cachedHandle = workItem;
        }
        return result;
    }

    enterStateDiscoMechDanceCooldown() {
        let entityWeakRef = 0, workItem = 0;
        entityWeakRef = this.cachedHandle;
        workItem = this.dancers;
        if (entityWeakRef != workItem) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        this.cachedHandle = workItem;
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 1);
        return animRig;
    }

    updateStateDiscoMechDanceCooldown() {
        let result = 0;
        let animRig = Zombie.getAnimRig(this);
        result = animRig;
        if ((Memory.readUint8(result, 664)) != 0) {
            return result;
        }
        return this.requestWalkState();
    }

    exitStateDiscoMechDanceCooldown() {
        return;
    }

    static processEntityLogic(zombie) {
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        if (((Memory.readUint8(zombie, 104)) & BitUtils.bitMask(2)) == 0) {
            zombie.getCollisionRect(localDataAlt);
            Memory.writeInt32(zombie, 88, localDataAlt);
            Memory.writeInt32(zombie, 92, localDataAux);
            Memory.writeInt32(zombie, 104, ((Memory.readInt32(zombie, 104)) | 4));
            Memory.writeInt32(zombie, 96, localData);
            Memory.writeInt32(zombie, 100, localDataNext);
            workItem = localDataAux;
            computedMetric = localDataAlt;
            computedMetricNext = localData;
            computedMetricAlt = localDataNext;
        } else {
            workItem = Memory.readInt32(zombie, 92);
            computedMetric = zombie.renderScale;
            computedMetricNext = zombie.facingDirection;
            computedMetricAlt = zombie.teamFlags;
        }
        let workItemNext = (((computedMetricNext) + (computedMetric)) + 25) | ((workItem) + (computedMetricAlt));
        workItem = (workItem) < 601;
        computedMetric = (computedMetric) < 826;
        computedMetricNext = workItemNext >= 0;
        return (workItem) & ((computedMetric) & (computedMetricNext));
    }

    static processDropLogicFourth(zombie, target, context) {
        let queryResultNext = 0, computedMetricEighth = 0, computedMetricNinth = 0, queryResultAlt = 0, allocatedBuffer = 0, workItemFifth = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0, computedMetricSeventh = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = ZombieMechDisco.processMechDiscoLogic(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if ((queryResult & 1) == 0) {
            resolvedEntity = WeakRef.resolve(target);
            workItem = resolvedEntity + 8;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
            } else {
            }
            Engine.executeHelperVariant156("No valid row to add zombie of type %s, THIS WILL CAUSE AN ASSERT");
        }
        workItemNext = Memory.readInt64(zombie, 1040);
        resolvedEntity = WeakRef.resolve(zombie + 984);
        if ((Memory.readUint8(resolvedEntity, 436)) != 0) {
            computedMetricAlt = Memory.readFloat32(workItemNext, 168);
            computedMetricAux = Memory.readFloat32(workItemNext, 172);
        } else {
            Engine.executeHelperVariant60();
            ZombieMechDisco.processMechDiscoLogicSixth();
            queryResultNext = ZombieMechDisco.processMechDiscoLogicFifth();
            computedMetricEighth = Memory.readFloat32((Memory.readInt64(workItemNext, 120)) + (((queryResultNext - 1) << 32) >> 30));
            computedMetricNinth = Memory.readFloat32((Memory.readInt64(workItemNext, 144)) + (((queryResultNext - 1) << 32) >> 30));
            computedMetricAlt = Math.max(computedMetricEighth, 0.0);
            computedMetricAux = Math.max(computedMetricNinth, 0.0);
        }
        resolvedEntity = 0;
        workItemAlt = 436;
        workItemExtra = TimeMgr.ClassDescriptor;
        computedMetricExtra = 0.01;
        computedMetricFifth = 1.0;
        do {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, target);
            queryResultAlt = ZombieMechDisco.processZombossSpawnLogicEighth(zombie, (resolvedEntity), entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            computedMetricNext = 0.0;
            if ((queryResultAlt & 1) != 0) {
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, workItemExtra);
                    workItemNext = allocatedBuffer;
                }
                computedMetric = workItemNext.entityFlags - Memory.readFloat32((zombie + (resolvedEntity << 2)) + 412);
                computedMetricSixth = computedMetricSeventh;
                if (computedMetric > 0.0) {
                    computedMetricSixth = elapsedDuration;
                    if (computedMetric >= computedMetricAlt) {
                        computedMetricSixth = computedMetricSeventh;
                        if (computedMetric < computedMetricAux) {
                            computedMetricNext = (computedMetricAux != 0.0) ? computedMetricAux : computedMetric;
                            computedMetricNext = computedMetric / computedMetricNext;
                        }
                    }
                }
            }
            Memory.writeFloat32(zombie + workItemAlt, computedMetricNext);
            workItemFifth = resolvedEntity < 4;
            resolvedEntity = resolvedEntity + 1;
            workItemAlt = workItemAlt + 16;
        } while (workItemFifth);
        let queryResultAux = ZombieMechDisco.processMechDiscoLogicSeventh((zombie + 432), 5, context);
        return queryResultAux;
    }

    static processDropLogicFifth(zombie, target, context, options) {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = ZombieMechDisco.processDropLogicFourth(zombie, entityWeakRef, 0);
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        let queryResultNext = ZombieMechDisco.processZombieSpawn(zombie, entityWeakRefNext, queryResult, context, options, workItem);
        WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processZombieSpawn(zombie, target, context, options) {
        let workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = Board.spawnZombieByType(zombie, entityWeakRef, options, workItem, workItemNext);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = Engine.invokeGetInstanceHelperVariant11(Memory.readInt64(zombie, 992));
        let queryResultAlt = queryResultNext.onScaleOrStateChanged(context);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(ZombieMechDisco.staticDescriptorPrimary));
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataAlt, queryResultAux, localDataAlt);
        Memory.writeFloat32(localData, (randomRoll + queryResultAlt));
        Memory.writeFloat32(localDataNext, ((context * 76) + 222));
        BoardEntity.setPosition3D(queryResult, localData);
        return queryResult;
    }

    static processMechDiscoLogic(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let workItem = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = ZombieMechDisco.processZombossSpawnLogicEighth(zombie, 0, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = zombie;
        if ((queryResult & 1) == 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            queryResultNext = ZombieMechDisco.processZombossSpawnLogicEighth(zombie, 1, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if ((queryResultNext & 1) == 0) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, target);
                queryResultAlt = ZombieMechDisco.processZombossSpawnLogicEighth(zombie, 2, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((queryResultAlt & 1) == 0) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, target);
                    queryResultAux = ZombieMechDisco.processZombossSpawnLogicEighth(zombie, 3, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    if ((queryResultAux & 1) == 0) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, target);
                        queryResultExtra = ZombieMechDisco.processZombossSpawnLogicEighth(zombie, 4, entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        workItem = queryResultExtra;
                        return (workItem) & 1;
                    }
                }
            }
        }
        return 1;
        return 1;
    }

    static processZombossSpawnLogicEighth(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = target;
        workItemNext = zombie;
        if ((workItem & BitUtils.bitMask(31)) == 0) {
            if ((Memory.readInt32(zombie, 220)) > (workItem)) {
                if ((Memory.readInt32((zombie + (workItem << 2)) + 392)) != 0) {
                    resolvedEntity = WeakRef.resolve(context);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 224));
                    queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogic((resolvedEntity + 244), 0, entityWeakRef, (resolvedEntity + 8), 1);
                    WeakRef.clear(entityWeakRef);
                    if (((Memory.readInt32(queryResult, 292)) - 1) <= (workItem)) {
                        queryResultNext = Engine.invokeGetInstanceHelperVariant11(Memory.readInt64(zombie, 992));
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, context);
                        queryResultAlt = queryResultNext.getRenderSortOrder((workItem), entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        workItem = queryResultAlt;
                        return (workItem) & 1;
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processDropsOnBoardLogicSecondary(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((workItem & BitUtils.bitMask(31)) == 0) {
            if ((Memory.readInt32(result, 220)) <= (workItem)) {
                return 0;
            }
            return (Memory.readInt32((result + (workItem << 2)) + 392)) != 0;
        }
        return 0;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieMech", 1120);
        }
        StateMachineTableBuilder.registerClassStates(ZombieFutureProtector.getStaticClass(), [
            { stateId: 17, name: "ZS_Protector_ActivatingShield", onEnter: "enterStateActivatingShield", onUpdate: "updateStateActivatingShield", onExit: "exitStateActivatingShield" },
            { stateId: 18, name: "ZS_Protector_DeactivatingShield", onEnter: "enterStateDeactivatingShield", onUpdate: "updateStateDeactivatingShield", onExit: "exitStateDeactivatingShield" },
            { stateId: 16, name: "ZS_MECH_EMPeachStun", onEnter: "enterStateEMPeachStun", onUpdate: "updateStateEMPeachStun", onExit: "exitStateEMPeachStun" },
        ]);
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieMechDisco.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieMechDisco.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieMechDisco.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3408, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieMech", rtClassAlt, ZombieMech.createInstance);
                ZombieMechDisco.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3408);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieMechDisco", workItem, ZombieMechDisco.createInstance);
            ZombieMechDisco.registerReflectionVariant2();
            result = Memory.readInt64(ZombieMechDisco.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieMechDisco", 1152);
        }
        StateMachineTableBuilder.registerClassStates(ZombieMechDisco.getStaticClass(), [
            { stateId: 16, name: "ZS_MECH_EMPeachStun", onEnter: "enterStateEMPeachStun", onUpdate: "updateStateEMPeachStun", onExit: "exitStateEMPeachStun" },
            { stateId: 17, name: "ZS_DiscoMech_Dancing", onEnter: "enterStateDiscoMechDancing", onUpdate: "updateStateDiscoMechDancing", onExit: "exitStateDiscoMechDancing" },
            { stateId: 18, name: "ZS_DiscoMech_DanceCooldown", onEnter: "enterStateDiscoMechDanceCooldown", onUpdate: "updateStateDiscoMechDanceCooldown", onExit: "exitStateDiscoMechDanceCooldown" },
        ]);
    }

    getZombieMechDiscoProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombieMechDisco.getStaticClassVariant3();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static getZombieMechDisco(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, queryResultExtra = 0, entityWeakRefNext = 0;
        let result = 0, audioMgr = 0, entityWeakRef = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        entityWeakRef = target;
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        if (workItem != 0) {
            rtClass = ZombieMechDisco.getStaticClass();
            isMatchNext = workItem.isInstanceOf(rtClass);
            if ((isMatchNext & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, target);
                entityWeakRef = zombie.positionX;
                if (entityWeakRef != zombie.positionZ) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                    Memory.writeInt64(zombie, 24, (zombie.positionX + 8));
                    if ((Memory.readUint8(zombie, 41)) != 0) {
                        WeakRef.clear(entityWeakRefNext);
                        queryResultExtra = ZombieMechDisco.playFutureDiscoMusicStopSound(zombie);
                        return queryResultExtra;
                    }
                    Memory.writeUint8(zombie, 41, 1);
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    AudioSystem.playEvent(audioMgr, "Play_Zomb_Future_Disco_Intro", 0);
                    WeakRef.clear(entityWeakRefNext);
                    queryResultExtra = ZombieMechDisco.playFutureDiscoMusicStopSound(zombie);
                    return queryResultExtra;
                }
                ZombieMechDisco.processMechDiscoLogicTertiary((zombie + 16), entityWeakRefNext);
                if ((Memory.readUint8(zombie, 41)) == 0) {
                    Memory.writeUint8(zombie, 41, 1);
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    AudioSystem.playEvent(audioMgr, "Play_Zomb_Future_Disco_Intro", 0);
                }
                WeakRef.clear(entityWeakRefNext);
            }
        }
        queryResultExtra = ZombieMechDisco.playFutureDiscoMusicStopSound(zombie);
        return queryResultExtra;
    }

    processMechDiscoLogicSecondary(duration) {
        let computedMetricExtra = 0, computedMetricFifth = 0, targetX = 0, computedMetricSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false;
        let isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        result = this;
        workItem = this.dancers;
        shouldJumpFourth = false;
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || (result.cachedHandle != result.dancers)) {
                enterBranchSixth = Boolean(enterBranchFifth);
                if (!enterBranchSixth) {
                    workItemNext = 0;
                    workItemAlt = 0;
                    computedMetric = 1.5707964;
                    computedMetricAux = simd_pack_f32x2(64.0, 76.0);
                    computedMetricAlt = 0.0;
                    shouldJumpThird = false;
                }
                do {
                    if (!enterBranchSixth) {
                        isMatch = WeakRef.isValid(workItem + workItemNext);
                        result = isMatch;
                        shouldJumpSecond = false;
                        if ((result & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(this.dancers + workItemNext);
                            queryResult = Zombie.isDyingOrDead(resolvedEntity);
                            shouldJumpFirst = false;
                            if ((queryResult & 1) == 0) {
                                resolvedEntity = WeakRef.resolve(this.dancers + workItemNext);
                                queryResultNext = ZombieMechDisco.processMechDiscoLogicFourth(resolvedEntity);
                                if ((queryResultNext & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.assign((this.dancers + workItemNext), entityWeakRef);
                                queryResultAlt = WeakRef.clear(entityWeakRef);
                                result = queryResultAlt;
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                            break;
                        }
                    }
                    enterBranchFifth = false;
                    workItem = this.dancers;
                    workItemNext = workItemNext + 8;
                    workItemAlt = workItemAlt + 1;
                } while (((this.cachedHandle - workItem) >> 3) > workItemAlt);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (!shouldJumpFourth) {
                return result;
            }
            computedMetricExtra = Math.sin((((workItemAlt) + 1) * computedMetric) + duration);
            Memory.writeFloat64(localDataNext, computedMetricExtra);
            computedMetricFifth = Math.cos((((workItemAlt) + 1) * computedMetric) + duration);
            Memory.writeFloat64(localData, computedMetricFifth);
            resolvedEntity = WeakRef.resolve(this.dancers + workItemNext);
            targetX = simd_pack_f32x2(((Memory.readFloat32(localDataNext) * computedMetricNext) + this.positionX), ((Memory.readFloat32(localData) * simd_lane_f32(computedMetricAux, 1)) + this.positionY));
            Memory.writeFloat32(entityWeakRef, ((Memory.readFloat32(localDataNext) * computedMetricNext) + this.positionX));
            Memory.writeFloat32(localDataAlt, ((Memory.readFloat32(localData) * simd_lane_f32(computedMetricAux, 1)) + this.positionY));
            Memory.writeFloat32(localDataAux, (this.positionZ + computedMetricAlt));
            computedMetricSixth = resolvedEntity.setPosition(entityWeakRef, targetX, (this.positionZ + computedMetricAlt), simd_pack_f32x2((Memory.readFloat32(localDataNext) * computedMetricNext), (Memory.readFloat32(localData) * simd_lane_f32(computedMetricAux, 1))));
            result = computedMetricSixth;
            enterBranchFifth = true; continue;
            break;
        }
    }

    static processDanceStart(zombie) {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Memory.writeUint8(zombie, 664, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onDanceStartEnd");
        zombie.onDamageTaken("dance_start", 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    processConditionEffect() {
        let queryResultNext = 0;
        let shouldJumpFirst = false;
        let isMatch = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        result = this;
        resolvedEntity = this.cachedHandle;
        workItemAlt = this.dancers;
        if (result.cachedHandle != result.dancers) {
            workItem = 0;
            workItemNext = 0;
            computedMetric = Number.MAX_VALUE;
            do {
                isMatch = WeakRef.isValid(workItemAlt + workItem);
                result = isMatch;
                if ((result & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(this.dancers + workItem);
                    Zombie.applyCondition(resolvedEntity, "suiciding", 0, computedMetricNext, 0.0);
                    resolvedEntity = WeakRef.resolve(this.dancers + workItem);
                    queryResultNext = Zombie.resetToIdleAction(resolvedEntity, 0);
                    result = queryResultNext;
                }
                resolvedEntity = this.cachedHandle;
                workItem = workItem + 8;
                workItemNext = workItemNext + 1;
                workItemAlt = this.dancers;
            } while (((resolvedEntity - workItemAlt) >> 3) > workItemNext);
        }
        do {
            shouldJumpFirst = false;
            if (workItemAlt != resolvedEntity) {
                queryResult = WeakRef.clear(resolvedEntity - 8);
                result = queryResult;
                resolvedEntity = resolvedEntity - 8;
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        this.cachedHandle = workItemAlt;
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieMechDiscoSubsystem", 48);
        }
    }

    static playFutureDiscoMusicStopSound(zombie) {
        let queryResult = 0, workItem = 0;
        let result = 0, audioMgr = 0;
        result = zombie;
        if ((result.gridCol) != 0) {
            if ((workItem & 4) == 0) {
                return result;
            }
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            queryResult = AudioSystem.playEvent(audioMgr, "Play_Zomb_Future_Disco_Music_Stop", 0);
            Memory.writeUint8(zombie, 40, 0);
            return queryResult;
        }
        if ((workItem & 4) == 0) {
            if ((Memory.readUint8(zombie, 42)) != 0) {
                Memory.writeUint8(zombie, 40, 1);
            }
        }
        return result;
    }

    static processMechDiscoLogicTertiary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processRomanMedusaPetrifyDefLogicTertiary(zombie) {
        return Memory.readInt32(zombie, 372);
    }

    static processMechDiscoLogicFourth(zombie) {
        if ((Memory.readUint8(Memory.readInt64(zombie, 640))) != 0) {
            (zombie + 560).destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
        }
        return Memory.readFloat32(zombie, 616) < 1.0;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieMechDisco.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieMechDisco.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieMechDisco.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieMechProps", workItem, ZombieMechProps.createInstance);
            ZombieMechProps.registerReflection();
            result = Memory.readInt64(ZombieMechDisco.staticDescriptorPrimary);
        }
        return result;
    }

    static getStaticClassVariant3() {
        if (!ZombieMechDiscoProps._cachedRtClass) {
            ZombieMechDiscoProps._cachedRtClass = RtClass.create("ZombieMechDiscoProps", ZombieMech.getStaticClass());
            ZombieMechDiscoProps.registerReflection();
        }
        return ZombieMechDiscoProps._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieMechDiscoProps", 656);
        }
    }

    static processMechDiscoLogicFifth(zombie) {
        return Memory.readInt16(zombie, 8);
    }

    static processMechDiscoLogicSixth(zombie) {
        return zombie + 816;
    }

    static processMechDiscoLogicSeventh(zombie, target, context) {
        let vl6_1_y = 0, computedMetricSlot18 = 0, vl12_1_y = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let workItem = 0, vl6_3_x = 0, vl6_4_y = 0, queryResult = 0, vl12_3_x = 0, vl12_4_y = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0, computedMetricNinth = 0.0, computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0, computedMetricSlot14 = 0.0;
        let computedMetricSlot15 = 0.0, elapsedDuration = 0.0, computedMetricSlot16 = 0.0, elapsedDurationNext = 0.0, computedMetricSlot17 = 0.0;
        workItemSixth = context;
        workItemTenth = target;
        shouldJumpSecond = false;
        shouldJumpFourth = false;
        shouldJumpSixth = false;
        shouldJumpEighth = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            shouldJumpFifth = false;
            shouldJumpSeventh = false;
            shouldJumpStep9 = false;
            if (workItemTenth >= 1) {
                workItemSeventh = workItemTenth;
                workItemEighth = zombie + 4;
                workItemNinth = workItemTenth;
                computedMetricExtra = 0.0;
                do {
                    workItem = workItemEighth;
                    workItemEighth = workItemEighth + 16;
                    workItemNinth = workItemNinth - 1;
                    computedMetricExtra = computedMetricExtra + Memory.readFloat32(workItem);
                } while (workItemNinth != 0);
                computedMetricFifth = 1.0;
                computedMetricSlot12 = 1.0 / computedMetricExtra;
                if ((workItemTenth) < 1) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    workItemEighth = zombie + 8;
                    computedMetricExtra = 0.0;
                    computedMetricSixth = 0.000001;
                    computedMetricSlot16 = 1.1920931763942377e-7;
                    computedMetricEighth = 100.0;
                    computedMetricNinth = 0.01;
                    elapsedDurationNext = simd_pack_f32x2(1.0, 1.0);
                    do {
                        computedMetricSlot11 = computedMetricSlot12 * Memory.readFloat32(workItemEighth - 4);
                        computedMetricSlot13 = 0.0;
                        if (computedMetricSlot11 >= computedMetricSixth) {
                            vl6_1_y = (Memory.readFloat32(workItemEighth, 4) + simd_lane_f32(elapsedDurationNext, 1)) - ((computedMetricFifth / computedMetricSlot11) + (computedMetricFifth / computedMetricSlot11));
                            computedMetricSlot18 = simd_pack_f32x2((((Memory.readFloat32(workItemEighth) + computedMetricTenth) - (computedMetricFifth / computedMetricSlot11)) / (computedMetricFifth / computedMetricSlot11)), (vl6_1_y / ((computedMetricFifth / computedMetricSlot11) + (computedMetricFifth / computedMetricSlot11))));
                            vl6_3_x = (((Memory.readFloat32(workItemEighth) + computedMetricTenth) - (computedMetricFifth / computedMetricSlot11)) / (computedMetricFifth / computedMetricSlot11)) + (((Memory.readFloat32(workItemEighth) + computedMetricTenth) - (computedMetricFifth / computedMetricSlot11)) / (computedMetricFifth / computedMetricSlot11));
                            vl6_4_y = (vl6_1_y / ((computedMetricFifth / computedMetricSlot11) + (computedMetricFifth / computedMetricSlot11))) + (vl6_1_y / ((computedMetricFifth / computedMetricSlot11) + (computedMetricFifth / computedMetricSlot11)));
                            computedMetricSlot13 = ((((vl6_3_x + computedMetricTenth) * computedMetricSeventh) + ((vl6_4_y + simd_lane_f32(elapsedDurationNext, 1)) * simd_lane_f32(computedMetricSlot16, 1))) > computedMetricNinth) ? Math.min((((vl6_3_x + computedMetricTenth) * computedMetricSeventh) + ((vl6_4_y + simd_lane_f32(elapsedDurationNext, 1)) * simd_lane_f32(computedMetricSlot16, 1))), computedMetricEighth) : computedMetricNinth;
                            computedMetricSlot13 = computedMetricSlot11 * computedMetricSlot13;
                        }
                        workItemSeventh = workItemSeventh - 1;
                        workItemEighth = workItemEighth + 16;
                        computedMetricExtra = computedMetricExtra + computedMetricSlot13;
                    } while (workItemSeventh != 0);
                    if (workItemSixth == 0) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        queryResult = Engine.executeHelperVariant193(workItemSixth);
                        workItemEighth = (workItemTenth) - 1;
                        computedMetricExtra = queryResult;
                        if (workItemEighth <= 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            workItemSeventh = 0;
                            workItemEighth = workItemEighth;
                            workItemNinth = zombie + 8;
                            computedMetricFifth = 0.000001;
                            elapsedDuration = 1.1920931763942377e-7;
                            computedMetricSeventh = 100.0;
                            computedMetricEighth = 0.01;
                            computedMetricNinth = 0.0;
                            computedMetricTenth = 1.0;
                            computedMetricSlot17 = simd_pack_f32x2(1.0, 1.0);
                            do {
                                computedMetricSlot13 = computedMetricSlot12 * Memory.readFloat32(workItemNinth - 4);
                                computedMetricSlot14 = 0.0;
                                if (computedMetricSlot13 >= computedMetricFifth) {
                                    vl12_1_y = (Memory.readFloat32(workItemNinth, 4) + simd_lane_f32(computedMetricSlot17, 1)) - ((computedMetricTenth / computedMetricSlot13) + (computedMetricTenth / computedMetricSlot13));
                                    computedMetricSlot19 = simd_pack_f32x2((((Memory.readFloat32(workItemNinth) + computedMetricSlot11) - (computedMetricTenth / computedMetricSlot13)) / (computedMetricTenth / computedMetricSlot13)), (vl12_1_y / ((computedMetricTenth / computedMetricSlot13) + (computedMetricTenth / computedMetricSlot13))));
                                    vl12_3_x = (((Memory.readFloat32(workItemNinth) + computedMetricSlot11) - (computedMetricTenth / computedMetricSlot13)) / (computedMetricTenth / computedMetricSlot13)) + (((Memory.readFloat32(workItemNinth) + computedMetricSlot11) - (computedMetricTenth / computedMetricSlot13)) / (computedMetricTenth / computedMetricSlot13));
                                    vl12_4_y = (vl12_1_y / ((computedMetricTenth / computedMetricSlot13) + (computedMetricTenth / computedMetricSlot13))) + (vl12_1_y / ((computedMetricTenth / computedMetricSlot13) + (computedMetricTenth / computedMetricSlot13)));
                                    computedMetricSlot14 = ((((vl12_3_x + computedMetricSlot11) * computedMetricSixth) + ((vl12_4_y + simd_lane_f32(computedMetricSlot17, 1)) * simd_lane_f32(elapsedDuration, 1))) > computedMetricEighth) ? Math.min((((vl12_3_x + computedMetricSlot11) * computedMetricSixth) + ((vl12_4_y + simd_lane_f32(computedMetricSlot17, 1)) * simd_lane_f32(elapsedDuration, 1))), computedMetricSeventh) : computedMetricEighth;
                                    computedMetricSlot14 = computedMetricSlot13 * computedMetricSlot14;
                                }
                                computedMetricNinth = computedMetricNinth + computedMetricSlot14;
                                if (computedMetricExtra <= computedMetricNinth) break stepGuard;
                                workItemSeventh = workItemSeventh + 1;
                                workItemNinth = workItemNinth + 16;
                            } while (workItemSeventh < workItemEighth);
                        }
                    }
                }
            } else {
                computedMetricSlot12 = INFINITY;
                computedMetricExtra = 0.0;
                if (workItemSixth != 0) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    computedMetricSlot20 = RandomGenerator.getGlobal(computedMetricExtra, 0.0);
                    computedMetric = (((Memory.readInt64(computedMetricSlot20, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    computedMetricNext = (((Memory.readInt64(computedMetricSlot20, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    computedMetricAlt = Memory.readInt64(computedMetricSlot20 + (((Memory.readInt64(computedMetricSlot20, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
                    computedMetricAux = Memory.readInt64(computedMetricSlot20 + (((Memory.readInt64(computedMetricSlot20, 4992) + 397) - ((computedMetricNext >> 1) * 624)) << 3));
                    workItemNext = (computedMetricAlt & 2147483646) | (Memory.readInt64(computedMetricSlot20 + (Memory.readInt64(computedMetricSlot20, 4992) << 3)) & 18446744071562067968);
                    Memory.writeInt64(computedMetricSlot20 + (Memory.readInt64(computedMetricSlot20, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricAux) ^ (workItemNext >> 1)));
                    Memory.writeInt64(computedMetricSlot20, 4992, ((Memory.readInt64(computedMetricSlot20, 4992) + 1) - ((computedMetric >> 1) * 624)));
                    workItemAlt = ((Memory.readInt64(computedMetricSlot20 + (Memory.readInt64(computedMetricSlot20, 4992) << 3))) >> 11) & 4294967295;
                    workItemAux = 2636928640 & ((workItemAlt ^ Memory.readInt64(computedMetricSlot20 + (Memory.readInt64(computedMetricSlot20, 4992) << 3))) << 7);
                    workItemExtra = 4022730752 & ((workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricSlot20 + (Memory.readInt64(computedMetricSlot20, 4992) << 3)))) << 15);
                    workItemFifth = workItemExtra ^ (workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricSlot20 + (Memory.readInt64(computedMetricSlot20, 4992) << 3))));
                    computedMetricSlot21 = (Math.max(computedMetricExtra, 0.0) - Math.min(computedMetricExtra, 0.0)) * ((workItemFifth ^ (workItemFifth >> 18)) * 2.3283064e-10);
                    workItemEighth = (workItemTenth) - 1;
                    computedMetricExtra = Math.min(computedMetricExtra, 0.0) + computedMetricSlot21;
                    if (workItemEighth > 0) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        workItemSeventh = 0;
                    }
                }
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                }
            }
        }
        if ((workItemTenth) >= 1) {
            workItemEighth = workItemTenth;
            workItemNinth = zombie + 8;
            computedMetricSlot15 = simd_pack_f32x2(1.0, 1.0);
            do {
                if (Memory.readFloat32(workItemNinth - 4) > 0.0) {
                    Memory.writeFloat32(workItemNinth, (Memory.readFloat32(workItemNinth) + computedMetricExtra));
                    Memory.writeFloat32(workItemNinth, 4, (Memory.readFloat32(workItemNinth, 4) + simd_lane_f32(computedMetricSlot15, 1)));
                }
                workItemEighth = workItemEighth - 1;
                workItemNinth = workItemNinth + 16;
            } while (workItemEighth != 0);
        }
        Memory.writeInt32((zombie + (workItemSeventh << 4)) + 8, 0);
        Memory.writeInt32((zombie + (workItemSeventh << 4)) + 12, (Memory.readInt32((zombie + (workItemSeventh << 4)) + 8)));
        return Memory.readInt32(zombie + (workItemSeventh << 4));
    }

}
