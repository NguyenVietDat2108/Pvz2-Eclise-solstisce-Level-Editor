/**
 * PlantImpPear extends PlantFramework
 * Hierarchy: PlantImpPear -> PlantFramework -> RtObject
 */
"use strict";

export class PlantImpPear extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantImpPear._cachedRtClass) {
            PlantImpPear._cachedRtClass = RtClass.create("PlantImpPear", PlantFramework.getStaticClass());
            PlantImpPear.registerReflection();
        }
        return PlantImpPear._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        return;
    }

    canActivatePlantFood() {
        return 1;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let rtClass = 0, isMatch = 0, props = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, isMatchAlt = 0;
        let workItem = 0;
        let computedMetric = 0.0;
        if (((Memory.readUint8(damageInfo, 18)) & 5) != 0) {
            workItem = Memory.readInt64(damageInfo);
            if (workItem != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = workItem.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    props = this.getProps();
                    queryResult = Engine.executeHelperVariant625((props + 464), Memory.readInt64(damageInfo));
                    workItem = Memory.readInt64(damageInfo);
                    if ((queryResult & 1) == 0) {
                        queryResultNext = Engine.executeHelperVariant398(workItem, 66093, this.plant);
                        if ((queryResultNext & 1) == 0) {
                            queryResultAlt = Engine.executeHelperVariant382(workItem);
                            if ((queryResultAlt & 1) == 0) {
                                isMatchNext = Zombie.hasCondition(workItem, "invincible");
                                if ((isMatchNext & 1) == 0) {
                                    if (workItem != 0) {
                                        queryResultAux = PlantImpPear.getStaticClassVariant2();
                                        isMatchAlt = workItem.isInstanceOf(queryResultAux);
                                        if ((isMatchAlt & 1) != 0) {
                                            Zombie.resetToIdleAction(workItem, this.plant);
                                        }
                                    }
                                    computedMetric = Memory.readFloat32(this.plant + 164);
                                    if (computedMetric >= 0.0) {
                                        if ((computedMetric - Memory.readFloat32(damageInfo, 8)) <= 0.0) {
                                            this.processPOPANIMEFFECTSWITCH(workItem);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return DamageInfo.initialize(outResult, damageInfo);
    }

    onSpecialAnimCue(target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0;
        let shouldJumpFirst = false;
        let props = 0, queryResult = 0, queryResultNext = 0, isMatch = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, gridCoords = 0;
        let workItemSeventh = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        stepGuard: {
            if (workItemSeventh == 11) {
                queryResultAlt = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_special", 11);
                if (queryResultAlt == 0) break stepGuard;
            }
            return 1;
        }
        let propsNext = this.getProps();
        localDataNext = 0;
        localDataAlt = 0;
        Engine.executeHelperVariant190(localDataNext, 2);
        BoardEntity.getGridCoords(this.plant, gridCoords);
        PlantImpPear.processImpPearStep(localData, gridCoords);
        PlantImpPear.processImpPearStepFourth(workItemAlt, workItemAux, localData);
        result = localDataNext;
        workItemAux = localDataAlt;
        workItemExtra = Memory.readInt32(propsNext, 452);
        if (result != workItemAux) {
            if ((workItemExtra) != 0) {
                workItemFifth = 0;
                workItemSixth = result + 8;
                do {
                    props = this.getProps();
                    queryResultAux = Engine.executeHelperVariant625((props + 464), Memory.readInt64(workItemSixth - 8));
                    workItemAlt = Memory.readInt64(workItemSixth - 8);
                    stepGuardSecond: {
                        if ((queryResultAux & 1) == 0) {
                            queryResultExtra = Engine.executeHelperVariant398(workItemAlt, 66093, this.plant);
                            if ((queryResultExtra & 1) == 0) {
                                queryResult = Engine.executeHelperVariant382(workItemAlt);
                                if ((queryResult & 1) == 0) {
                                    isMatchNext = Zombie.hasCondition(workItemAlt, "invincible");
                                    if ((isMatchNext & 1) == 0) {
                                        if (workItemAlt != 0) {
                                            queryResultNext = PlantImpPear.getStaticClassVariant2();
                                            isMatch = workItemAlt.isInstanceOf(queryResultNext);
                                            if ((isMatch & 1) != 0) break stepGuardSecond;
                                        }
                                        this.processPOPANIMEFFECTSWITCH(workItemAlt);
                                        workItemFifth = (workItemFifth) + 1;
                                    }
                                }
                            }
                        }
                    }
                    shouldJumpFirst = false;
                    if (workItemAux != workItemSixth) {
                        workItemSixth = workItemSixth + 8;
                        if ((workItemFifth) != (workItemExtra)) {
                            shouldJumpFirst = true;
                        }
                    }
                } while (shouldJumpFirst);
                result = localDataNext;
            }
        }
        if (result == 0) return 1;
        localDataAlt = result;
        Memory.release(result);
        return 1;
    }

    static processImpPearStep(zombie, target) {
        Memory.writeInt64(zombie, EntityFinder_BoardEntitySorter_Closest.ClassDescriptor);
        Memory.writeInt64(zombie, 8, Memory.readInt64(target));
        return;
    }

    static getStaticClass() {
        if (!PlantChilibeanSubSystem._cachedRtClass) {
            PlantChilibeanSubSystem._cachedRtClass = RtClass.create("PlantChilibeanSubSystem", PlantFramework.getStaticClass());
            PlantChilibeanSubSystem.registerReflection();
        }
        return PlantChilibeanSubSystem._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieFlatulence", 40);
        }
    }

    static processChilibeanStepSeventh(zombie, target, context, duration, targetX, targetY) {
        let allocatedBuffer = 0;
        let entityWeakRef = {};
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, typeDirectory = 0, workItem = 0;
        let entityWeakRefAux = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefExtra = 0;
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.initEmpty(entityWeakRefAux + 8);
        Memory.writeFloat64(localData, 0.0);
        localDataAlt = -1;
        Memory.writeFloat64(localDataAux, 0.0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRef);
        WeakRef.assign(entityWeakRefAux, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (context + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRef);
        WeakRef.assign((entityWeakRefAux + 8), entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRef);
        entityWeakRefNext = entityWeakRefAux + 8;
        entityWeakRefAlt = context;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItem = entityWeakRefAux;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(localDataNext, duration);
        localDataAlt = 0;
        Memory.writeFloat32(localDataAux, targetX);
        Memory.writeFloat32(localDataExtra, targetY);
        localData = typeDirectory.entityFlags;
        Zombie.applyCondition(context, "stun", 0, 2.0, 0.0);
        entityWeakRefAlt = zombie.positionX;
        if (entityWeakRefAlt != zombie.positionZ) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
            WeakRef.initEmpty(entityWeakRefAlt + 8);
            WeakRef.copyAssign((entityWeakRefAlt + 8), entityWeakRefNext);
            Memory.writeInt32(entityWeakRefAlt, 32, (Memory.readInt32((workItem + 16) + 16)));
            Memory.writeBlock128(entityWeakRefAlt + 16, Memory.readBlock128(workItem + 16));
            Memory.writeInt64(zombie, 24, (zombie.positionX + 40));
        } else {
            PlantImpPear.processChilibeanStepVariant9((zombie + 16), entityWeakRefAux);
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRefAux);
        return queryResult;
    }

    static processChilibeanStepVariant9(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let computedMetricNext = 0, workItem = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItemNext = 0, computedMetricAlt = 0, workItemAlt = 0, entityWeakRefNext = 0, workItemAux = 0, computedMetricAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        entityWeakRef = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14757395258967641293) + 1;
        workItemNext = Memory.readInt64(zombie);
        computedMetricAlt = 14757395258967641293;
        workItemAlt = zombie;
        workItemAux = 461168601842738790;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14757395258967641293;
        shouldJumpThird = false;
        if (entityWeakRef <= workItemAux) {
            computedMetricNext = (((Memory.readInt64(zombie, 16) - workItemNext) >> 3) * computedMetricAlt) >= (230584300921369395);
            workItem = workItemNext;
            workItemNext = zombie + 16;
            computedMetricAlt = ((Memory.readInt64(zombie, 16) - workItem) >> 3) * computedMetricAlt;
            shouldJumpSecond = false;
            if (!computedMetricNext) {
                localDataAlt = 0;
                localDataAux = workItemNext;
                workItemAux = ((computedMetricAlt << 1) < entityWeakRef) ? entityWeakRef : (computedMetricAlt << 1);
                if (workItemAux != 0) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    entityWeakRefNext = 0;
                }
            } else {
                localDataAlt = 0;
                localDataAux = workItemNext;
                allocatedBuffer = Memory.allocate((workItemAux + (workItemAux << 2)) << 3);
                entityWeakRefNext = allocatedBuffer;
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                WeakRef.initEmpty(entityWeakRefNext + (computedMetricAux * 40));
                WeakRef.copyAssign((entityWeakRefNext + (computedMetricAux * 40)), target);
                WeakRef.initEmpty((entityWeakRefNext + (computedMetricAux * 40)) + 8);
                WeakRef.copyAssign(((entityWeakRefNext + (computedMetricAux * 40)) + 8), (target + 8));
                Memory.writeInt32((entityWeakRefNext + (computedMetricAux * 40)) + 32, (target.positionZ));
                Memory.writeBlock128((entityWeakRefNext + (computedMetricAux * 40)) + 16, Memory.readBlock128(target + 16));
                localDataNext = localDataNext + 40;
                PlantChilibean.processChilibeanStepEighth(zombie, computedMetric);
                do {
                    entityWeakRef = localDataNext;
                    shouldJumpFirst = false;
                    if (entityWeakRef != target) {
                        WeakRef.clear(entityWeakRef - 32);
                        WeakRef.clear(entityWeakRef - 40);
                        shouldJumpFirst = true;
                    }
                } while (shouldJumpFirst);
                result = localData;
                if (result != 0) {
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static getStaticClassVariant2() {
        if (!ZombieChicken._cachedRtClass) {
            ZombieChicken._cachedRtClass = RtClass.create("ZombieChicken", PlantFramework.getStaticClass());
            ZombieChicken.registerReflection();
        }
        return ZombieChicken._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieChicken", 1096);
        }
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantImpPear.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantImpPear.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantImpPear.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3512, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieBasic", rtClassAlt, ZombieBasic.createInstance);
                ZombieBasic.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3512);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieImp", workItem, ZombieImp.createInstance);
            PlantImpPear.registerReflectionVariant3();
            result = Memory.readInt64(PlantImpPear.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieImp", 1112);
        }
        StateMachineTableBuilder.registerClassStates(PlantImpPear.getStaticClass(), [
            { stateId: 16, name: "ZS_I_Flying", onEnter: "enterStateFlying", onUpdate: "updateStateFlying", onExit: "exitStateFlying" },
            { stateId: 17, name: "ZS_I_Landing", onEnter: "enterStateLanding", onUpdate: "updateStateLanding", onExit: "exitStateLanding" },
            { stateId: 18, name: "ZS_I_HitHead", onEnter: "enterStateHitHead", onUpdate: "updateStateHitHead", onExit: "exitStateHitHead" },
            { stateId: 19, name: "ZS_I_Falling", onEnter: "enterStateFalling", onUpdate: "updateStateFalling", onExit: "exitStateFalling" },
            { stateId: 20, name: "ZS_I_GettingUp", onEnter: "enterStateGettingUp", onUpdate: "updateStateGettingUp", onExit: "exitStateGettingUp" },
            { stateId: 16, name: "ZS_IP_SpawnTent", onEnter: "enterStateSpawnTent", onUpdate: "updateStateSpawnTent", onExit: "exitStateSpawnTent" },
        ]);
    }

    static getStaticClassVariant4() {
        if (!ZombieImpPorter._cachedRtClass) {
            ZombieImpPorter._cachedRtClass = RtClass.create("ZombieImpPorter", PlantFramework.getStaticClass());
            ZombieImpPorter.registerReflection();
        }
        return ZombieImpPorter._cachedRtClass;
    }

    static registerReflectionVariant4() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieImpPorter", 1096);
        }
        StateMachineTableBuilder.registerClassStates(PlantImpPear.getStaticClass(), [
            { stateId: 16, name: "ZS_I_Flying", onEnter: "enterStateFlying", onUpdate: "updateStateFlying", onExit: "exitStateFlying" },
            { stateId: 17, name: "ZS_I_Landing", onEnter: "enterStateLanding", onUpdate: "updateStateLanding", onExit: "exitStateLanding" },
            { stateId: 18, name: "ZS_I_HitHead", onEnter: "enterStateHitHead", onUpdate: "updateStateHitHead", onExit: "exitStateHitHead" },
            { stateId: 19, name: "ZS_I_Falling", onEnter: "enterStateFalling", onUpdate: "updateStateFalling", onExit: "exitStateFalling" },
            { stateId: 20, name: "ZS_I_GettingUp", onEnter: "enterStateGettingUp", onUpdate: "updateStateGettingUp", onExit: "exitStateGettingUp" },
            { stateId: 16, name: "ZS_IP_SpawnTent", onEnter: "enterStateSpawnTent", onUpdate: "updateStateSpawnTent", onExit: "exitStateSpawnTent" },
        ]);
    }

    static getStaticClassVariant5() {
        if (!ZombieZcorpRacerZombie._cachedRtClass) {
            ZombieZcorpRacerZombie._cachedRtClass = RtClass.create("ZombieZcorpRacerZombie", PlantFramework.getStaticClass());
            ZombieZcorpRacerZombie.registerReflection();
        }
        return ZombieZcorpRacerZombie._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZcorpRacerZombie", 1112);
        }
    }

    static processImpPearStepSecondary(zombie) {
        return Memory.readInt32(zombie, 80);
    }

    static processChilibeanStepVariant14(zombie, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        return Memory.readFloat32(localData) < 1.0;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ImpPearProps", 528);
        }
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantImpPear", 16);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ImpPearProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processPOPANIMEFFECTSWITCH(target) {
        let queryResultSlot11 = 0, isMatchAux = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAux = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Memory.writeBlock128(localData, target.positionX);
        let vl0_1_y = target.positionY + Memory.readFloat32(PlantImpPear.staticDescriptorPrimary + 4);
        Memory.writeFloat32(localDataNext, (target.positionX + Memory.readFloat32(PlantImpPear.staticDescriptorPrimary)));
        Memory.writeFloat32(localDataAlt, vl0_1_y);
        Memory.writeFloat32(localDataAux, (target.positionZ + Memory.readFloat32(PlantImpPear.staticDescriptorPrimary + 8)));
        let board = Board.getCurrent(this);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultSixth = Board.spawnEffectPopAnim(board, rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataFifth = allocatedBuffer;
        Memory.writeUint16(allocatedBuffer, 32, 19267);
        Memory.writeBlock128(entityWeakRefAux, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(entityWeakRefAux, entityWeakRefAlt);
        resolvedEntityNext = queryResultSixth;
        workItemNext = queryResultSeventh;
        computedMetric = target.positionZ;
        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
        EffectPopAnim.attachRig(resolvedEntityNext, workItemNext, 0);
        WeakRef.clear(entityWeakRefAlt);
        EffectPopAnim.playEffectClip(resolvedEntityNext, "fumeshroom_appear", 0);
        EffectPopAnim.setPosition3D(resolvedEntityNext, localDataNext, -1);
        Board.getCurrent();
        let queryResultEighth = Engine.executeHelperVariant278(Memory.readFloat32(localDataExtra));
        let queryResultNinth = BoardEntity.computeRenderOrder(414000, queryResultEighth, 0);
        Memory.writeInt32(resolvedEntityNext, 28, queryResultNinth);
        let queryResultTenth = PlantImpPear.getStaticClassVariant3();
        let isMatchAlt = target.isInstanceOf(queryResultTenth);
        computedMetricNext = Memory.readFloat32(localDataExtra);
        shouldJumpSecond = false;
        if ((isMatchAlt & 1) != 0) {
            queryResult = PlantImpPear.getStaticClassVariant5();
            isMatch = target.isInstanceOf(queryResult);
            if ((isMatch & 1) == 0) {
                shouldJumpSecond = true;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            queryResultSlot11 = PlantImpPear.getStaticClassVariant4();
            isMatchAux = target.isInstanceOf(queryResultSlot11);
            shouldJumpFirst = false;
        }
        if (enterBranchThird || ((isMatchAux & 1) != 0)) {
            queryResultSlot12 = PlantImpPear.processChilibeanStepVariant14(target, Memory.readInt64(resolvedEntity, 8), entityWeakRefAux);
            result = queryResultSlot12;
            resolvedEntityNext = queryResultSlot12;
            if ((entityWeakRefAux & 1) != 0) {
                queryResultNext = Memory.release(localDataFifth);
                result = queryResultNext;
            }
            if (((resolvedEntityNext) & 1) != 0) return result;
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(resolvedEntity, 8) + 312));
            queryResultAlt = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRefAux);
            isMatchNext = WeakRef.isNull(entityWeakRefAux);
            resolvedEntityNext = queryResultAlt;
            if ((isMatchNext & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultAux = WeakRef.getTableId(entityWeakRefAux);
                queryResultSlot13 = ObjectIdManager.getTable(resolvedEntityNext, queryResultAux);
                result = queryResultSlot13;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultSlot14 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                    resolvedEntityNext = queryResultSlot14;
                }
            }
        } else {
            queryResultSlot15 = PlantImpPear.processChilibeanStepVariant14(target, Memory.readInt64(resolvedEntity, 8), entityWeakRefAux);
            result = queryResultSlot15;
            resolvedEntityNext = queryResultSlot15;
            if ((entityWeakRefAux & 1) != 0) {
                queryResultExtra = Memory.release(localDataFifth);
                result = queryResultExtra;
            }
            if (((resolvedEntityNext) & 1) == 0) {
                queryResultFifth = PlantImpPear.processImpPearStepSecondary(target);
                localDataFifth = EngineGlobals.staticSlot207;
                entityWeakRefAux = Memory.readInt64(resolvedEntity, 8);
                Memory.fill((entityWeakRefAux + 24), 0, 100, entityWeakRefAux);
                target.executeMeleeOrSpecialAction(entityWeakRefAux);
                resolvedEntityNext = queryResultFifth;
                if (target != 0) {
                    workItem = localDataTenth;
                    if (workItem != target) {
                        workItemNext = workItem;
                        do {
                            workItemNext = workItemNext - 24;
                            if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemNext;
                        } while (target != workItem);
                        result = localDataNinth;
                    } else {
                        result = target;
                    }
                    Memory.release(result);
                }
                result = localDataEighth;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataSeventh;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataSixth;
                if (result != 0) {
                    Memory.release(result);
                }
                queryResultSlot16 = PlantImpPear.processImpPearStepTertiary(resolvedEntity, (resolvedEntityNext), Memory.readBlock128(localData), elapsedDuration, computedMetricAlt);
                result = queryResultSlot16;
            }
            return result;
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(resolvedEntity, 8) + 312));
        let workItemAlt = resolvedEntityNext;
        computedMetric = Memory.readFloat32((Memory.readInt64(workItemAlt, 152)) + 68);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        computedMetricNext = simd_scvtf(Memory.readFloat32((Memory.readInt64(resolvedEntityNext, 152)) + 44));
        WeakRef.clear(entityWeakRef, Memory.readFloat32((Memory.readInt64(resolvedEntityNext, 152)) + 44));
        let boardNext = Board.getCurrent();
        let rtClassNext = PlantImpPear.getStaticClass();
        let queryResultSlot17 = Board.spawnGridItemAtCell(boardNext, rtClassNext);
        let queryResultSlot18 = (Memory.readInt64(resolvedEntity, 8)).enterPoweredState();
        let queryResultSlot19 = PlantImpPear.processChilibeanStepSeventh(queryResultSlot17, Memory.readInt64(resolvedEntity, 8), target, computedMetricAlt, queryResultSlot18, computedMetricNext);
        return queryResultSlot19;
    }

    static processImpPearStepTertiary(zombie, target, duration, targetX, targetY) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAlt = 0, localDataSeventh = 0, localDataEighth = 0;
        Memory.writeFloat32(localData, duration);
        Memory.writeFloat32(localDataNext, targetX);
        Memory.writeFloat32(localDataAlt, targetY);
        let props = PlantImpPear.getProps(zombie);
        workItemNext = zombie;
        workItemAlt = target;
        workItemAux = props;
        typeDirectory = Memory.readInt64(PlantImpPear.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), (workItemAux + 504));
        workItemExtra = queryResult;
        if ((typeDirectory + 16) != workItemExtra) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefNext, (workItemExtra + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        let queryResultNext = Board.spawnZombieByType(board, entityWeakRefAlt, 0, 2, (workItemAlt));
        WeakRef.clear(entityWeakRefAlt);
        BoardEntity.setPosition3D(queryResultNext, localData);
        entityWeakRefNext = Memory.readInt64(zombie, 8);
        Memory.writeFloat32(localDataAux, (Memory.readFloat32(queryResultNext, 380) * ((Memory.readInt32(workItemAux, 456)) / 100.0)));
        Memory.fill((entityWeakRefNext + 16), 0, 108, (Memory.readFloat32(queryResultNext, 380) * ((Memory.readInt32(workItemAux, 456)) / 100.0)), 100.0 , entityWeakRefNext);
        queryResultNext.onAttackAnimationComplete(entityWeakRefNext);
        workItemNext = Memory.readInt64((Memory.readInt64(queryResultNext)) + 280);
        if (workItemNext != 0) {
            workItem = localDataEighth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = localDataSeventh;
            } else {
                result = workItemNext;
            }
            Memory.release(result);
        }
        result = localDataSixth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            Memory.release(result);
        }
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processImpPearStepFourth(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        result = zombie;
        workItemExtra = target;
        workItemSeventh = zombie;
        workItemNinth = 7993;
        do {
            workItemFifth = workItemSeventh;
            workItemSixth = workItemExtra - 8;
            workItemSlot11 = workItemExtra - 16;
            shouldJumpStep40 = false;
            do {
                workItemAlt = (workItemExtra - workItemFifth) >> 3;
                workItemAux = workItemExtra - workItemFifth;
                shouldJumpStep31 = false;
                shouldJumpStep39 = false;
                stepGuard: {
                    shouldJumpSixth = false;
                    shouldJumpStep30 = false;
                    shouldJumpStep35 = false;
                    stepGuardSecond: {
                        shouldJumpFifth = false;
                        shouldJumpStep12 = false;
                        enterBranchStep22 = false;
                        shouldJumpStep29 = false;
                        shouldJumpStep34 = false;
                        while (true) {
                            shouldJumpStep28 = false;
                            if (enterBranchStep22 || (workItemAlt > 5)) {
                                skipSectionStep23 = Boolean(enterBranchStep22);
                                if (!skipSectionStep23) {
                                    if (workItemAux <= 247) break stepGuard;
                                }
                                if (!skipSectionStep23) {
                                    workItemSeventh = workItemFifth + ((((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) << 2) & 18446744073709551608);
                                }
                                if (!skipSectionStep23) {
                                    if (workItemAux >= workItemNinth) {
                                        queryResult = PlantImpPear.processImpPearStepSixth(workItemFifth, (workItemFifth + ((((workItemAlt < 0) ? (workItemAlt + 3) : workItemAlt) << 1) & 18446744073709551608)), workItemSeventh, (workItemSeventh + ((((workItemAlt < 0) ? (workItemAlt + 3) : workItemAlt) << 1) & 18446744073709551608)), workItemSixth, context);
                                        result = queryResult;
                                    } else {
                                        queryResultNext = PlantImpPear.processImpPearStepFifth(workItemFifth, workItemSeventh, workItemSixth, context);
                                        result = queryResultNext;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    queryResultAlt = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSeventh));
                                }
                                if (!skipSectionStep23) {
                                    workItemEighth = result;
                                }
                                if (!skipSectionStep23) {
                                    if ((queryResultAlt & 1) != 0) {
                                        workItemSlot12 = workItemSixth;
                                    } else {
                                        workItemSlot12 = workItemSlot11;
                                        if (workItemFifth == workItemSlot12) break stepGuardSecond;
                                        do {
                                            queryResultAux = context.destroy(Memory.readInt64(workItemSlot12), Memory.readInt64(workItemSeventh));
                                            shouldJumpStep24 = false;
                                            if ((queryResultAux & 1) == 0) {
                                                workItemSlot12 = workItemSlot12 - 8;
                                                if (workItemFifth != workItemSlot12) {
                                                    shouldJumpStep24 = true;
                                                }
                                                if (!shouldJumpStep24) {
                                                    break stepGuardSecond;
                                                }
                                            }
                                        } while (shouldJumpStep24);
                                        Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                                        Memory.writeInt64(workItemSlot12, Memory.readInt64(workItemFifth));
                                        workItemEighth = (workItemEighth) + 1;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    workItemTenth = workItemFifth + 8;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep14 = false;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep17 = false;
                                }
                                if (!skipSectionStep23) {
                                    if (workItemTenth >= workItemSlot12) {
                                        if (workItemTenth != workItemSeventh) {
                                            shouldJumpStep17 = true;
                                        }
                                        if (!shouldJumpStep17) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                }
                                if (!skipSectionStep23) {
                                    enterBranchStep18 = Boolean(shouldJumpStep17);
                                }
                                if (!skipSectionStep23) {
                                    if (!enterBranchStep18) {
                                        enterBranchStep15 = Boolean(shouldJumpStep14);
                                    }
                                }
                                skipSectionStep23 = false;
                                enterBranchStep22 = false;
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemNinth = workItemTenth - 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            queryResultExtra = context.destroy(Memory.readInt64(workItemNinth, 8), Memory.readInt64(workItemSeventh));
                                            workItemNinth = workItemNinth + 8;
                                        } while ((queryResultExtra & 1) != 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemTenth = workItemNinth + 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            queryResultFifth = context.destroy(Memory.readInt64(workItemSlot12 - 8), Memory.readInt64(workItemSeventh));
                                            workItemSlot12 = workItemSlot12 - 8;
                                        } while ((queryResultFifth & 1) == 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        if (workItemNinth <= workItemSlot12) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                shouldJumpStep27 = false;
                                if (enterBranchStep18 || (enterBranchStep15 || (!shouldJumpStep12))) {
                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                    if (!enterBranchStep19) {
                                        skipSectionStep16 = Boolean(enterBranchStep15);
                                        if (!skipSectionStep16) {
                                            workItem = workItemNinth == workItemSeventh;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemNext = workItemNinth;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemNinth = 7993;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemTenth = workItemNext;
                                        }
                                    }
                                    if (enterBranchStep19 || (!skipSectionStep16)) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                        if (enterBranchStep20 || (!workItem)) {
                                            queryResultSixth = context.destroy(Memory.readInt64(workItemSeventh), Memory.readInt64(workItemTenth));
                                            if ((queryResultSixth & 1) != 0) {
                                                Memory.writeInt64(workItemTenth, Memory.readInt64(workItemSeventh));
                                                Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemTenth));
                                                workItemEighth = (workItemEighth) + 1;
                                            }
                                        }
                                    }
                                    skipSectionStep16 = false;
                                    shouldJumpFourth = false;
                                    if ((workItemEighth) == 0) {
                                        queryResultSeventh = PlantImpPear.processImpPearStepSeventh(workItemFifth, workItemTenth, context);
                                        queryResultEighth = PlantImpPear.processImpPearStepSeventh((workItemTenth + 8), workItemExtra, context);
                                        result = queryResultEighth;
                                        workItemSeventh = workItemTenth + 8;
                                        workItemEighth = queryResultSeventh;
                                        shouldJumpSecond = false;
                                        if ((result & 1) != 0) {
                                            workItemAlt = (((workItemEighth) & 1) != 0) ? 1 : (1 + 1);
                                            workItemExtra = (((workItemEighth) & 1) != 0) ? workItemExtra : workItemTenth;
                                            workItemSeventh = workItemFifth;
                                            shouldJumpSecond = true;
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            shouldJumpThird = false;
                                            if (((workItemEighth) & 1) != 0) {
                                                workItemAlt = 2;
                                                shouldJumpThird = true;
                                            }
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    shouldJumpStep26 = false;
                                    if (!shouldJumpFifth) {
                                        shouldJumpStep25 = false;
                                        if ((workItemTenth - workItemFifth) < (workItemExtra - workItemTenth)) {
                                            queryResultNinth = PlantImpPear.processImpPearStepFourth(workItemFifth, workItemTenth, context);
                                            result = queryResultNinth;
                                            workItemFifth = workItemTenth + 8;
                                            shouldJumpStep25 = true;
                                        }
                                        if (shouldJumpStep25) {
                                            shouldJumpStep26 = true;
                                        }
                                    }
                                    if (shouldJumpStep26) {
                                        shouldJumpStep27 = true;
                                    }
                                }
                                if (shouldJumpStep27) {
                                    shouldJumpStep28 = true;
                                }
                            } else {
                                return (Memory.readInt32(PlantImpPear.staticDescriptorPrimary + (workItemAlt << 2)) + PlantImpPear.staticDescriptorPrimary)(result);
                            }
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                                break;
                            }
                            enterBranchStep13 = Boolean(shouldJumpStep12);
                            if (!enterBranchStep13) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            shouldJumpStep21 = false;
                            shouldJumpStep33 = false;
                            if (enterBranchStep13 || (!shouldJumpSixth)) {
                                shouldJumpStep32 = false;
                                if (!enterBranchStep13) {
                                    queryResultTenth = PlantImpPear.processImpPearStepFourth((workItemTenth + 8), workItemExtra, context);
                                    result = queryResultTenth;
                                    workItemExtra = workItemTenth;
                                    workItemSeventh = workItemFifth;
                                    shouldJumpStep32 = true;
                                }
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                                if (!shouldJumpStep33) {
                                    Memory.writeInt64(workItemNinth, Memory.readInt64(workItemSlot12));
                                    Memory.writeInt64(workItemSlot12, Memory.readInt64(workItemNinth));
                                    workItemSeventh = (workItemSeventh == workItemNinth) ? workItemSlot12 : workItemSeventh;
                                    workItemEighth = (workItemEighth) + 1;
                                    shouldJumpStep21 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                                break;
                            }
                            if (shouldJumpStep21) {
                                enterBranchStep22 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            if (shouldJumpStep29) {
                                shouldJumpStep30 = true;
                            }
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep39 = true;
                    }
                    if (!shouldJumpStep39) {
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep38 = false;
                        if (!shouldJumpStep31) {
                            enterBranchSeventh = Boolean(shouldJumpSixth);
                            if (!enterBranchSeventh) {
                                queryResultSlot11 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSixth));
                            }
                            if (!enterBranchSeventh) {
                                result = queryResultSlot11;
                            }
                            if (!enterBranchSeventh) {
                                workItemEighth = workItemFifth + 8;
                            }
                            if (!enterBranchSeventh) {
                                if ((result & 1) == 0) {
                                    if (workItemEighth == workItemSixth) {
                                        return result;
                                    }
                                    workItemEighth = workItemFifth + 16;
                                    do {
                                        queryResultSlot12 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemEighth - 8));
                                        result = queryResultSlot12;
                                        shouldJumpStep11 = false;
                                        if ((result & 1) == 0) {
                                            workItemEighth = workItemEighth + 8;
                                            if (workItemExtra != workItemEighth) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                return result;
                                            }
                                        }
                                    } while (shouldJumpStep11);
                                    Memory.writeInt64(workItemEighth - 8, Memory.readInt64(workItemSixth));
                                    Memory.writeInt64(workItemSixth, Memory.readInt64(workItemEighth - 8));
                                }
                            }
                            shouldJumpStep37 = false;
                            if (!enterBranchSeventh && (workItemEighth == workItemSixth)) {
                            } else {
                                skipSectionEighth = Boolean(enterBranchSeventh);
                                do {
                                    if (!skipSectionEighth) {
                                        workItemSeventh = workItemEighth - 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            queryResultSlot13 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSeventh, 8));
                                            workItemSeventh = workItemSeventh + 8;
                                        } while ((queryResultSlot13 & 1) == 0);
                                    }
                                    if (!skipSectionEighth) {
                                        workItemEighth = workItemSeventh + 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            queryResultSlot14 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSixth - 8));
                                            result = queryResultSlot14;
                                            workItemSixth = workItemSixth - 8;
                                        } while ((result & 1) != 0);
                                    }
                                    shouldJumpStep10 = false;
                                    if (!skipSectionEighth) {
                                        shouldJumpStep9 = false;
                                        if (workItemSeventh < workItemSixth) {
                                            Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemSixth));
                                            Memory.writeInt64(workItemSixth, Memory.readInt64(workItemSeventh));
                                            shouldJumpStep9 = true;
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                } while (shouldJumpStep10);
                                if (!skipSectionEighth) {
                                    workItemAlt = 4;
                                }
                                skipSectionEighth = false;
                                workItemAlt = (workItemAlt) & 7;
                                shouldJumpStep36 = false;
                                if (workItemAlt <= 4) {
                                    if (((1 << ((workItemAlt) & 31)) & 21) != 0) {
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
                            if (!shouldJumpStep38) {
                                return result;
                            }
                        }
                        if (shouldJumpStep38) {
                            shouldJumpStep39 = true;
                        }
                    }
                }
                if (shouldJumpStep39) {
                    shouldJumpStep40 = true;
                    break;
                }
            } while (shouldJumpStep31);
        } while (shouldJumpStep40);
        let queryResultSlot15 = PlantImpPear.processImpPearStepFifth(workItemFifth, (workItemFifth + 8), (workItemFifth + 16), context);
        result = queryResultSlot15;
        workItemAlt = workItemFifth + 24;
        workItemSixth = workItemFifth + 16;
        if (workItemAlt != workItemExtra) {
            workItemEighth = 0;
            do {
                queryResultSlot16 = context.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(workItemSixth));
                result = queryResultSlot16;
                workItemSixth = workItemAlt;
                if ((result & 1) != 0) {
                    workItemSeventh = Memory.readInt64(workItemSixth);
                    workItemNinth = workItemEighth;
                    do {
                        Memory.writeInt64((workItemFifth + workItemNinth) + 24, Memory.readInt64((workItemFifth + workItemNinth) + 16));
                        workItemTenth = workItemFifth + workItemNinth;
                        shouldJumpFirst = false;
                        if (workItemNinth != -16) {
                            queryResultSlot17 = context.destroy(workItemSeventh, Memory.readInt64(workItemTenth, 8));
                            result = queryResultSlot17;
                            workItemNinth = workItemNinth - 8;
                            if ((result & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpFirst);
                    Memory.writeInt64(workItemTenth, 16, workItemSeventh);
                }
                workItemAlt = workItemSixth + 8;
                workItemEighth = workItemEighth + 8;
            } while (workItemAlt != workItemExtra);
        }
        return result;
    }

    static processImpPearStepFifth(zombie, target, context, options) {
        let queryResultAlt = 0;
        let result = 0, workItem = 0;
        let queryResult = options.destroy(Memory.readInt64(target), Memory.readInt64(zombie));
        let queryResultNext = options.destroy(Memory.readInt64(context), Memory.readInt64(target));
        result = queryResultNext;
        stepGuard: {
            if ((queryResult & 1) != 0) {
                workItem = Memory.readInt64(zombie);
                if (((result) & 1) == 0) break stepGuard;
                Memory.writeInt64(zombie, Memory.readInt64(context));
                Memory.writeInt64(context, workItem);
                return 1;
            }
            if (((result) & 1) != 0) {
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                queryResultAlt = options.destroy(Memory.readInt64(target), Memory.readInt64(zombie));
                if ((queryResultAlt & 1) != 0) {
                    Memory.writeInt64(zombie, Memory.readInt64(target));
                    Memory.writeInt64(target, Memory.readInt64(zombie));
                    return 2;
                }
                return 1;
            }
            return 0;
        }
        Memory.writeInt64(zombie, Memory.readInt64(target));
        Memory.writeInt64(target, workItem);
        let queryResultAux = options.destroy(Memory.readInt64(context));
        if ((queryResultAux & 1) != 0) {
            Memory.writeInt64(target, Memory.readInt64(context));
            Memory.writeInt64(context, Memory.readInt64(target));
            return 2;
        }
        return 1;
    }

    static processImpPearStepSixth(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, workItemNext = 0, workItemAlt = 0;
        let workItem = 0;
        let queryResult = PlantImpPear.processImpPearStepFifth(zombie, target, context, workItemNext);
        let queryResultNext = workItemNext.destroy(Memory.readInt64(options), Memory.readInt64(context));
        workItem = queryResult;
        stepGuard: {
            if ((queryResultNext & 1) != 0) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, Memory.readInt64(context));
                queryResultAlt = workItemNext.destroy(Memory.readInt64(context), Memory.readInt64(target));
                if ((queryResultAlt & 1) != 0) {
                    Memory.writeInt64(target, Memory.readInt64(context));
                    Memory.writeInt64(context, Memory.readInt64(target));
                    queryResultAux = workItemNext.destroy(Memory.readInt64(target), Memory.readInt64(zombie));
                    if ((queryResultAux & 1) == 0) {
                        workItem = (workItem) + 2;
                        break stepGuard;
                    }
                    Memory.writeInt64(zombie, Memory.readInt64(target));
                    Memory.writeInt64(target, Memory.readInt64(zombie));
                    workItem = (workItem) + 3;
                    break stepGuard;
                }
                workItem = (workItem) + 1;
            }
        }
        let queryResultExtra = workItemNext.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(options));
        if ((queryResultExtra & 1) != 0) {
            Memory.writeInt64(options, Memory.readInt64(workItemAlt));
            Memory.writeInt64(workItemAlt, Memory.readInt64(options));
            queryResultFifth = workItemNext.destroy(Memory.readInt64(options), Memory.readInt64(context));
            if ((queryResultFifth & 1) != 0) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, Memory.readInt64(context));
                queryResultSixth = workItemNext.destroy(Memory.readInt64(context), Memory.readInt64(target));
                if ((queryResultSixth & 1) == 0) {
                    return (workItem) + 2;
                }
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                queryResultSeventh = workItemNext.destroy(Memory.readInt64(target), Memory.readInt64(zombie));
                if ((queryResultSeventh & 1) == 0) {
                    return (workItem) + 3;
                }
                Memory.writeInt64(zombie, Memory.readInt64(target));
                Memory.writeInt64(target, Memory.readInt64(zombie));
                return (workItem) + 4;
            }
            workItem = (workItem) + 1;
        }
        return workItem;
    }

    static processImpPearStepSeventh(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItem = (target - zombie) >> 3;
        stepGuard: {
            if (workItem <= 5) {
                result = 1;
                computedMetric = Memory.readInt32(PlantImpPear.staticDescriptorPrimary + (workItem << 2)) + PlantImpPear.staticDescriptorPrimary;
                if ((computedMetric == 0) || (computedMetric == 1)) return result;
                if (computedMetric == 2) {
                    queryResult = context.destroy(Memory.readInt64(target - 8), Memory.readInt64(zombie));
                    if ((queryResult & 1) != 0) {
                        Memory.writeInt64(zombie, Memory.readInt64(target - 8));
                        Memory.writeInt64(target - 8, Memory.readInt64(zombie));
                    }
                    return 1;
                }
                if (computedMetric == 3) {
                    PlantImpPear.processImpPearStepFifth(zombie, (zombie + 8), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 4) break stepGuard;
                if (computedMetric == 5) {
                    PlantImpPear.processImpPearStepSixth(zombie, (zombie + 8), (zombie + 16), (zombie + 24), (target - 8), context);
                    return 1;
                }
            }
            PlantImpPear.processImpPearStepFifth(zombie, (zombie + 8), (zombie + 16), context);
            workItem = zombie + 24;
            workItemNext = zombie + 16;
            if (workItem != target) {
                workItemAux = 0;
                workItemExtra = 0;
                do {
                    queryResultNext = context.destroy(Memory.readInt64(workItem), Memory.readInt64(workItemNext));
                    workItemNext = workItem;
                    if ((queryResultNext & 1) != 0) {
                        workItemAlt = Memory.readInt64(workItemNext);
                        workItemSixth = workItemAux;
                        do {
                            Memory.writeInt64((zombie + workItemSixth) + 24, Memory.readInt64((zombie + workItemSixth) + 16));
                            workItemFifth = zombie + workItemSixth;
                            shouldJumpFirst = false;
                            if (workItemSixth != -16) {
                                queryResultAlt = context.destroy(workItemAlt, Memory.readInt64(workItemFifth, 8));
                                workItemSixth = workItemSixth - 8;
                                if ((queryResultAlt & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        Memory.writeInt64(workItemFifth, 16, workItemAlt);
                        result = (workItemNext + 8) == target;
                        workItemExtra = (workItemExtra) + 1;
                        if (workItemExtra == 8) return result;
                    }
                    workItem = workItemNext + 8;
                    workItemAux = workItemAux + 8;
                } while (workItem != target);
            }
            return 1;
            if ((queryResult & 1) != 0) {
                Memory.writeInt64(zombie, Memory.readInt64(target - 8));
                Memory.writeInt64(target - 8, Memory.readInt64(zombie));
            }
            return 1;
        }
        PlantImpPear.processImpPearStepFifth(zombie, (zombie + 8), (zombie + 16), context);
        let queryResultAux = context.destroy(Memory.readInt64(target - 8), Memory.readInt64(zombie, 16));
        workItemNext = zombie + 8;
        workItemAlt = zombie + 16;
        if ((queryResultAux & 1) != 0) {
            Memory.writeInt64(workItemAlt, Memory.readInt64(target - 8));
            Memory.writeInt64(target - 8, Memory.readInt64(workItemAlt));
            queryResultExtra = context.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(workItemNext));
            if ((queryResultExtra & 1) != 0) {
                Memory.writeInt64(zombie, 8, Memory.readInt64(zombie, 16));
                Memory.writeInt64(zombie, 16, Memory.readInt64(zombie, 8));
                queryResultFifth = context.destroy(Memory.readInt64(zombie, 16), Memory.readInt64(zombie));
                if ((queryResultFifth & 1) != 0) {
                    Memory.writeInt64(zombie, Memory.readInt64(zombie, 8));
                    Memory.writeInt64(zombie, 8, Memory.readInt64(zombie));
                }
            }
        }
        return 1;
    }

}
