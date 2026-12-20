/**
 * GridItemGravestoneZombieTimeSpawner extends GridItemGravestone
 * Hierarchy: GridItemGravestoneZombieTimeSpawner -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemGravestoneZombieTimeSpawner extends GridItemGravestone {
    constructor() {
        super();
        this.nextSpawnTime = -1.0;
        this.selfDestructTime = -1.0;
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!GridItemGravestoneZombieTimeSpawner._cachedRtClass) {
            GridItemGravestoneZombieTimeSpawner._cachedRtClass = RtClass.create("GridItemGravestoneZombieTimeSpawner", GridItemGravestone.getStaticClass());
            GridItemGravestoneZombieTimeSpawner.registerReflection();
        }
        return GridItemGravestoneZombieTimeSpawner._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = GridItemGravestone.ClassDescriptor;
        this.secondaryInterface = GridItemGravestone.ClassDescriptor + 592;
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let queryResultAlt = 0, allocatedBuffer = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemFifth = 0;
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, computedMetricEighth = 0, allocatedBufferNext = 0, computedMetricNinth = 0, queryResultSixth = 0, allocatedBufferAlt = 0, queryResultSeventh = 0;
        let queryResultEighth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let computedMetricSlot14 = 0, queryResultNinth = 0, queryResultTenth = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, computedMetricSlot17 = 0, computedMetricSlot18 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0;
        let workItemSlot18 = 0, workItemSlot19 = 0, computedMetricSlot19 = 0, allocatedBufferAux = 0, queryResultSlot11 = 0, allocatedBufferExtra = 0, queryResultSlot12 = 0;
        let result = 0, resolvedEntity = 0, typeDirectory = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, targetX = 0;
        super.update();
        resolvedEntity = WeakRef.resolve(this.animRig);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GravestoneAnimRig_ZombieTimeSpawner>resolvedEntity;
        }
        let queryResult = WeakRef.clear(entityWeakRefAlt);
        result = queryResult;
        if ((Memory.readUint8(resolvedEntity, 605)) != 0) {
            return result;
        }
        let queryResultNext = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicSeventh(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        result = queryResultNext;
        typeDirectory = engine.app;
        if (result != 0) {
            GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicSeventh(Memory.readInt64((Memory.readInt64(typeDirectory)) + 2472));
            queryResultAlt = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicFifth();
            result = queryResultAlt;
        }
        if (((result) & 1) != 0) return result;
        workItemExtra = Memory.readInt64(typeDirectory);
        if ((Memory.readInt32((Memory.readInt64(workItemExtra, 2472)) + 224)) != 5) return result;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricAlt = this.nextSpawnTime;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultAux = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultAux;
            typeDirectory = allocatedBuffer;
        }
        workItemNext = 4022730752;
        workItemAlt = 2636928640;
        workItemAux = 2567483615;
        computedMetric = -1.0;
        computedMetricNext = typeDirectory.entityFlags;
        if (computedMetricAlt == computedMetric) {
            queryResultExtra = this.getAsGridItemGravestoneZombieTimeSpawnerPropertySheet();
            computedMetricAlt = simd_scvtf(Memory.readFloat32(queryResultExtra, 340));
            computedMetricAux = simd_scvtf(Memory.readFloat32(queryResultExtra, 344));
            queryResultFifth = RandomGenerator.getGlobal(Memory.readFloat32(queryResultExtra, 340), Memory.readFloat32(queryResultExtra, 344));
            computedMetricExtra = (((Memory.readInt64(queryResultFifth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
            computedMetricFifth = (((Memory.readInt64(queryResultFifth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
            computedMetricSixth = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
            computedMetricSeventh = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
            workItemFifth = (computedMetricSixth & 2147483646) | (Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3)) & 18446744071562067968);
            Memory.writeInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3), ((((-(computedMetricSixth & 1)) & workItemAux) ^ computedMetricSeventh) ^ (workItemFifth >> 1)));
            Memory.writeInt64(queryResultFifth, 4992, ((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
            workItemSixth = ((Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3))) >> 11) & 4294967295;
            workItemSeventh = workItemAlt & ((workItemSixth ^ Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3))) << 7);
            workItemEighth = workItemNext & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3)))) << 15);
            workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3))));
            computedMetricEighth = (computedMetricAux - computedMetricAlt) * (((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10) + 0.0);
            this.nextSpawnTime = computedMetricNext + (computedMetricEighth + computedMetricAlt);
            Memory.writeFloat32(resolvedEntity, 600, (computedMetricNext + (computedMetricEighth + computedMetricAlt)));
            typeDirectory = Memory.readInt64(workItem, 16);
            computedMetricNext = computedMetricNext + (computedMetricEighth + computedMetricAlt);
            if (typeDirectory == 0) {
                allocatedBufferNext = Memory.allocate(104);
                Memory.fill(allocatedBufferNext, 0, 104);
                Memory.writeInt64(workItem, 16, allocatedBufferNext);
                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBufferNext;
            }
            computedMetricNinth = Engine.invokeGetGlobalHelperVariant3(-0.5, 0.5, ((computedMetricNext - typeDirectory.entityFlags) * 0.5));
            Memory.writeFloat32(resolvedEntity, 596, (computedMetricNinth + (typeDirectory.entityFlags + ((computedMetricNext - typeDirectory.entityFlags) * 0.5))));
            result = computedMetricNinth;
        } else {
            if (computedMetricNext >= computedMetricAlt) {
                this.processGravestoneTimeSpawnerLogicVariant17(entityWeakRefAux);
                queryResultSixth = Board.spawnZombieByType(Memory.readInt64(workItemExtra, 2472), entityWeakRefAux, 4294967291, 6, -1);
                WeakRef.clear(entityWeakRefAux);
                targetX = this.positionX;
                queryResultSixth.cleanupLoopingAudio(targetX, 1);
                typeDirectory = Memory.readInt64(workItem, 16);
                if (typeDirectory == 0) {
                    allocatedBufferAlt = Memory.allocate(104);
                    Memory.fill(allocatedBufferAlt, 0, 104);
                    Memory.writeInt64(workItem, 16, allocatedBufferAlt);
                    Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBufferAlt;
                }
                queryResultSeventh = this.getAsGridItemGravestoneZombieTimeSpawnerPropertySheet();
                computedMetricAlt = simd_scvtf(Memory.readFloat32(queryResultSeventh, 348));
                computedMetricAux = simd_scvtf(Memory.readFloat32(queryResultSeventh, 352));
                queryResultEighth = RandomGenerator.getGlobal(Memory.readFloat32(queryResultSeventh, 348), Memory.readFloat32(queryResultSeventh, 352));
                computedMetricTenth = (((Memory.readInt64(queryResultEighth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                computedMetricSlot11 = (((Memory.readInt64(queryResultEighth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                computedMetricSlot12 = Memory.readInt64(queryResultEighth + (((Memory.readInt64(queryResultEighth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
                computedMetricSlot13 = Memory.readInt64(queryResultEighth + (((Memory.readInt64(queryResultEighth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
                workItemTenth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(queryResultEighth + (Memory.readInt64(queryResultEighth, 4992) << 3)) & 18446744071562067968);
                Memory.writeInt64(queryResultEighth + (Memory.readInt64(queryResultEighth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & workItemAux) ^ computedMetricSlot13) ^ (workItemTenth >> 1)));
                Memory.writeInt64(queryResultEighth, 4992, ((Memory.readInt64(queryResultEighth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
                workItemSlot11 = ((Memory.readInt64(queryResultEighth + (Memory.readInt64(queryResultEighth, 4992) << 3))) >> 11) & 4294967295;
                workItemSlot12 = workItemAlt & ((workItemSlot11 ^ Memory.readInt64(queryResultEighth + (Memory.readInt64(queryResultEighth, 4992) << 3))) << 7);
                workItemSlot13 = workItemNext & ((workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultEighth + (Memory.readInt64(queryResultEighth, 4992) << 3)))) << 15);
                workItemSlot14 = workItemSlot13 ^ (workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultEighth + (Memory.readInt64(queryResultEighth, 4992) << 3))));
                computedMetricSlot14 = (computedMetricAux - computedMetricAlt) * (((workItemSlot14 ^ (workItemSlot14 >> 18)) * 2.3283064e-10) + 0.0);
                this.nextSpawnTime = typeDirectory.entityFlags + (computedMetricSlot14 + computedMetricAlt);
                result = queryResultEighth;
            }
        }
        computedMetricNext = this.selfDestructTime;
        if (computedMetricNext == computedMetric) {
            queryResultNinth = this.getAsGridItemGravestoneZombieTimeSpawnerPropertySheet();
            computedMetric = simd_scvtf(Memory.readFloat32(queryResultNinth, 356));
            computedMetricNext = simd_scvtf(Memory.readFloat32(queryResultNinth, 360));
            queryResultTenth = RandomGenerator.getGlobal(Memory.readFloat32(queryResultNinth, 356), Memory.readFloat32(queryResultNinth, 360));
            computedMetricSlot15 = (((Memory.readInt64(queryResultTenth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
            computedMetricSlot16 = (((Memory.readInt64(queryResultTenth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
            computedMetricSlot17 = Memory.readInt64(queryResultTenth + (((Memory.readInt64(queryResultTenth, 4992) + 1) - ((computedMetricSlot15 >> 1) * 624)) << 3));
            computedMetricSlot18 = Memory.readInt64(queryResultTenth + (((Memory.readInt64(queryResultTenth, 4992) + 397) - ((computedMetricSlot16 >> 1) * 624)) << 3));
            workItemSlot15 = (computedMetricSlot17 & 2147483646) | (Memory.readInt64(queryResultTenth + (Memory.readInt64(queryResultTenth, 4992) << 3)) & 18446744071562067968);
            Memory.writeInt64(queryResultTenth + (Memory.readInt64(queryResultTenth, 4992) << 3), ((((-(computedMetricSlot17 & 1)) & workItemAux) ^ computedMetricSlot18) ^ (workItemSlot15 >> 1)));
            Memory.writeInt64(queryResultTenth, 4992, ((Memory.readInt64(queryResultTenth, 4992) + 1) - ((computedMetricSlot15 >> 1) * 624)));
            workItemSlot16 = ((Memory.readInt64(queryResultTenth + (Memory.readInt64(queryResultTenth, 4992) << 3))) >> 11) & 4294967295;
            workItemSlot17 = workItemAlt & ((workItemSlot16 ^ Memory.readInt64(queryResultTenth + (Memory.readInt64(queryResultTenth, 4992) << 3))) << 7);
            workItemSlot18 = workItemNext & ((workItemSlot17 ^ (workItemSlot16 ^ Memory.readInt64(queryResultTenth + (Memory.readInt64(queryResultTenth, 4992) << 3)))) << 15);
            workItemSlot19 = workItemSlot18 ^ (workItemSlot17 ^ (workItemSlot16 ^ Memory.readInt64(queryResultTenth + (Memory.readInt64(queryResultTenth, 4992) << 3))));
            computedMetricSlot19 = (computedMetricNext - computedMetric) * (((workItemSlot19 ^ (workItemSlot19 >> 18)) * 2.3283064e-10) + 0.0);
            result = queryResultTenth;
            typeDirectory = computedMetricSlot19 + computedMetric;
            if (typeDirectory < 1) return result;
            resolvedEntity = Memory.readInt64(workItem, 16);
            if (resolvedEntity == 0) {
                allocatedBufferAux = Memory.allocate(104);
                queryResultSlot11 = Memory.fill(allocatedBufferAux, 0, 104);
                Memory.writeInt64(workItem, 16, allocatedBufferAux);
                Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                result = queryResultSlot11;
                resolvedEntity = allocatedBufferAux;
            }
            this.selfDestructTime = resolvedEntity.entityFlags + typeDirectory;
            return result;
        }
        typeDirectory = Memory.readInt64(workItem, 16);
        if (typeDirectory == 0) {
            allocatedBufferExtra = Memory.allocate(104);
            queryResultSlot12 = Memory.fill(allocatedBufferExtra, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBufferExtra);
            Memory.writeInt64(allocatedBufferExtra, TimeMgr.ClassDescriptor);
            result = queryResultSlot12;
            typeDirectory = allocatedBufferExtra;
        }
        if (typeDirectory.entityFlags < computedMetricNext) return result;
        this.processZombieSpawn(-1);
        this.processZombieSpawn(0);
        this.processZombieSpawn(1);
        this.getCachedStringList(3);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefExtra, entityWeakRefNext, "onDeathAnimFinished");
        GridItemGravestoneZombieTimeSpawner.playClosedDieClip(resolvedEntity, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefNext);
        let queryResultSlot13 = WeakRef.clear(entityWeakRef);
        return queryResultSlot13;
    }

    setupAnimRig() {
        let entityWeakRef = {};
        let workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.processGravestoneTimeSpawnerLogicVariant17(entityWeakRefAlt);
        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
        GridItemGravestoneZombieTimeSpawner.processEightiesArcadeCabinetLogicFifth(resolvedEntity);
        super.setupAnimRig();
        let rtClass = GridItemGravestoneZombieTimeSpawner.getStaticClass();
        let queryResult = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicSecondary(queryResult, this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.animRig);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GravestoneAnimRig_ZombieTimeSpawner>resolvedEntity;
        }
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (resolvedEntityNext + 224));
        let queryResultNext = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogic((resolvedEntityNext + 244), 0, entityWeakRefNext, (resolvedEntityNext + 8), 1);
        WeakRef.clear(entityWeakRefNext);
        workItem = Memory.readInt32(queryResultNext, 132);
        if (workItem <= 9) {
            if (((1 << ((workItem) & 31)) & 518) != 0) {
                Memory.writeInt32(resolvedEntity, 592, (workItem));
            }
        }
        resolvedEntity.onVisualTransformChanged(this.currDamageState, 0);
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        return queryResultAlt;
    }

    onDamaged() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let queryResult = super.onDamaged();
        result = queryResult;
        if (this.health <= 0.0) {
            this.health = 1.0;
            resolvedEntity = WeakRef.resolve(this.animRig);
            if (resolvedEntity != 0) {
                resolvedEntity = rt_dynamic_cast<GravestoneAnimRig_ZombieTimeSpawner>resolvedEntity;
            }
            queryResultNext = WeakRef.clear(entityWeakRefAlt);
            result = queryResultNext;
            if ((Memory.readUint8(resolvedEntity, 605)) == 0) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onDeathAnimFinished");
                GridItemGravestoneZombieTimeSpawner.playClosedDieClip(resolvedEntity, entityWeakRefAux);
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(entityWeakRefNext);
                queryResultAlt = WeakRef.clear(entityWeakRef);
                result = queryResultAlt;
            }
        }
        return result;
    }

    static processGravestoneTimeSpawnerLogic(target, context, options) {
        let resolvedEntity = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0;
        let queryResultSeventh = 0, queryResultTenth = 0, queryResultSlot11 = 0, workItemFifth = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = workItemFifth;
        workItemNext = target;
        workItemAux = context;
        if (workItem <= 1) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, context);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            if ((resolvedEntity & 1) == 0) {
                workItemNext = 0;
                WeakRef.clear();
                return workItemNext;
            }
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItem = queryResult;
            if ((isMatch & 1) != 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear();
                return workItemNext;
            }
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result == 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear();
                return workItemNext;
            }
            queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            workItemNext = queryResultAux;
            WeakRef.clear(entityWeakRef);
            WeakRef.clear();
            return workItemNext;
        }
        workItemAlt = Memory.readInt64(GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary);
        if (workItemAlt == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant112();
            workItemAlt = Memory.readInt64(workItemExtra, 3328);
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, context);
        let resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
        stepGuard: {
            if ((resolvedEntityNext & 1) != 0) {
                queryResultExtra = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultExtra, entityWeakRefAlt, entityWeakRef);
                isMatchNext = WeakRef.isNull(entityWeakRef);
                workItemAux = queryResultExtra;
                if ((isMatchNext & 1) != 0) {
                    workItemAux = 0;
                    WeakRef.clear(entityWeakRef);
                    break stepGuard;
                }
                queryResultFifth = WeakRef.getTableId(entityWeakRef);
                queryResultSixth = ObjectIdManager.getTable(workItemAux, queryResultFifth);
                result = queryResultSixth;
                if (result == 0) {
                    workItemAux = 0;
                    WeakRef.clear(entityWeakRef);
                    break stepGuard;
                }
                queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItemAux = queryResultSeventh;
                WeakRef.clear(entityWeakRef);
            } else {
                workItemAux = 0;
            }
        }
        let queryResultEighth = GridItemGravestoneZombieTimeSpawner.processOverrideZombieLevel(workItemAlt, (workItemNext));
        let queryResultNinth = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicTenth(queryResultEighth, options, (workItem));
        workItemNext = queryResultNinth;
        workItemAlt = queryResultEighth;
        if (workItemNext == 0) {
            queryResultTenth = workItemAux.getRtClass();
            queryResultSlot11 = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicFourth(workItemAux, queryResultTenth, 65, 1);
            GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant14(workItemAlt, queryResultSlot11, (workItem));
            GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant11(workItemAlt, queryResultSlot11, options, (workItem));
            workItemNext = queryResultSlot11;
        }
        WeakRef.clear();
        return workItemNext;
    }

    static processGravestoneOnDestructionLogic(gridItem) {
        let workItem = 0;
        workItem = Memory.readInt64(GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant112();
            workItem = Memory.readInt64(GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary);
        }
        let queryResult = Engine.invokeProcessOverrideZombieLevelHelper(workItem, Memory.readInt32(gridItem, 84));
        Memory.writeInt32(gridItem, 80, queryResult);
        return queryResult;
    }

    static processGravestoneOnDestructionLogicSecondary(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Engine.executeHelperVariant60();
        let queryResult = Engine.executeHelperVariant125();
        result = queryResult;
        workItemNext = outResult;
        workItemAlt = queryResult;
        stepGuard: {
            if (result != 0) {
                queryResultNext = Engine.invokeFromObjectHelperVariant4();
                queryResultAlt = Engine.executeHelperVariant143(queryResultNext, workItemAlt);
                result = queryResultAlt;
                if (result != 0) {
                    Memory.writeInt64(outResult, 8, 0);
                    Memory.writeInt64(outResult, 16, 0);
                    Memory.writeInt64(outResult, 0);
                    workItem = result + 160;
                    if (((Memory.readUint8(workItem)) & 1) != 0) break stepGuard;
                    Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
                    return result;
                }
            }
            Memory.writeInt64(outResult, 0);
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            return result;
        }
        workItemAlt = Memory.readInt64(result, 168);
        if (workItemAlt < -16) {
            workItemAux = Memory.readInt64(result, 176);
            if (workItemAlt < 23) {
                Memory.writeUint8(outResult, (workItemAlt << 1));
                workItemNext = outResult + 1;
                if (workItemAlt != 0) {
                    queryResultAux = Memory.copy(workItemNext, workItemAux, workItemAlt);
                    result = queryResultAux;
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
            queryResultAux = Memory.copy(workItemNext, workItemAux, workItemAlt);
            result = queryResultAux;
            Memory.writeUint8(workItemNext + workItemAlt, 0);
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static getGridItemGravestonePropertySheet(gridItem) {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            queryResult = GridItemGravestoneZombieTimeSpawner.getStaticClassVariant2();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static getStaticClass() {
        if (!GravestoneSubSystem._cachedRtClass) {
            GravestoneSubSystem._cachedRtClass = RtClass.create("GravestoneSubSystem", GridItemGravestone.getStaticClass());
            GravestoneSubSystem.registerReflection();
        }
        return GravestoneSubSystem._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GravestoneSubSystem", 48);
        }
    }

    static processGravestoneTimeSpawnerLogicSecondary(gridItem, target) {
        let board = 0;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0;
        if ((Memory.readUint8(gridItem, 16)) == 0) {
            Memory.writeUint8(gridItem, 16, 1);
            board = Board.getCurrent();
            Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary));
            localData = Sexy_Delegate0wRet_bool.ClassDescriptor;
            localDataAlt = GridItemGravestoneZombieTimeSpawner.staticDescriptorSecondary;
            workItem = Memory.readInt64(board, 992);
            workItemNext = Memory.readInt64((Memory.readInt64(board, 992)) + 584);
            workItemAlt = Sexy_Delegate0wRet_bool.ClassDescriptor;
            if (Memory.readInt64(workItem, 584) != Memory.readInt64(workItem, 592)) {
                Memory.writeInt64(workItemNext, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemNext + 20, Memory.readBlock128((localData + 8) + 12));
                Memory.writeInt64(workItemNext, workItemAlt);
                Memory.writeBlock128(workItemNext + 8, Memory.readBlock128(localData + 8));
                Memory.writeInt64(workItemNext, 40, localDataAlt);
                Memory.writeInt64(workItem, 584, (Memory.readInt64(workItem, 584) + 48));
            } else {
                Engine.executeHelperVariant23((workItem + 576), localData);
            }
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        computedMetric = gridItem.positionZ;
        if (computedMetric < (gridItem.gridCol)) {
            WeakRef.copyHandle(computedMetric, entityWeakRef);
            Memory.writeInt64(gridItem, 32, (gridItem.positionZ + 8));
        } else {
            GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicTertiary((gridItem + 24), entityWeakRef);
        }
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static processGravestoneTimeSpawnerLogicTertiary(gridItem, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem)) >> 3) + 1;
        workItemNext = Memory.readInt64(gridItem);
        entityWeakRef = (Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(gridItem, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(gridItem);
            workItemExtra = Memory.readInt64(gridItem, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(gridItem, 8);
                workItemExtra = Memory.readInt64(gridItem);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(gridItem, entityWeakRef);
            Memory.writeInt64(gridItem, 8, workItemAux);
            Memory.writeInt64(gridItem, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(gridItem);
    }

    static processGravestoneOnDestructionLogicTertiary(gridItem, outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, entityWeakRefAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, typeDirectory = 0, workItem = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        let isMatch = WeakRef.areEqual((gridItem + 128), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        entityWeakRef = gridItem + 128;
        entityWeakRefNext = gridItem;
        if ((isMatch & 1) != 0) {
            typeDirectory = Memory.readInt64(GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResult = Engine.invokeGetInstanceHelperVariant3(gridItem);
            queryResultNext = Engine.executeHelperVariant20((typeDirectory + 8), (queryResult + 200));
            entityWeakRefNext = entityWeakRefAlt;
            workItem = queryResultNext;
            if ((typeDirectory + 16) == workItem) {
                WeakRef.initEmpty();
                WeakRef.assign(entityWeakRef, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(outResult);
                queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
                return queryResultAlt;
            }
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefAlt, (workItem + 56));
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(outResult);
            queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
            return queryResultAlt;
        }
        WeakRef.initEmpty(outResult);
        let queryResultAux = WeakRef.copyAssign(outResult, entityWeakRef);
        return queryResultAux;
    }

    static processGravestoneTimeSpawnerLogicFourth(gridItem, target, context, options) {
        let entityWeakRef = {};
        let queryResult = Board.createBoardEffect(target, context, options);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        GridItemGravestoneZombieTimeSpawner.processObject(gridItem, queryResult);
        WeakRef.copyAssign((queryResult + 8), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WaveManagerModule", 5112);
        }
    }

    static processGravestoneTimeSpawnerLogicFifth(gridItem) {
        return gridItem.velocityZ;
    }

    static processGravestoneOnDestructionLogicFourth(gridItem) {
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        resolvedEntity = Memory.readInt64(GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary);
        workItem = gridItem;
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemNext, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant154(gridItem, localDataAlt);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant157(queryResult, (((localDataAlt & 1) == 0) ? (localDataAlt | 4) : workItemAlt));
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localDataNext = queryResultExtra;
        Engine.invokeFromObjectHelper(resolvedEntity, 140, localData, entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        localDataNext = GridItemGravestoneZombieTimeSpawner.staticDescriptorSecondary;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processGravestoneOnDestructionLogicFifth(gridItem, target, outResult) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, skipSectionStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, computedMetric = 0, workItemSlot11 = 0;
        let computedMetricNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        computedMetricNext = gridItem.gridCol;
        result = gridItem;
        computedMetric = gridItem.positionZ;
        shouldJumpStep17 = false;
        shouldJumpStep32 = false;
        shouldJumpStep84 = false;
        shouldJumpStep97 = false;
        stepGuard: {
            shouldJumpStep16 = false;
            shouldJumpStep31 = false;
            shouldJumpStep83 = false;
            shouldJumpStep96 = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                shouldJumpEighth = false;
                shouldJumpStep30 = false;
                enterBranchStep50 = false;
                shouldJumpStep82 = false;
                shouldJumpStep95 = false;
                while (true) {
                    enterBranchStep66 = false;
                    shouldJumpStep81 = false;
                    shouldJumpStep94 = false;
                    while (true) {
                        shouldJumpStep80 = false;
                        shouldJumpStep93 = false;
                        if (enterBranchStep66 || (enterBranchStep50 || (result.positionZ != result.gridCol))) {
                            enterBranchStep67 = Boolean(enterBranchStep66);
                            if (!enterBranchStep67) {
                                enterBranchStep51 = Boolean(enterBranchStep50);
                                if (!enterBranchStep51) {
                                    localDataNext = target + 1;
                                    localData = localDataFifth + 24;
                                    workItemNinth = localDataAlt | 1;
                                    shouldJumpSecond = false;
                                    shouldJumpSeventh = false;
                                    shouldJumpStep29 = false;
                                }
                            }
                            shouldJumpStep79 = false;
                            shouldJumpStep92 = false;
                            do {
                                enterBranchStep68 = Boolean(enterBranchStep67);
                                if (!enterBranchStep68) {
                                    skipSectionStep52 = Boolean(enterBranchStep51);
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        localDataSixth = 0;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        localDataFifth = 0;
                                    }
                                }
                                shouldJumpStep91 = false;
                                if (!enterBranchStep68) {
                                    shouldJumpStep90 = false;
                                    if (!skipSectionStep52) {
                                        shouldJumpStep89 = false;
                                        if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                                            localDataSixth = Memory.readInt64(computedMetric, 16);
                                            Memory.writeBlock128(localDataFifth, Memory.readBlock128(computedMetric));
                                        } else {
                                            workItemSixth = Memory.readInt64(computedMetric, 8);
                                            if (workItemSixth >= -16) break stepGuard;
                                            workItemSeventh = Memory.readInt64(computedMetric, 16);
                                            shouldJumpStep88 = false;
                                            if (workItemSixth < 23) {
                                                localDataFifth = workItemSixth << 1;
                                                if (workItemSixth != 0) {
                                                    shouldJumpStep88 = true;
                                                }
                                            } else {
                                                allocatedBuffer = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                localDataFifth = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                                workItemEighth = allocatedBuffer;
                                                workItemNinth = (workItemSixth + 16) & 18446744073709551600;
                                                Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                            }
                                            if (shouldJumpStep88) {
                                                shouldJumpStep89 = true;
                                            }
                                            if (!shouldJumpStep89) {
                                                Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                            }
                                        }
                                        if (shouldJumpStep89) {
                                            shouldJumpStep90 = true;
                                        }
                                    }
                                    if (shouldJumpStep90) {
                                        shouldJumpStep91 = true;
                                    }
                                }
                                if (shouldJumpStep91) {
                                    shouldJumpStep92 = true;
                                    break;
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        queryResultExtra = Engine.executeHelperVariant26(localData, (computedMetric + 24));
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        result = queryResultExtra;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        shouldJumpStep18 = false;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        shouldJumpStep22 = false;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        if (workItemSlot11 == workItemTenth) {
                                            workItemFifth = 0;
                                            if (workItemSlot11 != 0) {
                                                shouldJumpStep22 = true;
                                            }
                                            if (!shouldJumpStep22) {
                                                shouldJumpStep18 = true;
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        enterBranchStep25 = Boolean(shouldJumpStep22);
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        if (!enterBranchStep25) {
                                            skipSectionStep21 = Boolean(shouldJumpStep18);
                                        }
                                    }
                                }
                                do {
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    localDataAux = 0;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    localDataExtra = 0;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    localDataAlt = 0;
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep78 = false;
                                    if (!enterBranchStep68) {
                                        shouldJumpStep77 = false;
                                        if (!skipSectionStep52) {
                                            shouldJumpStep76 = false;
                                            if (!enterBranchStep25) {
                                                shouldJumpStep75 = false;
                                                if (!skipSectionStep21) {
                                                    shouldJumpStep74 = false;
                                                    if (((Memory.readUint8(workItemSlot11)) & 1) == 0) {
                                                        localDataExtra = Memory.readInt64(workItemSlot11, 16);
                                                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItemSlot11));
                                                    } else {
                                                        workItemSixth = Memory.readInt64(workItemSlot11, 8);
                                                        if (workItemSixth >= -16) break stepGuardSecond;
                                                        workItemSeventh = Memory.readInt64(workItemSlot11, 16);
                                                        shouldJumpStep73 = false;
                                                        if (workItemSixth < 23) {
                                                            localDataAlt = workItemSixth << 1;
                                                            workItemEighth = workItemNinth;
                                                            if (workItemSixth != 0) {
                                                                shouldJumpStep73 = true;
                                                            }
                                                        } else {
                                                            allocatedBufferNext = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                            localDataAlt = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                                            workItemEighth = allocatedBufferNext;
                                                            workItemNinth = (workItemSixth + 16) & 18446744073709551600;
                                                            queryResultFifth = Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                                            result = queryResultFifth;
                                                        }
                                                        if (shouldJumpStep73) {
                                                            shouldJumpStep74 = true;
                                                        }
                                                        if (!shouldJumpStep74) {
                                                            Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                                        }
                                                    }
                                                    if (shouldJumpStep74) {
                                                        shouldJumpStep75 = true;
                                                    }
                                                }
                                                if (shouldJumpStep75) {
                                                    shouldJumpStep76 = true;
                                                }
                                            }
                                            if (shouldJumpStep76) {
                                                shouldJumpStep77 = true;
                                            }
                                        }
                                        if (shouldJumpStep77) {
                                            shouldJumpStep78 = true;
                                        }
                                    }
                                    if (shouldJumpStep78) {
                                        shouldJumpStep79 = true;
                                        break;
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemAlt = ((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemAux = localDataAlt >> 1;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemExtra = Memory.readUint8(target);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemFifth = localDataAlt & 1;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    shouldJumpFirst = false;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    shouldJumpSixth = false;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            shouldJumpStep38 = false;
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                shouldJumpStep37 = false;
                                                if (!skipSectionStep21) {
                                                    shouldJumpStep36 = false;
                                                    if (workItemAlt == workItem) {
                                                        result = ((workItemFifth) == 0) ? workItemNinth : localDataExtra;
                                                        workItemNext = (((workItemExtra) & 1) == 0) ? localDataNext : Memory.readInt64(target, 16);
                                                        if ((workItemFifth) != 0) {
                                                            shouldJumpSixth = true;
                                                        }
                                                        shouldJumpStep35 = false;
                                                        if (!shouldJumpSixth) {
                                                            if (workItemAlt == 0) {
                                                                shouldJumpFirst = true;
                                                            }
                                                            shouldJumpStep34 = false;
                                                            if (!shouldJumpFirst) {
                                                                workItemAux = -workItemAux;
                                                                workItemExtra = workItemNinth;
                                                                shouldJumpStep33 = false;
                                                                do {
                                                                    if ((Memory.readUint8(workItemExtra)) != (Memory.readUint8(workItemNext))) {
                                                                        shouldJumpStep33 = true;
                                                                        break;
                                                                    }
                                                                    workItemNext = workItemNext + 1;
                                                                    workItemAux = workItemAux + 1;
                                                                    workItemExtra = workItemExtra + 1;
                                                                } while (workItemAux != 0);
                                                                if (shouldJumpStep33) {
                                                                    shouldJumpStep34 = true;
                                                                }
                                                                if (!shouldJumpStep34) {
                                                                    shouldJumpFirst = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep34) {
                                                                shouldJumpStep35 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep35) {
                                                            shouldJumpStep36 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep36) {
                                                        shouldJumpStep37 = true;
                                                    }
                                                }
                                                if (shouldJumpStep37) {
                                                    shouldJumpStep38 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            enterBranchStep39 = Boolean(shouldJumpStep38);
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep39) {
                                                if (!enterBranchStep25) {
                                                    if (!skipSectionStep21) {
                                                        if (shouldJumpSixth) {
                                                            shouldJumpSeventh = true;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep39) {
                                                if (!enterBranchStep25) {
                                                    if (!skipSectionStep21) {
                                                        if (shouldJumpFirst) {
                                                            shouldJumpSecond = true;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep39) {
                                                if (!enterBranchStep25) {
                                                    if (!skipSectionStep21) {
                                                        workItemSixth = 0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (enterBranchStep68 || (!skipSectionStep52)) {
                                        enterBranchStep69 = Boolean(enterBranchStep68);
                                        if (enterBranchStep69 || (!enterBranchStep39)) {
                                            enterBranchStep70 = Boolean(enterBranchStep69);
                                            if (enterBranchStep70 || (!enterBranchStep25)) {
                                                enterBranchStep71 = Boolean(enterBranchStep70);
                                                if (enterBranchStep71 || (!skipSectionStep21)) {
                                                    enterBranchStep72 = Boolean(enterBranchStep71);
                                                    if (!enterBranchStep72 && ((workItemFifth) == 0)) {
                                                    } else {
                                                        enterBranchStep66 = false;
                                                        queryResult = Memory.release(localDataExtra);
                                                        result = queryResult;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    skipSectionStep52 = false;
                                    enterBranchStep50 = false;
                                    if (!enterBranchStep39) {
                                        if (!enterBranchStep25) {
                                            if (!skipSectionStep21) {
                                                shouldJumpStep19 = false;
                                            }
                                        }
                                    }
                                    if (!enterBranchStep39) {
                                        if (!enterBranchStep25) {
                                            shouldJumpStep24 = false;
                                        }
                                    }
                                    shouldJumpStep87 = false;
                                    if (enterBranchStep39 || (!enterBranchStep25)) {
                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                        shouldJumpStep86 = false;
                                        if (enterBranchStep40 || (!skipSectionStep21)) {
                                            enterBranchStep41 = Boolean(enterBranchStep40);
                                            if (!enterBranchStep41) {
                                                shouldJumpStep23 = false;
                                            }
                                            shouldJumpStep85 = false;
                                            if (enterBranchStep41 || ((workItemSixth) == 0)) {
                                                workItemSlot11 = workItemSlot11 + 24;
                                                if (workItemSlot11 != workItemTenth) {
                                                    shouldJumpStep85 = true;
                                                }
                                                if (!shouldJumpStep85) {
                                                    workItemFifth = 0;
                                                    if (workItemSlot11 != 0) {
                                                        shouldJumpStep23 = true;
                                                    }
                                                    if (!shouldJumpStep23) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep85) {
                                                shouldJumpStep86 = true;
                                            }
                                            if (!shouldJumpStep86) {
                                                if (shouldJumpStep23) {
                                                    shouldJumpStep24 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep86) {
                                            shouldJumpStep87 = true;
                                        }
                                    }
                                } while (shouldJumpStep87);
                                shouldJumpStep28 = false;
                                if (!enterBranchStep25) {
                                    if (shouldJumpStep24) {
                                        shouldJumpStep28 = true;
                                    }
                                }
                                if (shouldJumpStep28) {
                                    shouldJumpStep29 = true;
                                    break;
                                }
                                if (!enterBranchStep25) {
                                    if (!skipSectionStep21) {
                                        skipSectionStep20 = Boolean(shouldJumpStep19);
                                    }
                                }
                                if (!enterBranchStep25) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep20) {
                                            workItemFifth = 1;
                                        }
                                    }
                                }
                                if (enterBranchStep25 || (!skipSectionStep21)) {
                                    enterBranchStep26 = Boolean(enterBranchStep25);
                                    if (enterBranchStep26 || (!skipSectionStep20)) {
                                        enterBranchStep27 = Boolean(enterBranchStep26);
                                        if (enterBranchStep27 || (workItemSlot11 != 0)) {
                                            workItemAux = localDataEighth;
                                            if (workItemAux != workItemSlot11) {
                                                workItemSixth = workItemAux;
                                                do {
                                                    workItemSixth = workItemSixth - 24;
                                                    if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItemAux - 8));
                                                    }
                                                    workItemAux = workItemSixth;
                                                } while (workItemSlot11 != workItemAux);
                                                result = localDataSeventh;
                                            } else {
                                                result = workItemSlot11;
                                            }
                                            queryResultNext = Memory.release(result);
                                            result = queryResultNext;
                                        }
                                    }
                                }
                                if (!skipSectionStep21) {
                                    skipSectionStep20 = false;
                                }
                                skipSectionStep21 = false;
                                if ((localDataFifth & 1) != 0) {
                                    queryResultAlt = Memory.release(localDataSixth);
                                    result = queryResultAlt;
                                }
                                if ((workItemFifth) != 0) return result;
                                computedMetric = computedMetric + 48;
                            } while (computedMetric != computedMetricNext);
                            if (shouldJumpStep92) {
                                shouldJumpStep93 = true;
                            }
                            if (!shouldJumpStep93) {
                                if (shouldJumpStep79) {
                                    shouldJumpStep80 = true;
                                }
                                if (!shouldJumpStep80) {
                                    if (shouldJumpStep29) {
                                        shouldJumpStep30 = true;
                                    }
                                    if (!shouldJumpStep30) {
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
                        }
                        if (shouldJumpStep93) {
                            shouldJumpStep94 = true;
                            break;
                        }
                        if (shouldJumpStep80) {
                            shouldJumpStep81 = true;
                            break;
                        }
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep49 = false;
                        shouldJumpStep65 = false;
                        if (!shouldJumpStep31) {
                            enterBranchStep9 = Boolean(shouldJumpEighth);
                            if (!enterBranchStep9) {
                                enterBranchFourth = Boolean(shouldJumpThird);
                                if (!enterBranchFourth) {
                                    Memory.writeInt64(outResult, 16, Memory.readInt64(target, 16));
                                    Memory.writeBlock128(outResult, Memory.readBlock128(target));
                                    Memory.writeInt64(target, 0);
                                    Memory.writeInt64(target, 8, 0);
                                    Memory.writeInt64(target, 16, 0);
                                    return result;
                                }
                            }
                            shouldJumpStep15 = false;
                            shouldJumpStep47 = false;
                            shouldJumpStep61 = false;
                            do {
                                skipSectionStep10 = Boolean(enterBranchStep9);
                                if (!skipSectionStep10) {
                                    skipSectionFifth = Boolean(enterBranchFourth);
                                }
                                shouldJumpStep14 = false;
                                shouldJumpStep46 = false;
                                shouldJumpStep57 = false;
                                if (!skipSectionStep10) {
                                    shouldJumpStep13 = false;
                                    shouldJumpStep45 = false;
                                    shouldJumpStep56 = false;
                                    if (!skipSectionFifth) {
                                        shouldJumpStep12 = false;
                                        shouldJumpStep44 = false;
                                        shouldJumpStep55 = false;
                                        if (workItemSixth < -16) {
                                            shouldJumpStep11 = false;
                                            if (workItemSixth < 23) {
                                                Memory.writeUint8(outResult, (workItemSixth << 1));
                                                if (workItemSixth != 0) {
                                                    shouldJumpStep11 = true;
                                                }
                                            } else {
                                                allocatedBufferAlt = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                Memory.writeInt64(outResult, 8, workItemSixth);
                                                Memory.writeInt64(outResult, 16, allocatedBufferAlt);
                                                Memory.writeInt64(outResult, (((workItemSixth + 16) & 18446744073709551600) | 1));
                                                workItemEighth = allocatedBufferAlt;
                                                workItemNinth = (workItemSixth + 16) & 18446744073709551600;
                                                queryResultSixth = Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                                result = queryResultSixth;
                                            }
                                            if (shouldJumpStep11) {
                                                shouldJumpStep12 = true;
                                            }
                                            shouldJumpStep43 = false;
                                            shouldJumpStep54 = false;
                                            if (!shouldJumpStep12) {
                                                Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                                workItemSixth = 1;
                                                shouldJumpStep42 = false;
                                                if ((localDataAlt & 1) == 0) {
                                                    shouldJumpStep42 = true;
                                                }
                                                if (shouldJumpStep42) {
                                                    shouldJumpStep43 = true;
                                                }
                                                shouldJumpStep53 = false;
                                                if (!shouldJumpStep43) {
                                                    shouldJumpStep53 = true;
                                                }
                                                if (shouldJumpStep53) {
                                                    shouldJumpStep54 = true;
                                                }
                                            }
                                            if (shouldJumpStep54) {
                                                shouldJumpStep55 = true;
                                            }
                                            if (!shouldJumpStep55) {
                                                if (shouldJumpStep43) {
                                                    shouldJumpStep44 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep55) {
                                            shouldJumpStep56 = true;
                                        }
                                        if (!shouldJumpStep56) {
                                            if (shouldJumpStep44) {
                                                shouldJumpStep45 = true;
                                            }
                                            if (!shouldJumpStep45) {
                                                if (shouldJumpStep12) {
                                                    shouldJumpStep13 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep56) {
                                        shouldJumpStep57 = true;
                                    }
                                    if (!shouldJumpStep57) {
                                        if (shouldJumpStep45) {
                                            shouldJumpStep46 = true;
                                        }
                                        if (!shouldJumpStep46) {
                                            if (shouldJumpStep13) {
                                                shouldJumpStep14 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep57) {
                                    shouldJumpStep61 = true;
                                    break;
                                }
                                if (shouldJumpStep46) {
                                    shouldJumpStep47 = true;
                                    break;
                                }
                                if (shouldJumpStep14) {
                                    shouldJumpStep15 = true;
                                    break;
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionFifth) {
                                        RuntimeError.throwLengthError(outResult);
                                    }
                                }
                                skipSectionStep10 = false;
                                shouldJumpStep60 = false;
                                if (!skipSectionFifth) {
                                    shouldJumpStep59 = false;
                                    if (workItemAlt != 0) {
                                        queryResultAux = Memory.compare();
                                        result = queryResultAux;
                                        shouldJumpStep58 = false;
                                        if (result != 0) {
                                            workItemSixth = 0;
                                            shouldJumpStep58 = true;
                                        }
                                        if (shouldJumpStep58) {
                                            shouldJumpStep59 = true;
                                        }
                                    }
                                    if (shouldJumpStep59) {
                                        shouldJumpStep60 = true;
                                    }
                                }
                                if (shouldJumpStep60) {
                                    shouldJumpStep61 = true;
                                    break;
                                }
                                skipSectionFifth = false;
                                Memory.writeInt64(outResult, 8, 0);
                                Memory.writeInt64(outResult, 16, 0);
                                Memory.writeInt64(outResult, 0);
                            } while ((localDataFifth & 1) != 0);
                            if (shouldJumpStep61) {
                                shouldJumpStep65 = true;
                            }
                            if (!shouldJumpStep65) {
                                if (shouldJumpStep47) {
                                    shouldJumpStep49 = true;
                                }
                                shouldJumpStep64 = false;
                                if (!shouldJumpStep49) {
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                    shouldJumpStep48 = false;
                                    shouldJumpStep63 = false;
                                    if (!shouldJumpStep16) {
                                        Memory.writeInt64(outResult, 16, localDataSixth);
                                        Memory.writeBlock128(outResult, Memory.readBlock128(localDataFifth));
                                        workItemSixth = 1;
                                        if ((workItemFifth) == 0) {
                                            shouldJumpStep48 = true;
                                        }
                                        shouldJumpStep62 = false;
                                        if (!shouldJumpStep48) {
                                            shouldJumpStep62 = true;
                                        }
                                        if (shouldJumpStep62) {
                                            shouldJumpStep63 = true;
                                        }
                                    }
                                    if (shouldJumpStep63) {
                                        shouldJumpStep64 = true;
                                    }
                                    if (!shouldJumpStep64) {
                                        if (shouldJumpStep48) {
                                            shouldJumpStep49 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep64) {
                                    shouldJumpStep65 = true;
                                }
                            }
                        }
                        if (shouldJumpStep65) {
                            enterBranchStep66 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep94) {
                        shouldJumpStep95 = true;
                        break;
                    }
                    if (shouldJumpStep81) {
                        shouldJumpStep82 = true;
                        break;
                    }
                    if (shouldJumpStep49) {
                        enterBranchStep50 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep95) {
                    shouldJumpStep96 = true;
                }
                if (!shouldJumpStep96) {
                    if (shouldJumpStep82) {
                        shouldJumpStep83 = true;
                    }
                }
            }
            if (shouldJumpStep96) {
                shouldJumpStep97 = true;
            }
            if (!shouldJumpStep97) {
                if (shouldJumpStep83) {
                    shouldJumpStep84 = true;
                }
                if (!shouldJumpStep84) {
                    if (shouldJumpStep31) {
                        shouldJumpStep32 = true;
                    }
                    if (!shouldJumpStep32) {
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                        if (!shouldJumpStep17) {
                            RuntimeError.throwLengthError(localDataAlt);
                        }
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localDataFifth);
    }

    static processGravestoneOnDestructionLogicSixth(gridItem, target, outResult) {
        let computedMetric = 0;
        let result = 0;
        Engine.invokeInvokeExecuteHelperVariant11HelperVariant2Helper(gridItem);
        let queryResult = Engine.executeHelperVariant89((gridItem + 16), target);
        result = queryResult;
        if ((gridItem + 24) != result) {
            computedMetric = Engine.invokeExecuteHelperVariant11HelperVariant2(outResult, Memory.readInt64(outResult, 8), result.velocityX, result.velocityZ);
            result = computedMetric;
        }
        return result;
    }

    static processGravestoneTimeSpawnerLogicSixth(gridItem, target, context, options) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false;
        let computedMetric = 0, allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, workItem = 0;
        let result = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemNext = 0, workItemAlt = 0, computedMetricAux = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0;
        computedMetricAlt = options - context;
        workItemAux = target;
        workItemExtra = gridItem;
        workItemFifth = context;
        shouldJumpStep9 = false;
        shouldJumpStep18 = false;
        stepGuard: {
            shouldJumpEighth = false;
            shouldJumpStep17 = false;
            stepGuardFourth: {
                shouldJumpSeventh = false;
                shouldJumpStep16 = false;
                stepGuardThird: {
                    shouldJumpSixth = false;
                    shouldJumpStep15 = false;
                    if (computedMetricAlt > 0) {
                        computedMetric = ((Memory.readInt64(gridItem, 16) - Memory.readInt64(gridItem, 8)) >> 3) * 12297829382473034411;
                        computedMetricNext = Memory.readInt64(gridItem, 16);
                        computedMetricAux = (computedMetricAlt >> 3) * 12297829382473034411;
                        computedMetricSeventh = Memory.readInt64(gridItem);
                        computedMetricEighth = ((target - Memory.readInt64(gridItem)) >> 3) * 12297829382473034411;
                        workItemSixth = Memory.readInt64(gridItem, 8);
                        shouldJumpStep14 = false;
                        if (computedMetricAux > computedMetric) {
                            computedMetricAlt = computedMetricAux + (((workItemSixth - computedMetricSeventh) >> 3) * 12297829382473034411);
                            workItemNext = 12297829382473034411;
                            workItemAlt = 768614336404564650;
                            if (computedMetricAlt > workItemAlt) break stepGuard;
                            computedMetricNext = ((computedMetricNext - computedMetricSeventh) >> 3) * workItemNext;
                            stepGuardSecond: {
                                if (computedMetricNext <= (384307168202282324)) {
                                    workItemAlt = ((computedMetricNext << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricNext << 1);
                                    if (workItemAlt == 0) {
                                        localData = 0;
                                        result = 0;
                                        break stepGuardSecond;
                                    }
                                }
                                localData = workItemAlt;
                                allocatedBuffer = Memory.allocate((workItemAlt + (workItemAlt << 1)) << 3);
                                result = allocatedBuffer;
                            }
                            localDataNext = result;
                            computedMetricExtra = result + (computedMetricEighth * 24);
                            computedMetricFifth = result + (computedMetricEighth * 24);
                            shouldJumpStep13 = false;
                            if (context != options) {
                                shouldJumpStep12 = false;
                                do {
                                    Memory.writeInt64(computedMetricExtra, 8, 0);
                                    Memory.writeInt64(computedMetricExtra, 16, 0);
                                    Memory.writeInt64(computedMetricExtra, 0);
                                    shouldJumpStep11 = false;
                                    if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                                        Memory.writeInt64(computedMetricExtra, 16, Memory.readInt64(workItemFifth, 16));
                                        Memory.writeBlock128(computedMetricExtra, Memory.readBlock128(workItemFifth));
                                    } else {
                                        computedMetricSixth = Memory.readInt64(workItemFifth, 8);
                                        if (computedMetricSixth >= -16) break stepGuardThird;
                                        computedMetricSeventh = Memory.readInt64(workItemFifth, 16);
                                        shouldJumpStep10 = false;
                                        if (computedMetricSixth < 23) {
                                            Memory.writeUint8(computedMetricExtra, (computedMetricSixth << 1));
                                            computedMetricEighth = computedMetricExtra + 1;
                                            if (computedMetricSixth != 0) {
                                                shouldJumpStep10 = true;
                                            }
                                        } else {
                                            allocatedBufferNext = Memory.allocate((computedMetricSixth + 16) & 18446744073709551600);
                                            Memory.writeInt64(computedMetricExtra, 8, computedMetricSixth);
                                            Memory.writeInt64(computedMetricExtra, 16, allocatedBufferNext);
                                            Memory.writeInt64(computedMetricExtra, (((computedMetricSixth + 16) & 18446744073709551600) | 1));
                                            computedMetricEighth = allocatedBufferNext;
                                            Memory.copy(computedMetricEighth, computedMetricSeventh, computedMetricSixth);
                                        }
                                        if (shouldJumpStep10) {
                                            shouldJumpStep11 = true;
                                        }
                                        if (!shouldJumpStep11) {
                                            Memory.writeUint8(computedMetricEighth + computedMetricSixth, 0);
                                        }
                                    }
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                        break;
                                    }
                                    workItemFifth = workItemFifth + 24;
                                    computedMetricExtra = computedMetricExtra + 24;
                                } while (options != workItemFifth);
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                                if (!shouldJumpStep13) {
                                    computedMetricSeventh = Memory.readInt64(gridItem);
                                }
                            }
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                            if (!shouldJumpStep14) {
                                computedMetricNext = computedMetricFifth;
                                if (computedMetricSeventh != target) {
                                    computedMetricAlt = target;
                                    do {
                                        Memory.writeInt64(computedMetricNext - 8, Memory.readInt64(computedMetricAlt - 8));
                                        Memory.writeBlock128(computedMetricNext - 24, Memory.readBlock128(computedMetricAlt - 24));
                                        Memory.writeInt64(computedMetricAlt - 24, 0);
                                        Memory.writeInt64(computedMetricAlt - 16, 0);
                                        Memory.writeInt64(computedMetricAlt - 8, 0);
                                        computedMetricNext = computedMetricNext - 24;
                                        computedMetricAlt = computedMetricAlt - 24;
                                    } while (computedMetricSeventh != computedMetricAlt);
                                }
                                computedMetricAlt = localDataNext + (localData * 24);
                                workItemNext = Memory.readInt64(gridItem, 8);
                                if (workItemNext != target) {
                                    do {
                                        Memory.writeInt64(computedMetricExtra, 16, Memory.readInt64(workItemAux, 16));
                                        Memory.writeBlock128(computedMetricExtra, Memory.readBlock128(workItemAux));
                                        Memory.writeInt64(workItemAux, 0);
                                        Memory.writeInt64(workItemAux, 8, 0);
                                        Memory.writeInt64(workItemAux, 16, 0);
                                        workItemAux = workItemAux + 24;
                                        computedMetricExtra = computedMetricExtra + 24;
                                    } while (workItemNext != workItemAux);
                                    workItemAux = Memory.readInt64(gridItem, 8);
                                }
                                Memory.writeInt64(gridItem, computedMetricNext);
                                Memory.writeInt64(gridItem, 8, computedMetricExtra);
                                Memory.writeInt64(gridItem, 16, computedMetricAlt);
                                workItemFifth = Memory.readInt64(gridItem);
                                if (workItemAux != workItemFifth) {
                                    workItemExtra = workItemAux;
                                    do {
                                        workItemExtra = workItemExtra - 24;
                                        if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItemAux - 8));
                                        }
                                        workItemAux = workItemExtra;
                                    } while (workItemFifth != workItemAux);
                                }
                                if (workItemFifth != 0) {
                                    Memory.release(workItemFifth);
                                }
                                return computedMetricFifth;
                            }
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                        if (!shouldJumpStep15) {
                            localDataNext = computedMetricAux;
                            computedMetricNext = ((workItemSixth - target) >> 3) * 12297829382473034411;
                            shouldJumpFifth = false;
                            if (computedMetricAux > computedMetricNext) {
                                computedMetricExtra = workItemSixth;
                                computedMetricEighth = context + (computedMetricNext * 24);
                                shouldJumpFourth = false;
                                if (computedMetricEighth != options) {
                                    shouldJumpThird = false;
                                    do {
                                        Memory.writeInt64(computedMetricExtra, 8, 0);
                                        Memory.writeInt64(computedMetricExtra, 16, 0);
                                        Memory.writeInt64(computedMetricExtra, 0);
                                        shouldJumpSecond = false;
                                        if (((Memory.readUint8(computedMetricEighth)) & 1) == 0) {
                                            Memory.writeInt64(computedMetricExtra, 16, Memory.readInt64(computedMetricEighth, 16));
                                            Memory.writeBlock128(computedMetricExtra, Memory.readBlock128(computedMetricEighth));
                                        } else {
                                            computedMetricFifth = Memory.readInt64(computedMetricEighth, 8);
                                            if (computedMetricFifth >= -16) break stepGuardFourth;
                                            computedMetricSixth = Memory.readInt64(computedMetricEighth, 16);
                                            shouldJumpFirst = false;
                                            if (computedMetricFifth < 23) {
                                                Memory.writeUint8(computedMetricExtra, (computedMetricFifth << 1));
                                                computedMetricExtra = computedMetricExtra + 1;
                                                if (computedMetricFifth != 0) {
                                                    shouldJumpFirst = true;
                                                }
                                            } else {
                                                allocatedBufferAlt = Memory.allocate((computedMetricFifth + 16) & 18446744073709551600);
                                                Memory.writeInt64(computedMetricExtra, 8, computedMetricFifth);
                                                Memory.writeInt64(computedMetricExtra, 16, allocatedBufferAlt);
                                                Memory.writeInt64(computedMetricExtra, (((computedMetricFifth + 16) & 18446744073709551600) | 1));
                                                computedMetricExtra = allocatedBufferAlt;
                                                computedMetricSeventh = (computedMetricFifth + 16) & 18446744073709551600;
                                                Memory.copy(computedMetricExtra, computedMetricSixth, computedMetricFifth);
                                            }
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                            if (!shouldJumpSecond) {
                                                Memory.writeUint8(computedMetricExtra + computedMetricFifth, 0);
                                            }
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                            break;
                                        }
                                        Memory.writeInt64(gridItem, 8, (Memory.readInt64(gridItem, 8) + 24));
                                        computedMetricExtra = Memory.readInt64(gridItem, 8) + 24;
                                        computedMetricEighth = computedMetricEighth + 24;
                                    } while (options != computedMetricEighth);
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                }
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    if (localData < 1) {
                                        return workItemAux;
                                    }
                                }
                            } else {
                                computedMetricExtra = workItemSixth;
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                computedMetricNext = computedMetricExtra - (target + ((localDataNext + (localDataNext << 1)) << 3));
                                computedMetricAlt = computedMetricExtra - ((localDataNext + (localDataNext << 1)) << 3);
                                if (computedMetricAlt < workItemSixth) {
                                    workItemNext = computedMetricExtra;
                                    do {
                                        Memory.writeInt64(workItemNext, 16, Memory.readInt64(computedMetricAlt, 16));
                                        Memory.writeBlock128(workItemNext, Memory.readBlock128(computedMetricAlt));
                                        Memory.writeInt64(computedMetricAlt, 8, 0);
                                        Memory.writeInt64(computedMetricAlt, 16, 0);
                                        Memory.writeInt64(computedMetricAlt, 0);
                                        Memory.writeInt64(gridItem, 8, (Memory.readInt64(gridItem, 8) + 24));
                                        computedMetricAlt = computedMetricAlt + 24;
                                        workItemNext = Memory.readInt64(gridItem, 8) + 24;
                                    } while (computedMetricAlt < workItemSixth);
                                }
                                if (computedMetricNext != 0) {
                                    computedMetricFifth = 0;
                                    computedMetricSixth = ((computedMetricNext >> 3) * 12297829382473034411) * 18446744073709551592;
                                    computedMetricSeventh = (computedMetricSeventh + ((computedMetricEighth + ((computedMetricNext >> 3) * 12297829382473034411)) * 24)) - 24;
                                    do {
                                        computedMetricNext = computedMetricExtra + computedMetricFifth;
                                        workItemExtra = (computedMetricExtra + computedMetricFifth) - 24;
                                        if (((Memory.readUint8(computedMetricNext - 24)) & 1) == 0) {
                                            Memory.writeUint8(computedMetricNext - 23, 0);
                                            Memory.writeUint8(workItemExtra, 0);
                                        } else {
                                            Memory.writeUint8(Memory.readInt64(computedMetricNext - 8), 0);
                                            Memory.writeInt64(computedMetricNext - 16, 0);
                                        }
                                        Engine.executeHelperVariant11(workItemExtra, 0);
                                        Memory.writeInt64(workItemExtra, 16, Memory.readInt64((computedMetricSeventh + computedMetricFifth) + 16));
                                        Memory.writeBlock128(workItemExtra, Memory.readBlock128(computedMetricSeventh + computedMetricFifth));
                                        Memory.writeInt64((computedMetricSeventh + computedMetricFifth), 0);
                                        Memory.writeInt64((computedMetricSeventh + computedMetricFifth) + 8, 0);
                                        Memory.writeInt64((computedMetricSeventh + computedMetricFifth) + 16, 0);
                                        computedMetricFifth = computedMetricFifth - 24;
                                    } while (computedMetricSixth != computedMetricFifth);
                                }
                                if (context != options) {
                                    workItemExtra = target;
                                    do {
                                        if (workItemFifth != workItemExtra) {
                                            workItem = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                                            StringUtils.assign(workItemExtra, ((((Memory.readUint8(workItemFifth)) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1)), workItem);
                                        }
                                        workItemExtra = workItemExtra + 24;
                                        workItemFifth = workItemFifth + 24;
                                    } while (options != workItemFifth);
                                }
                            }
                        }
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                    if (!shouldJumpStep16) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            return workItemAux;
                        }
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
                if (!shouldJumpStep17) {
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        RuntimeError.throwLengthError(computedMetricExtra);
                    }
                }
            }
            if (shouldJumpStep17) {
                shouldJumpStep18 = true;
            }
            if (!shouldJumpStep18) {
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    RuntimeError.throwLengthError(computedMetricExtra);
                }
            }
        }
        RuntimeError.throwLengthError(gridItem);
    }

    static processGravestoneTimeSpawnerLogicSeventh(gridItem) {
        let rtClass = WaveManagerModule.getStaticClass(gridItem);
        let queryResult = Engine.invokeIsValidHelper(Memory.readInt64(gridItem, 992), rtClass);
        return (queryResult == 0) ? 0 : (queryResult + 24);
    }

    static processGravestoneTimeSpawnerLogicEighth(gridItem, target) {
        Engine.invokeExecuteHelperVariant66Helper(Memory.readInt64(engine.app));
        return GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicSixth((gridItem + 296), gridItem.hasCustomAnimRig, Memory.readInt64(target), Memory.readInt64(target, 8));
    }

    static processGravestoneOnDestructionLogicSeventh(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 1088);
        resolvedEntity = (Memory.readUint8(resolvedEntity, 118)) != 0;
        return resolvedEntity;
    }

    static processGravestoneOnDestructionLogicEighth(gridItem) {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let isMatch = WeakRef.isValid(gridItem + 160);
        result = isMatch;
        workItem = gridItem + 160;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 224));
            Zombie.processEntityLogicVariant48((resolvedEntity + 244), 0, entityWeakRef, (resolvedEntity + 8), (Memory.readInt32(gridItem, 80)), entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            WeakRef.assign((gridItem + 1088), entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static processGravestoneOnDestructionLogicNinth(gridItem, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, entityWeakRefNext = 0;
        let entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0;
        let queryResult = ObjectIdManager.getInstance(gridItem);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefAlt);
        let isMatch = WeakRef.isNull(entityWeakRefAlt);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        let isMatchNext = WeakRef.isValid(gridItem + 168);
        entityWeakRefNext = gridItem + 168;
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultExtra = ZombieCamel.processCamelLogicVariant14(workItem);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultExtra + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefAux);
        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary));
        localData = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
        GridItemDusklobberFlower.onDusklobberFlowerHook(queryResultExtra, localData);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (workItem + 224));
        let queryResultFifth = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogic((workItem + 244), 0, entityWeakRefAlt, (workItem + 8), 1);
        WeakRef.clear(entityWeakRefAlt);
        ZombieCamel.processCamelLogic(queryResultExtra, (queryResultFifth + 256));
        ZombieCamel.updateGroundSwatchLayer(queryResultExtra);
        Engine.executeHelperVariant83(queryResultExtra, ((Memory.readInt32(gridItem, 372)) == 1));
        queryResultExtra.isDestroyableObstacle(Memory.readInt32(workItem, 240));
        let queryResultSixth = ZombieCamel.processCamelLogicVariant12(gridItem);
        Memory.writeFloat32(gridItem, 408, queryResultSixth);
        let animRig = Zombie.getAnimRig(gridItem);
        gridItem.configureSpawnedMinion();
        ZombieBeachFastSwimmer.processBeachFastSwimmerLogicFourth(animRig);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (gridItem + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
        ZombieCamel.processCamelLogicSecondary(queryResultExtra, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultSeventh = ZombossSpawnActionHandler.processZombossSpawnLogicVariant11(gridItem);
        return queryResultSeventh;
    }

    static processEightiesArcadeCabinetLogicFifth(gridItem) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant67(Memory.readInt64(engine.app), (gridItem + 176));
        workItem = gridItem;
        workItemNext = gridItem + 176;
        workItemAlt = engine.app;
        if ((queryResult & 1) == 0) {
            GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicEighth(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), workItemNext);
        }
        let queryResultNext = Engine.executeHelperVariant67(Memory.readInt64(workItemAlt), (gridItem + 200));
        result = queryResultNext;
        workItem = gridItem + 200;
        if ((result & 1) != 0) {
            return result;
        }
        return GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicEighth(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), workItem);
    }

    static processOverrideZombieLevel(gridItem, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, computedMetricNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        workItem = target;
        workItemAlt = (gridItem + (target << 3)) + 16;
        if (Memory.readInt64((gridItem + (workItem << 3)) + 16) != 0) {
            return Memory.readInt64(workItemAlt);
        }
        if ((workItem) != 2) {
            if ((workItem) != 1) {
                if ((workItem) != 0) {
                    return Memory.readInt64(workItemAlt);
                }
                allocatedBuffer = Memory.allocate(72);
                GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicNinth(allocatedBuffer, "OverrideZombieLevel");
                workItemNext = allocatedBuffer;
                Memory.writeInt64(workItemAlt, workItemNext);
                if ((localData & 1) == 0) {
                return Memory.readInt64(workItemAlt);
                }
                Memory.release(localDataNext);
                return Memory.readInt64(workItemAlt);
            }
            allocatedBufferNext = Memory.allocate(72);
            computedMetricNext = "OverrideGridItemLevel";
            GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicNinth(allocatedBufferNext, computedMetric);
            workItemNext = allocatedBufferNext;
            Memory.writeInt64(workItemAlt, workItemNext);
            if ((localData & 1) == 0) {
            return Memory.readInt64(workItemAlt);
            }
            Memory.release(localDataNext);
            return Memory.readInt64(workItemAlt);
        }
        let allocatedBufferAlt = Memory.allocate(72);
        localData = 0;
        localDataNext = 0;
        GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicNinth(allocatedBufferAlt, "OverridePlantMasteryLevelOnAll");
        workItemNext = allocatedBufferAlt;
        Memory.writeInt64(workItemAlt, workItemNext);
        if ((localData & 1) == 0) {
            return Memory.readInt64(workItemAlt);
        }
        Memory.release(localDataNext);
        return Memory.readInt64(workItemAlt);
    }

    static getStaticClassVariant2() {
        if (!GridItemGravestonePropertySheet._cachedRtClass) {
            GridItemGravestonePropertySheet._cachedRtClass = RtClass.create("GridItemGravestonePropertySheet", GridItemGravestone.getStaticClass());
            GridItemGravestonePropertySheet.registerReflection();
        }
        return GridItemGravestonePropertySheet._cachedRtClass;
    }

    static getCachedStringList(gridItem, target) {
        let computedMetricAlt = 0, queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false;
        let board = 0, rtClass = 0, computedMetricNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0;
        let entityWeakRef = 0, localData = 0;
        let queryResult = GridItemGravestoneZombieTimeSpawner.getGridItemGravestonePropertySheet(gridItem);
        workItem = Memory.readUint8(queryResult, 264);
        workItemNext = queryResult;
        workItemAlt = target;
        shouldJumpStep10 = false;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                computedMetricAlt = BoardEntity.playSound(gridItem, (workItemNext + 288), 0.0);
                return computedMetricAlt;
            }
        }
        enterBranchStep11 = Boolean(shouldJumpStep10);
        if (!enterBranchStep11) {
            shouldJumpFirst = false;
            enterBranchSecond = false;
            enterBranchThird = false;
            shouldJumpStep9 = false;
        }
        while (enterBranchStep11 || true) {
            enterBranchStep12 = Boolean(enterBranchStep11);
            if (!enterBranchStep12) {
                shouldJumpEighth = false;
            }
            while (enterBranchStep12 || (enterBranchThird || true)) {
                enterBranchStep13 = Boolean(enterBranchStep12);
                if (!enterBranchStep13) {
                    enterBranchFourth = Boolean(enterBranchThird);
                    shouldJumpSeventh = false;
                }
                if (enterBranchStep13 || (enterBranchFourth || (enterBranchSecond || (workItemNext.gridItemTypeRef != 0)))) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    if (!enterBranchStep14) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        shouldJumpSixth = false;
                        if (!enterBranchFifth) {
                            if (enterBranchSecond) {
                                shouldJumpSixth = true;
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                    }
                    if (enterBranchStep14 || (!shouldJumpSeventh)) {
                        if (!enterBranchFifth) {
                            board = Board.getCurrent();
                        }
                        if (!enterBranchFifth) {
                            rtClass = Effect_PopAnim.getStaticClass();
                        }
                        if (!enterBranchFifth) {
                            queryResultNext = Board.spawnEffectPopAnim(board, rtClass);
                        }
                        if (!enterBranchFifth) {
                            workItemAux = queryResultNext;
                        }
                        if (!enterBranchFifth) {
                            resolvedEntity = workItemNext + 264;
                        }
                        if (!enterBranchFifth) {
                            if (((Memory.atomicLoad(GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary)) & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                        }
                        if (enterBranchFifth || (!shouldJumpFirst)) {
                            enterBranchThird = false;
                            enterBranchSecond = false;
                            Engine.invokeIsValidHelperVariant2(resolvedEntity, entityWeakRef);
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            WeakRef.clear(entityWeakRef);
                            EffectPopAnim.attachRig(workItemAux, resolvedEntity, 0);
                            Memory.writeFloat32(entityWeakRef, (gridItem.positionX + 0.0));
                            Memory.writeFloat32(localData, (gridItem.positionZ + Memory.readFloat32(GridItemGravestoneZombieTimeSpawner.staticDescriptorSecondary)));
                            EffectPopAnim.setPosition3D(workItemAux, entityWeakRef, -1, (gridItem.positionZ + Memory.readFloat32(GridItemGravestoneZombieTimeSpawner.staticDescriptorSecondary)), gridItem.positionZ, 0.0, Memory.readFloat32(GridItemGravestoneZombieTimeSpawner.staticDescriptorSecondary));
                            EffectPopAnim.setCentered(workItemAux, 1);
                            computedMetricNext = gridItem.getTargetPriorityScore();
                            Memory.writeInt32(workItemAux, 28, (computedMetricNext + 1));
                            if ((workItemAlt) != 0) {
                                Engine.executeHelperVariant155("animation%d", ((workItemAlt) + 1), computedMetric);
                                EffectPopAnim.playEffectClip(workItemAux, computedMetric, 0);
                            } else {
                                EffectPopAnim.playEffectClip(workItemAux, "animation", 0);
                            }
                        }
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                    break;
                }
                if (!shouldJumpFirst) {
                    computedMetricAlt = BoardEntity.playSound(gridItem, (workItemNext + 288), 0.0);
                    return computedMetricAlt;
                }
                queryResultAlt = NativeRuntime.StaticInitGuard.acquire(GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary);
                if (queryResultAlt == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
                break;
            }
            Memory.writeInt32(GridItemGravestoneZombieTimeSpawner.staticDescriptorSecondary, 1108082688);
            NativeRuntime.StaticInitGuard.release(GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary);
            enterBranchThird = true; continue;
            break;
        }
    }

    static processGravestoneTimeSpawnerLogicNinth(gridItem, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeBlock128(gridItem, 0.0);
        Memory.writeBlock128(gridItem + 16, 0.0);
        Memory.writeInt32(gridItem, 32, 1.0);
        Memory.writeInt32(gridItem, 40, 1);
        Memory.writeInt64((gridItem + 48), 0);
        Memory.writeBlock128(gridItem + 56, 0.0);
        result = gridItem;
        workItem = target;
        workItemNext = gridItem + 48;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(gridItem, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(gridItem, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(gridItem, (workItemAlt << 1));
                    workItemNext = gridItem + 1;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResult;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(gridItem, 56, workItemAlt);
                Memory.writeInt64(gridItem, 64, allocatedBuffer);
                Memory.writeInt64(gridItem, 48, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(gridItem);
    }

    static processGravestoneTimeSpawnerLogicTenth(context) {
        let queryResultNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant16();
        result = queryResult;
        workItemExtra = context;
        shouldJumpStep12 = false;
        if (result != 0) {
            computedMetric = result.prevPositionX;
            shouldJumpStep11 = false;
            if (computedMetric != 0) {
                workItem = computedMetric - 1;
                workItemNext = (computedMetric - 1) & computedMetric;
                workItemAlt = workItemExtra;
                stepGuard: {
                    if ((workItem & computedMetric) != 0) {
                        computedMetricNext = workItemAlt;
                        if (computedMetric > computedMetricNext) break stepGuard;
                        computedMetricNext = workItemAlt - ((workItemAlt / computedMetric) * computedMetric);
                    } else {
                        computedMetricNext = workItem & workItemAlt;
                    }
                }
                computedMetricAlt = Memory.readInt64((result.gridCol) + (computedMetricNext << 3));
                shouldJumpStep10 = false;
                if (computedMetricAlt != 0) {
                    computedMetricAlt = Memory.readInt64(computedMetricAlt);
                    shouldJumpStep9 = false;
                    if (computedMetricAlt != 0) {
                        do {
                            workItemAux = Memory.readInt64(computedMetricAlt, 8);
                            shouldJumpSecond = false;
                            if (workItemAux == workItemAlt) {
                                if ((Memory.readInt32(computedMetricAlt, 16)) != (workItemExtra)) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    queryResultNext = WeakRef.copyAssign(entityWeakRef, (computedMetricAlt + 24));
                                    queryResultAlt = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant10(queryResultNext, entityWeakRef);
                                    WeakRef.clear(entityWeakRef);
                                    return queryResultAlt;
                                }
                            }
                            enterBranchThird = Boolean(shouldJumpSecond);
                            if (!enterBranchThird) {
                                shouldJumpFirst = false;
                            }
                            enterBranchFourth = false;
                            shouldJumpEighth = false;
                            shouldJumpStep16 = false;
                            while (true) {
                                shouldJumpSeventh = false;
                                shouldJumpStep15 = false;
                                if (enterBranchFourth || (enterBranchThird || (workItemNext != 0))) {
                                    enterBranchFifth = Boolean(enterBranchFourth);
                                    shouldJumpSixth = false;
                                    if (!enterBranchFifth) {
                                        if (enterBranchThird) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (workItemAux < computedMetric) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                    shouldJumpStep14 = false;
                                    if (!shouldJumpSeventh) {
                                        shouldJumpStep13 = false;
                                        if (enterBranchFifth || (!shouldJumpFirst)) {
                                            if (!enterBranchFifth) {
                                                if ((workItemAux - ((workItemAux / computedMetric) * computedMetric)) != computedMetricNext) {
                                                    return 0;
                                                }
                                            }
                                            enterBranchFourth = false;
                                            computedMetricAlt = Memory.readInt64(computedMetricAlt);
                                            if (computedMetricAlt != 0) {
                                                shouldJumpStep13 = true;
                                            }
                                            if (!shouldJumpStep13) {
                                                return 0;
                                            }
                                        }
                                        if (shouldJumpStep13) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                    break;
                                }
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                    break;
                                }
                                if (!shouldJumpFirst) {
                                    workItemAux = workItemAux & workItem;
                                }
                                if (workItemAux == computedMetricNext) {
                                    enterBranchFourth = true;
                                    continue;
                                }
                                break;
                            }
                        } while (shouldJumpStep16);
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
            }
        }
        return 0;
    }

    static processGravestoneTimeSpawnerLogicVariant10(target) {
        let resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(target);
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(target);
        }
    }

    static processGravestoneTimeSpawnerLogicVariant11(gridItem, target, context, options) {
        let entityWeakRefNext = 0;
        let entityWeakRef = 0, localData = 0;
        localData = options;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        let queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant12(gridItem, context);
        let entityWeakRefAlt = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant13(queryResult, localData);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(entityWeakRefAlt, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processGravestoneTimeSpawnerLogicVariant12(gridItem, target) {
        let queryResultNext = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, computedMetricNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetricAlt = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetricAux = 0.0, targetX = 0.0;
        let localData = 0, localDataNext = 0;
        let workItemSlot12 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = Engine.executeHelperVariant49(localData, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemSlot12);
        workItemFifth = queryResult;
        workItemSixth = target;
        workItemEighth = Memory.readInt64(gridItem, 8);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (workItemEighth != 0) {
            workItemNinth = workItemEighth - 1;
            workItemSlot11 = (workItemEighth - 1) & workItemEighth;
            if ((workItemNinth & workItemEighth) == 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                computedMetricAlt = workItemFifth;
                if (computedMetricAlt < workItemEighth) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    computedMetricAlt = workItemFifth - ((workItemFifth / workItemEighth) * workItemEighth);
                    shouldJumpFirst = true;
                }
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        repeatStep12: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Engine.executeHelperVariant137(gridItem, workItemFifth, GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary, localDataNext, computedMetric, localData);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    computedMetricAux = gridItem.positionZ;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    targetX = gridItem.positionX + 1;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    stepGuard: {
                        if (workItemEighth != 0) {
                            if ((computedMetricAux * workItemEighth) >= targetX) break stepGuard;
                        }
                        workItemAux = workItemEighth << 1;
                        if (workItemEighth >= 3) {
                            computedMetricNext = ((workItemEighth - 1) & workItemEighth) != 0;
                        } else {
                            computedMetricNext = 1;
                        }
                        workItem = ((computedMetricNext | workItemAux) < (Math.ceil(targetX / computedMetricAux))) ? (Math.ceil(targetX / computedMetricAux)) : (computedMetricNext | workItemAux);
                        Engine.executeHelperVariant138(gridItem, workItem, (targetX / computedMetricAux));
                        workItemAux = Memory.readInt64(gridItem, 8) - 1;
                        workItemEighth = Memory.readInt64(gridItem, 8);
                        if ((workItemAux & workItemEighth) != 0) {
                            if (workItemFifth >= workItemEighth) {
                                computedMetricAlt = workItemFifth - ((workItemFifth / workItemEighth) * workItemEighth);
                                break stepGuard;
                            }
                            computedMetricAlt = workItemFifth;
                        } else {
                            computedMetricAlt = workItemAux & workItemFifth;
                        }
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemAux = Memory.readInt64((Memory.readInt64(gridItem)) + (computedMetricAlt << 3));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (workItemAux != 0) {
                        Memory.writeInt64(localData, Memory.readInt64(workItemAux));
                        Memory.writeInt64(workItemAux, localData);
                    } else {
                        Memory.writeInt64(localData, Memory.readInt64(gridItem, 16));
                        Memory.writeInt64((gridItem + 16), localData);
                        Memory.writeInt64((Memory.readInt64(gridItem)) + (computedMetricAlt << 3), (gridItem + 16));
                        workItemAux = localData;
                        computedMetricNext = Memory.readInt64(localData);
                        if (Memory.readInt64(workItemAux) != 0) {
                            computedMetricNext = Memory.readInt64(computedMetricNext, 8);
                            workItemExtra = workItemEighth - 1;
                            if ((workItemExtra & workItemEighth) != 0) {
                                if (computedMetricNext < workItemEighth) {
                                    Memory.writeInt64((Memory.readInt64(gridItem)) + (computedMetricNext << 3), workItemAux);
                                    Memory.writeInt64(gridItem, 24, (gridItem.positionX + 1));
                                    localData = 0;
                                    return workItemTenth + 40;
                                }
                                computedMetricNext = computedMetricNext - ((computedMetricNext / workItemEighth) * workItemEighth);
                                Memory.writeInt64((Memory.readInt64(gridItem)) + (computedMetricNext << 3), workItemAux);
                                Memory.writeInt64(gridItem, 24, (gridItem.positionX + 1));
                                localData = 0;
                                return workItemTenth + 40;
                            }
                            computedMetricNext = computedMetricNext & workItemExtra;
                            Memory.writeInt64((Memory.readInt64(gridItem)) + (computedMetricNext << 3), workItemAux);
                        }
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(gridItem, 24, (gridItem.positionX + 1));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localData = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return workItemTenth + 40;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                computedMetricAlt = workItemNinth & workItemFifth;
            }
            skipSectionSecond = false;
            workItemAux = Memory.readInt64((Memory.readInt64(gridItem)) + (computedMetricAlt << 3));
            shouldJumpStep11 = false;
            if (workItemAux != 0) {
                workItemTenth = Memory.readInt64(workItemAux);
                shouldJumpStep10 = false;
                if (workItemTenth != 0) {
                    workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    workItemSixth = workItemNext;
                    workItemSeventh = (((Memory.readUint8(target)) & 1) == 0) ? (target + 1) : Memory.readInt64(target, 16);
                    shouldJumpStep9 = false;
                    do {
                        workItemAux = Memory.readInt64(workItemTenth, 8);
                        shouldJumpEighth = false;
                        stepGuardThird: {
                            shouldJumpSeventh = false;
                            if (workItemAux != workItemFifth) {
                                shouldJumpSixth = false;
                                stepGuardSecond: {
                                    shouldJumpFifth = false;
                                    if (workItemSlot11 != 0) {
                                        if (workItemAux < workItemEighth) break stepGuardSecond;
                                        if ((workItemAux - ((workItemAux / workItemEighth) * workItemEighth)) == computedMetricAlt) break stepGuardThird;
                                        shouldJumpFifth = true;
                                    }
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        workItemAux = workItemAux & workItemNinth;
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (workItemAux != computedMetricAlt) {
                                        shouldJumpSeventh = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                            break;
                        }
                        workItemAlt = (((Memory.readUint8(workItemTenth, 16)) & 1) == 0) ? ((Memory.readUint8(workItemTenth, 16)) >> 1) : Memory.readInt64((workItemTenth + 16) + 8);
                        workItemAux = (Memory.readUint8(workItemTenth, 16)) >> 1;
                        computedMetricNext = workItemTenth + 16;
                        workItemExtra = Memory.readUint8(workItemTenth, 16);
                        stepGuardFourth: {
                            if (workItemAlt == workItemSixth) {
                                result = (((workItemExtra) & 1) != 0) ? workItemTenth.positionZ : (computedMetricNext + 1);
                                if (((workItemExtra) & 1) == 0) {
                                    if (workItemSixth == 0) return (workItemTenth + 40);
                                    computedMetricNext = 0;
                                    do {
                                        if ((Memory.readUint8((workItemTenth + computedMetricNext) + 17)) != (Memory.readUint8(workItemSeventh + computedMetricNext))) break stepGuardFourth;
                                        computedMetricNext = computedMetricNext + 1;
                                    } while (workItemAux != computedMetricNext);
                                    return workItemTenth + 40;
                                }
                                if (workItemSixth == 0) return (workItemTenth + 40);
                                queryResultNext = Memory.compare(result, workItemSeventh, workItemSixth);
                                if (queryResultNext == 0) return (workItemTenth + 40);
                            }
                        }
                        workItemTenth = Memory.readInt64(workItemTenth);
                    } while (workItemTenth != 0);
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
            }
            if (shouldJumpStep11) {
                continue repeatStep12;
            }
            continue repeatStep12;
            break;
        }
    }

    static processGravestoneTimeSpawnerLogicVariant13(gridItem, target) {
        let entityWeakRef = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let workItem = 0;
        let computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricNext = 0;
        let computedMetricAlt = 0.0, targetX = 0.0;
        workItemExtra = Memory.readInt32(target);
        workItemFifth = Memory.readInt64(gridItem, 8);
        workItemSixth = Memory.readInt32(target);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (workItemFifth != 0) {
            computedMetric = workItemFifth - 1;
            workItemNext = (workItemFifth - 1) & workItemFifth;
            if ((computedMetric & workItemFifth) == 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                computedMetricNext = workItemSixth;
                if (workItemFifth > computedMetricNext) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    computedMetricNext = workItemSixth - ((workItemSixth / workItemFifth) * workItemFifth);
                    shouldJumpFirst = true;
                }
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        repeatStep12: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    entityWeakRef = Memory.allocate(32);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt32(entityWeakRef, 16, (workItemExtra));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.initEmpty(entityWeakRef + 24);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(entityWeakRef, 0);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(entityWeakRef, 8, workItemSixth);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemAux = entityWeakRef;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    computedMetricAlt = gridItem.positionZ;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    targetX = gridItem.positionX + 1;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    stepGuard: {
                        if (workItemFifth != 0) {
                            if ((computedMetricAlt * workItemFifth) >= targetX) break stepGuard;
                        }
                        computedMetric = workItemFifth << 1;
                        if (workItemFifth >= 3) {
                            workItemNext = ((workItemFifth - 1) & workItemFifth) != 0;
                        } else {
                            workItemNext = 1;
                        }
                        workItem = ((workItemNext | computedMetric) < (Math.ceil(targetX / computedMetricAlt))) ? (Math.ceil(targetX / computedMetricAlt)) : (workItemNext | computedMetric);
                        Engine.executeHelperVariant139(gridItem, workItem, (targetX / computedMetricAlt));
                        computedMetric = Memory.readInt64(gridItem, 8) - 1;
                        workItemFifth = Memory.readInt64(gridItem, 8);
                        if ((computedMetric & workItemFifth) != 0) {
                            if (workItemFifth <= workItemSixth) {
                                computedMetricNext = workItemSixth - ((workItemSixth / workItemFifth) * workItemFifth);
                                break stepGuard;
                            }
                            computedMetricNext = workItemSixth;
                        } else {
                            computedMetricNext = computedMetric & workItemSixth;
                        }
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    computedMetric = Memory.readInt64((Memory.readInt64(gridItem)) + (computedMetricNext << 3));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemNext = Memory.readInt64(gridItem);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (computedMetric != 0) {
                        Memory.writeInt64(workItemAux, Memory.readInt64(computedMetric));
                    } else {
                        Memory.writeInt64(workItemAux, Memory.readInt64(gridItem, 16));
                        Memory.writeInt64((gridItem + 16), workItemAux);
                        Memory.writeInt64(workItemNext + (computedMetricNext << 3), (gridItem + 16));
                        computedMetric = Memory.readInt64(workItemAux);
                        if (computedMetric == 0) {
                            Memory.writeInt64(gridItem, 24, (gridItem.positionX + 1));
                            return workItemAux + 24;
                        }
                        computedMetric = Memory.readInt64(computedMetric, 8);
                        workItemNext = workItemFifth - 1;
                        if ((workItemNext & workItemFifth) != 0) {
                            if (computedMetric < workItemFifth) {
                                computedMetric = Memory.readInt64(gridItem) + (computedMetric << 3);
                                Memory.writeInt64(computedMetric, workItemAux);
                                Memory.writeInt64(gridItem, 24, (gridItem.positionX + 1));
                                return workItemAux + 24;
                            }
                            computedMetric = computedMetric - ((computedMetric / workItemFifth) * workItemFifth);
                            computedMetric = Memory.readInt64(gridItem) + (computedMetric << 3);
                            Memory.writeInt64(computedMetric, workItemAux);
                            Memory.writeInt64(gridItem, 24, (gridItem.positionX + 1));
                            return workItemAux + 24;
                        }
                        computedMetric = computedMetric & workItemNext;
                        computedMetric = Memory.readInt64(gridItem) + (computedMetric << 3);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(computedMetric, workItemAux);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(gridItem, 24, (gridItem.positionX + 1));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return workItemAux + 24;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                computedMetricNext = computedMetric & workItemSixth;
            }
            skipSectionSecond = false;
            workItemAlt = Memory.readInt64((Memory.readInt64(gridItem)) + (computedMetricNext << 3));
            shouldJumpStep11 = false;
            if (workItemAlt != 0) {
                workItemAux = Memory.readInt64(workItemAlt);
                shouldJumpStep10 = false;
                if (workItemAux != 0) {
                    shouldJumpStep9 = false;
                    do {
                        workItemAlt = Memory.readInt64(workItemAux, 8);
                        shouldJumpEighth = false;
                        stepGuardThird: {
                            shouldJumpSeventh = false;
                            if (workItemAlt != workItemSixth) {
                                shouldJumpSixth = false;
                                stepGuardSecond: {
                                    shouldJumpFifth = false;
                                    if (workItemNext != 0) {
                                        if (workItemAlt < workItemFifth) break stepGuardSecond;
                                        if ((workItemAlt - ((workItemAlt / workItemFifth) * workItemFifth)) == computedMetricNext) break stepGuardThird;
                                        shouldJumpFifth = true;
                                    }
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        workItemAlt = workItemAlt & computedMetric;
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (workItemAlt != computedMetricNext) {
                                        shouldJumpSeventh = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                            break;
                        }
                        if ((Memory.readInt32(workItemAux, 16)) == (workItemExtra)) return (workItemAux + 24);
                        workItemAux = Memory.readInt64(workItemAux);
                    } while (workItemAux != 0);
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
            }
            if (shouldJumpStep11) {
                continue repeatStep12;
            }
            continue repeatStep12;
            break;
        }
    }

    static processGravestoneTimeSpawnerLogicVariant14(gridItem, target, context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0;
        result = gridItem;
        workItem = context;
        workItemNext = Memory.readInt64(target, 16);
        targetX = target.positionX;
        if (workItemNext != targetX) {
            do {
                queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicVariant15(gridItem, target, (workItem), workItemNext);
                result = queryResult;
                workItemNext = workItemNext + 40;
            } while (targetX != workItemNext);
        }
        return result;
    }

    static processGravestoneTimeSpawnerLogicVariant15(gridItem, target, context, options) {
        let result = 0, workItem = 0, computedMetric = 0;
        let queryResult = target.getRtClass();
        let queryResultNext = Engine.executeHelperVariant194(queryResult, 1);
        let queryResultAlt = Engine.executeHelperVariant15((queryResultNext + 472), options);
        result = queryResultAlt;
        workItem = context;
        if ((queryResultNext + 480) != result) {
            computedMetric = result.velocityX;
        } else {
            computedMetric = 0;
        }
        let queryResultAux = Engine.executeHelperVariant135(gridItem, target, computedMetric);
        Engine.executeHelperVariant145(options.positionX, workItem, queryResultAux, options.positionY, options.positionZ);
        return Engine.executeHelperVariant136(gridItem, target, computedMetric);
    }

    static processGravestoneTimeSpawnerLogicVariant16(gridItem, target) {
        let queryResultNext = 0, computedMetricNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, computedMetric = 0;
        let workItemSlot12 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let queryResult = Engine.executeHelperVariant49(computedMetricNext, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemSlot12);
        workItemFifth = queryResult;
        workItemSixth = gridItem;
        workItemSeventh = target;
        workItemNinth = Memory.readInt64(gridItem, 8);
        shouldJumpThird = false;
        enterBranchStep10 = false;
        shouldJumpStep19 = false;
        while (true) {
            shouldJumpStep18 = false;
            if (enterBranchStep10 || (Memory.readInt64(workItemSixth, 8) != 0)) {
                enterBranchStep11 = Boolean(enterBranchStep10);
                if (!enterBranchStep11) {
                    workItemTenth = workItemNinth - 1;
                    workItemSlot11 = (workItemNinth - 1) & workItemNinth;
                    stepGuard: {
                        if ((workItemTenth & workItemNinth) != 0) {
                            computedMetric = workItemFifth;
                            if (computedMetric < workItemNinth) break stepGuard;
                            computedMetric = workItemFifth - ((workItemFifth / workItemNinth) * workItemNinth);
                        } else {
                            computedMetric = workItemTenth & workItemFifth;
                        }
                    }
                    workItemAlt = Memory.readInt64((Memory.readInt64(gridItem)) + (computedMetric << 3));
                    shouldJumpSecond = false;
                }
                shouldJumpStep17 = false;
                if (enterBranchStep11 || (workItemAlt != 0)) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    if (!enterBranchStep12) {
                        workItemSixth = Memory.readInt64(workItemAlt);
                    }
                    if (!enterBranchStep12) {
                        if (workItemSixth == 0) return workItemSixth;
                    }
                    if (!enterBranchStep12) {
                        workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    }
                    if (!enterBranchStep12) {
                        workItemSeventh = workItem;
                    }
                    if (!enterBranchStep12) {
                        workItemEighth = (((Memory.readUint8(target)) & 1) == 0) ? (target + 1) : Memory.readInt64(target, 16);
                    }
                    do {
                        if (!enterBranchStep12) {
                            workItemAlt = Memory.readInt64(workItemSixth, 8);
                        }
                        if (!enterBranchStep12) {
                            shouldJumpFirst = false;
                        }
                        if (!enterBranchStep12) {
                            shouldJumpSixth = false;
                        }
                        if (!enterBranchStep12) {
                            if (workItemAlt == workItemFifth) {
                                workItemNext = (((Memory.readUint8(workItemSixth, 16)) & 1) == 0) ? ((Memory.readUint8(workItemSixth, 16)) >> 1) : Memory.readInt64((workItemSixth + 16) + 8);
                                workItemAlt = workItemSixth + 16;
                                workItemAux = (Memory.readUint8(workItemSixth, 16)) >> 1;
                                workItemExtra = Memory.readUint8(workItemSixth, 16);
                                if (workItemNext != workItemSeventh) {
                                    shouldJumpSixth = true;
                                }
                                if (!shouldJumpSixth) {
                                    result = (((workItemExtra) & 1) != 0) ? workItemSixth.positionZ : (workItemAlt + 1);
                                    if (((workItemExtra) & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                    shouldJumpFifth = false;
                                    if (!shouldJumpFirst) {
                                        if (workItemSeventh == 0) return workItemSixth;
                                        workItemAlt = workItemAlt + 1;
                                        workItemAux = -workItemAux;
                                        workItemExtra = workItemEighth;
                                        shouldJumpFourth = false;
                                        do {
                                            if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItemExtra))) {
                                                shouldJumpFourth = true;
                                                break;
                                            }
                                            workItemAlt = workItemAlt + 1;
                                            workItemAux = workItemAux + 1;
                                            workItemExtra = workItemExtra + 1;
                                        } while (workItemAux != 0);
                                        if (shouldJumpFourth) {
                                            shouldJumpFifth = true;
                                        }
                                        if (!shouldJumpFifth) {
                                            return workItemSixth;
                                        }
                                    }
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                }
                            }
                        }
                        shouldJumpStep14 = false;
                        if (!enterBranchStep12) {
                            if (shouldJumpSixth) {
                                shouldJumpStep14 = true;
                            }
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep17 = true;
                        }
                        shouldJumpStep23 = false;
                        if (!shouldJumpStep17) {
                            if (!enterBranchStep12) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            shouldJumpStep16 = false;
                            shouldJumpStep22 = false;
                            if (enterBranchStep12 || (!shouldJumpSecond)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                shouldJumpStep15 = false;
                                if (!enterBranchStep13) {
                                    shouldJumpEighth = false;
                                    stepGuardSecond: {
                                        shouldJumpSeventh = false;
                                        if (workItemSlot11 != 0) {
                                            if (workItemAlt < workItemNinth) break stepGuardSecond;
                                            if ((workItemAlt - ((workItemAlt / workItemNinth) * workItemNinth)) == computedMetric) {
                                                shouldJumpSeventh = true;
                                            }
                                            if (!shouldJumpSeventh) {
                                                return 0;
                                            }
                                        }
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            workItemAlt = workItemAlt & workItemTenth;
                                        }
                                    }
                                    if (shouldJumpEighth) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                }
                                shouldJumpStep21 = false;
                                if (!shouldJumpStep16) {
                                    shouldJumpStep20 = false;
                                    if (enterBranchStep13 || (workItemAlt == computedMetric)) {
                                        enterBranchStep10 = false;
                                        workItemSixth = Memory.readInt64(workItemSixth);
                                        if (workItemSixth != 0) {
                                            shouldJumpStep20 = true;
                                        }
                                        if (!shouldJumpStep20) {
                                            return workItemSixth;
                                        }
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
                                shouldJumpStep23 = true;
                            }
                            if (!shouldJumpStep23) {
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                            }
                        }
                    } while (shouldJumpStep23);
                }
                if (shouldJumpStep17) {
                    shouldJumpStep18 = true;
                }
                if (!shouldJumpStep18) {
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
            }
            if (shouldJumpStep18) {
                shouldJumpStep19 = true;
                break;
            }
            if (!shouldJumpThird) {
                return 0;
            }
            shouldJumpStep9 = false;
            if (workItemSeventh != 0) {
                queryResultNext = Memory.compare(result, workItemEighth, workItemSeventh);
                if (queryResultNext != 0) {
                    shouldJumpStep9 = true;
                }
            }
            if (shouldJumpStep9) {
                enterBranchStep10 = true;
                continue;
            }
            break;
        }
        return workItemSixth;
    }

    static processGravestoneOnDestructionLogicTenth(gridItem, target, outResult) {
        let queryResultAlt = 0, isMatch = 0, queryResultAux = 0, queryResult = 0, entityWeakRefNext = 0;
        let workItem = 0, typeDirectory = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        workItemNext = queryResult;
        typeDirectory = WeakRef.resolve(gridItem + 24);
        resolvedEntity = WeakRef.resolve(target);
        workItem = resolvedEntity + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant195();
        let computedMetric = Engine.executeHelperVariant142((Memory.readInt64(workItemNext, 184) + (Memory.readInt32(gridItem, 16) * 40)), queryResultNext);
        if ((computedMetric & 1) != 0) {
            typeDirectory = Memory.readInt64(GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResultAlt = Engine.executeHelperVariant20((typeDirectory + 8), (workItemNext + 208));
            workItemNext = queryResultAlt;
            if ((typeDirectory + 16) != workItemNext) {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 56));
            } else {
                WeakRef.initEmpty();
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRefNext);
            isMatch = WeakRef.areEqual(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            if ((isMatch & 1) == 0) {
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRef);
                queryResultAux = WeakRef.clear(entityWeakRef);
                return queryResultAux;
            }
            WeakRef.clear(entityWeakRef);
        }
        let queryResultExtra = WeakRef.copyHandle(outResult, target);
        return queryResultExtra;
    }

    static processGravestoneOnDestructionLogicVariant10() {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        Engine.invokeGetInstanceHelperVariant24(resolvedEntity, 118, localData);
        do {
            queryResult = Engine.executeHelperVariant165(localData);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                rtClass = PennyPerkZombieInhibitor.getStaticClass();
                isMatch = resolvedEntity.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    if (resolvedEntity != 0) {
                        rtClassNext = PennyPerkZombieInhibitor.getStaticClass();
                        isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
                        resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
                    }
                    WeakRef.clear(entityWeakRefNext);
                    Engine.invokeClearHelperVariant2(localData);
                    return resolvedEntity;
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant164(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        resolvedEntity = 0;
        Engine.invokeClearHelperVariant2(localData);
        return resolvedEntity;
        if (resolvedEntity != 0) {
            rtClassNext = PennyPerkZombieInhibitor.getStaticClass();
            isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
            resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        Engine.invokeClearHelperVariant2(localData);
        return resolvedEntity;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("A", 392);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 0);
        }
    }

    processGravestoneTimeSpawnerLogicVariant17(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, typeDirectory = 0;
        let queryResult = GridItemGravestoneZombieTimeSpawner.getAsGridItemGravestoneZombieTimeSpawnerPropertySheet();
        let workItemNext = (((Memory.readUint8(queryResult, 368)) & 1) == 0) ? ((Memory.readUint8(queryResult, 368)) >> 1) : Memory.readInt64(queryResult, 376);
        result = queryResult;
        if (workItemNext != 0) {
            workItem = result + 368;
            typeDirectory = Memory.readInt64(GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResultNext = Engine.executeHelperVariant20((typeDirectory + 8), workItem);
            workItem = queryResultNext;
            if ((typeDirectory + 16) == workItem) return WeakRef.initEmpty(outResult);
            WeakRef.initEmpty(outResult);
            queryResultAlt = WeakRef.copyAssign(outResult, (workItem + 56));
            return queryResultAlt;
        }
        Engine.executeHelperVariant91(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        return GridItemGravestoneZombieTimeSpawner.processGravestoneOnDestructionLogicTertiary(outResult);
    }

    processZombieSpawn(target) {
        let workItem = 0, queryResultNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, targetX = 0, localDataAux = 0;
        this.processGravestoneTimeSpawnerLogicVariant17(entityWeakRef);
        let queryResult = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, 4294967291, 6, -1);
        WeakRef.clear(entityWeakRef);
        targetX = this.positionX;
        localData = this.positionZ;
        BoardEntity.setPosition3D(queryResult, targetX);
        localData = this.positionZ;
        let gridRow = Board.pixelToRow(this.positionY);
        workItem = arm64_sub_nzcv32((gridRow + target), (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220)));
        workItem = (((workItem >> 3) & 1) != (workItem & 1)) ? arm64_sub_nzcv32((gridRow + target), 0) : 8;
        let workItemNext = (((workItem >> 3) & 1) == (workItem & 1)) ? target : (-target);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetric = ((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + ((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10);
        Memory.writeInt64(queryResultNext, 4992, ((Memory.readInt64(queryResultNext, 4992) + 1) - ((workItemAlt >> 1) * 624)));
        Memory.writeFloat32(targetX, ((((computedMetric + 0.0) + -1.0) * 64.0) + this.positionX));
        Memory.writeFloat32(localDataAux, (this.positionY + (workItemNext * 76)));
        let rtClass = ZombieTosserSubSystem.getStaticClass(((((computedMetric + 0.0) + -1.0) * 64.0) + this.positionX), 64.0, (this.positionY + (workItemNext * 76)), -1.0);
        let queryResultAlt = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        WeakRef.initFromObject(entityWeakRefNext, 0);
        localDataNext = 0;
        localDataAlt = 0;
        Engine.invokeInitEmptyHelperVariant5(queryResultAlt, queryResult, targetX, entityWeakRefNext, 1, 0, 70.0, 1.0);
        let queryResultAux = WeakRef.clear(entityWeakRefNext);
        return queryResultAux;
    }

    static playClosedDieClip(gridItem, target) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeUint8(gridItem, 605, 1);
        localDataFifth = 0;
        localDataFifth = (((Memory.readUint8(gridItem, 604)) == 0) ? 10 : 8) << 1;
        localData = 0;
        Memory.copy((localDataFifth | 1), (((Memory.readUint8(gridItem, 604)) == 0) ? "closed_die" : "open_die"), (((Memory.readUint8(gridItem, 604)) == 0) ? 10 : 8), localDataFifth);
        Memory.writeUint8((localDataFifth | 1) + (((Memory.readUint8(gridItem, 604)) == 0) ? 10 : 8), 0);
        WeakRef.copy(entityWeakRef, target);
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
                queryResultAlt = PopAnimRig.playClipLooped(gridItem, localDataFifth, 0, entityWeakRef);
                Memory.writeInt32(gridItem, 588, queryResultAlt);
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

    getAsGridItemGravestoneZombieTimeSpawnerPropertySheet() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemGravestoneZombieTimeSpawnerPropertySheet>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 608);
        }
    }

    static getStaticClassVariant3() {
        if (!GravestoneAnimRig._cachedRtClass) {
            GravestoneAnimRig._cachedRtClass = RtClass.create("GravestoneAnimRig", GridItemGravestone.getStaticClass());
            GravestoneAnimRig.registerReflection();
        }
        return GravestoneAnimRig._cachedRtClass;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GravestoneAnimRig", 592);
        }
    }

    static processObject(gridItem, target) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, skipSectionStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0;
        localDataSeventh = 0;
        localDataNinth = 0;
        Memory.writeInt64(localDataSlot28, 181, 0);
        localDataEighth = 0;
        localDataSlot28 = localDataSeventh;
        localDataSlot29 = 0;
        Memory.writeFloat64(localDataSlot33, 2.000000473111868);
        localDataSlot30 = eastl_gpEmptyBucketArray;
        Memory.writeBlock128(localDataSlot31, Memory.readBlock128(GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary));
        Memory.writeFloat64(localDataExtra, 2.000000473111868);
        localDataNext = eastl_gpEmptyBucketArray;
        Memory.writeBlock128(localDataSlot28 + 104, Memory.readBlock128(GridItemGravestoneZombieTimeSpawner.staticDescriptorPrimary));
        localDataSixth = 0;
        localDataTenth = 0;
        localDataSlot26 = 0;
        localDataSlot27 = 0;
        localDataSlot22 = 0;
        localDataSlot24 = 0;
        StringUtils.assign(localDataSlot22, "object", 6, localDataSlot28);
        localDataTenth = 0;
        localDataSlot27 = 0;
        Engine.executeHelperVariant166(localDataSlot28);
        localDataSlot14 = 0;
        localDataSlot15 = localDataSlot26;
        localDataSlot16 = 0;
        localDataSlot17 = 0;
        localDataSlot18 = 0;
        result = localDataSlot14 + 16;
        workItemAlt = target;
        workItemAux = gridItem;
        workItemEighth = Memory.readInt64((Memory.readInt64(gridItem)) + 48);
        shouldJumpFifth = false;
        shouldJumpStep21 = false;
        stepGuardThird: {
            shouldJumpFourth = false;
            shouldJumpStep20 = false;
            stepGuard: {
                shouldJumpStep19 = false;
                if ((localDataSlot22 & 1) == 0) {
                    Memory.writeInt64(result, 16, localDataSlot24);
                    Memory.writeBlock128(result, Memory.readBlock128(localDataSlot22));
                } else {
                    if (workItemExtra >= -16) break stepGuard;
                    shouldJumpStep18 = false;
                    if (workItemExtra < 23) {
                        localDataSlot16 = workItemExtra << 1;
                        workItemSixth = result + 1;
                        if (workItemExtra != 0) {
                            shouldJumpStep18 = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                        localDataSlot16 = ((workItemExtra + 16) & 18446744073709551600) | 1;
                        workItemSixth = allocatedBuffer;
                        Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                    }
                    if (!shouldJumpStep19) {
                        Memory.writeUint8(workItemSixth + workItemExtra, 0);
                    }
                }
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                }
                if (!shouldJumpStep20) {
                    localDataSlot19 = 0;
                    localDataSlot20 = 0;
                    localDataSlot21 = 0;
                    queryResult = FunctionPointer.invoke(workItemEighth)(workItemAux, localDataSlot14);
                    workItemAux = queryResult;
                    if (workItemExtra != 0) {
                        workItem = localDataSlot20;
                        if (workItem != workItemExtra) {
                            workItemFifth = workItem;
                            do {
                                workItemFifth = workItemFifth - 24;
                                if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemFifth;
                            } while (workItemExtra != workItem);
                            result = localDataSlot19;
                        } else {
                            result = workItemExtra;
                        }
                        Memory.release(result);
                    }
                    Engine.executeHelperVariant169(localDataSlot28);
                    shouldJumpSixth = false;
                    shouldJumpStep10 = false;
                    if (((workItemAux) & 1) != 0) {
                        Engine.executeHelperVariant168(localDataSlot23, localDataSeventh);
                        localDataTenth = 1;
                        workItem = localDataFifth;
                        workItemAux = localDataSlot23;
                        if (workItem == 0) {
                            shouldJumpSixth = true;
                        }
                        shouldJumpStep9 = false;
                        if (!shouldJumpSixth) {
                            localDataSlot14 = workItem;
                            workItemNext = localDataSlot12;
                            if (workItemNext >= localDataSlot13) {
                                shouldJumpStep9 = true;
                            }
                            if (!shouldJumpStep9) {
                                Memory.writeInt64(workItemNext, localDataSlot14);
                                localDataSlot12 = localDataSlot12 + 8;
                                shouldJumpSixth = true;
                            }
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                    }
                    enterBranchStep11 = Boolean(shouldJumpStep10);
                    if (!enterBranchStep11) {
                        enterBranchSeventh = Boolean(shouldJumpSixth);
                    }
                    if (!enterBranchStep11) {
                        if (!enterBranchSeventh) {
                            workItemAux = 0;
                        }
                    }
                    enterBranchStep15 = false;
                    while (true) {
                        if (enterBranchStep15 || (!enterBranchStep11)) {
                            enterBranchStep16 = Boolean(enterBranchStep15);
                            if (enterBranchStep16 || (!enterBranchSeventh)) {
                                enterBranchStep17 = Boolean(enterBranchStep16);
                                if (!enterBranchStep17 && ((localDataSlot22 & 1) == 0)) {
                                } else {
                                    enterBranchStep15 = false;
                                    Memory.release(localDataSlot24);
                                }
                            }
                        }
                        if (!enterBranchStep11) {
                            if (!enterBranchSeventh) {
                                shouldJumpThird = false;
                            }
                        }
                        do {
                            skipSectionStep12 = Boolean(enterBranchStep11);
                            if (!skipSectionStep12) {
                                skipSectionEighth = Boolean(enterBranchSeventh);
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (localDataSixth != 0) {
                                        if (workItemAlt != 0) {
                                            result = Memory.readInt64(workItemAlt, 16);
                                            if (result != 0) {
                                                Memory.writeInt64(workItemAlt, 24, result);
                                                Memory.release(result);
                                            }
                                            Memory.release(workItemAlt);
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    stepGuardSecond: {
                                        enterBranchStep13 = false;
                                        while (true) {
                                            if (enterBranchStep13 || (workItemAlt != 0)) {
                                                if (!enterBranchStep13) {
                                                    workItemFifth = 0;
                                                    do {
                                                        workItemSixth = Memory.readInt64(workItemExtra + (workItemFifth << 3));
                                                        if (workItemSixth != 0) {
                                                            do {
                                                                workItemSeventh = workItemSixth.positionZ;
                                                                if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                                                    Memory.release(Memory.readInt64(workItemSixth, 16));
                                                                }
                                                                result = Memory.readInt64(workItemSixth - 8);
                                                                if (result != 0) {
                                                                    Memory.releaseArray(result);
                                                                }
                                                                workItemSixth = workItemSeventh;
                                                            } while (workItemSixth != 0);
                                                        }
                                                        Memory.writeInt64(workItemExtra + (workItemFifth << 3), 0);
                                                        workItemFifth = workItemFifth + 1;
                                                    } while (workItemFifth != workItemAlt);
                                                    localDataAux = 0;
                                                    workItem = localDataNext;
                                                    workItemNext = localDataAlt;
                                                    if (workItem != 0) {
                                                        if (workItemNext >= 2) {
                                                            result = Memory.readInt64(workItem - 8);
                                                            if (result != 0) {
                                                                Memory.releaseArray(result);
                                                            }
                                                        }
                                                    }
                                                    if (workItemAlt == 0) break stepGuardSecond;
                                                }
                                                enterBranchStep13 = false;
                                                workItemFifth = 0;
                                                do {
                                                    workItemSixth = Memory.readInt64(workItemExtra + (workItemFifth << 3));
                                                    if (workItemSixth != 0) {
                                                        do {
                                                            workItemSeventh = workItemSixth.positionZ;
                                                            if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                                                Memory.release(Memory.readInt64(workItemSixth, 16));
                                                            }
                                                            result = Memory.readInt64(workItemSixth - 8);
                                                            if (result != 0) {
                                                                Memory.releaseArray(result);
                                                            }
                                                            workItemSixth = workItemSeventh;
                                                        } while (workItemSixth != 0);
                                                    }
                                                    Memory.writeInt64(workItemExtra + (workItemFifth << 3), 0);
                                                    workItemFifth = workItemFifth + 1;
                                                } while (workItemFifth != workItemAlt);
                                                localDataSlot32 = 0;
                                                workItem = localDataSlot30;
                                                workItemNext = localDataSlot31;
                                                if (workItem == 0) {
                                                    result = localDataSlot29;
                                                    if (result != 0) {
                                                        Memory.release(result);
                                                    }
                                                    result = localDataEighth;
                                                    if (result != 0) {
                                                        localDataNinth = result;
                                                        Memory.release(result);
                                                    }
                                                    return (workItemAux) & 1;
                                                }
                                                if (workItemNext < 2) {
                                                    result = localDataSlot29;
                                                    if (result != 0) {
                                                        Memory.release(result);
                                                    }
                                                    result = localDataEighth;
                                                    if (result != 0) {
                                                        localDataNinth = result;
                                                        Memory.release(result);
                                                    }
                                                    return (workItemAux) & 1;
                                                }
                                                result = Memory.readInt64(workItem - 8);
                                                if (result == 0) {
                                                    result = localDataSlot29;
                                                    if (result != 0) {
                                                        Memory.release(result);
                                                    }
                                                    result = localDataEighth;
                                                    if (result != 0) {
                                                        localDataNinth = result;
                                                        Memory.release(result);
                                                    }
                                                    return (workItemAux) & 1;
                                                }
                                                Memory.releaseArray(result);
                                                result = localDataSlot29;
                                                if (result != 0) {
                                                    Memory.release(result);
                                                    result = localDataEighth;
                                                    if (result != 0) {
                                                        localDataNinth = result;
                                                        Memory.release(result);
                                                    }
                                                    return (workItemAux) & 1;
                                                }
                                                result = localDataEighth;
                                                if (result != 0) {
                                                    localDataNinth = result;
                                                    Memory.release(result);
                                                }
                                                return (workItemAux) & 1;
                                            }
                                            localDataAux = 0;
                                            if (workItemAlt != 0) {
                                                enterBranchStep13 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot32 = 0;
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    result = localDataSlot29;
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (result != 0) {
                                        Memory.release(result);
                                    }
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    result = localDataEighth;
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (result != 0) {
                                        localDataNinth = result;
                                        Memory.release(result);
                                    }
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    return (workItemAux) & 1;
                                }
                            }
                            skipSectionStep12 = false;
                            if (!skipSectionEighth) {
                                Engine.executeHelperVariant6((localDataSlot23 + 16), localDataSlot14, localDataSlot23);
                            }
                            skipSectionEighth = false;
                            localDataSlot14 = 0;
                            localDataSlot15 = localDataSlot25;
                            localDataSlot16 = 0;
                            localDataSlot17 = 0;
                            localDataSlot18 = 0;
                            result = localDataSlot14 + 16;
                            workItemSeventh = Memory.readInt64((Memory.readInt64(workItemAlt)) + 48);
                            shouldJumpSecond = false;
                            if ((localDataSlot22 & 1) == 0) {
                                Memory.writeInt64(result, 16, localDataSlot24);
                                Memory.writeBlock128(result, Memory.readBlock128(localDataSlot22));
                            } else {
                                if (workItemAux >= -16) break stepGuardThird;
                                shouldJumpFirst = false;
                                if (workItemAux < 23) {
                                    localDataSlot16 = workItemAux << 1;
                                    workItemFifth = result + 1;
                                    if (workItemAux != 0) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                    localDataSlot16 = ((workItemAux + 16) & 18446744073709551600) | 1;
                                    workItemFifth = allocatedBufferNext;
                                    Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeUint8(workItemFifth + workItemAux, 0);
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                            localDataSlot19 = 0;
                            localDataSlot20 = 0;
                            localDataSlot21 = 0;
                            queryResultNext = FunctionPointer.invoke(workItemSeventh)(workItemAlt, localDataSlot14);
                            workItemAlt = queryResultNext;
                            if (workItemAux != 0) {
                                workItem = localDataSlot20;
                                if (workItem != workItemAux) {
                                    workItemExtra = workItem;
                                    do {
                                        workItemExtra = workItemExtra - 24;
                                        if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = workItemExtra;
                                    } while (workItemAux != workItem);
                                    result = localDataSlot19;
                                } else {
                                    result = workItemAux;
                                }
                                Memory.release(result);
                            }
                            localDataSlot12 = localDataSlot12 - 8;
                            if (localData != 0) {
                                if (workItemAux != 0) {
                                    Engine.executeHelperVariant63(workItemAux + 96);
                                    Engine.executeHelperVariant64(workItemAux + 48);
                                    result = Memory.readInt64(workItemAux, 16);
                                    if (result != 0) {
                                        Memory.writeInt64(workItemAux, 24, result);
                                        Memory.release(result);
                                    }
                                    Memory.release(workItemAux);
                                }
                            }
                            result = localDataSlot11;
                            workItemAux = (workItemAlt) ^ 1;
                            if (result != 0) {
                                localDataSlot12 = result;
                                Memory.release(result);
                            }
                        } while ((localDataSlot22 & 1) == 0);
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            enterBranchStep15 = true;
                            continue;
                        }
                        break;
                    }
                }
            }
            if (shouldJumpStep20) {
                shouldJumpStep21 = true;
            }
            if (!shouldJumpStep21) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError();
                }
            }
        }
        RuntimeError.throwLengthError();
    }

}
