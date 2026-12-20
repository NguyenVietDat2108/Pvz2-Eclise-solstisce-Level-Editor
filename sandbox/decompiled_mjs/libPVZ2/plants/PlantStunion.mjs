/**
 * PlantStunion extends PlantFramework
 * Hierarchy: PlantStunion -> PlantFramework -> RtObject
 */
"use strict";

export class PlantStunion extends PlantFramework {
    constructor() {
        super();
        this.hasShadow = null;
    }

    getRtClass() {
        if (!PlantStunion._cachedRtClass) {
            PlantStunion._cachedRtClass = RtClass.create("PlantStunion", PlantFramework.getStaticClass());
            PlantStunion.registerReflection();
        }
        return PlantStunion._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.hasShadow = 1;
        return;
    }

    onPlantEatenByZombie() {
        let queryResultAlt = 0;
        let result = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, computedMetric = 0;
        localData = 0;
        localDataNext = 0;
        computedMetric = Math.floor((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0);
        Engine.executeHelperVariant164(localData, computedMetric, ((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0), Memory.readFloat32(this.plant + 28), 76.0);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let board = Board.getCurrent();
        let rtClass = PlantStunion.getStaticClass();
        let queryResult = Board.spawnGridItemAtCell(board, rtClass);
        this.getProjectileSpawnOffset(0, computedMetric);
        let queryResultNext = this.plant.enterPoweredState();
        let props = this.getProps();
        PlantStunion.processStunionStep(queryResult, computedMetric, localData, Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 68), queryResultNext, Memory.readFloat32(props, 456));
        Memory.writeUint8(this.plant + 297, 1);
        result = localData;
        if (result != 0) {
            localDataNext = result;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, isMatch = 0, animRig = 0, animRigNext = 0, queryResultNext = 0, queryResultAux = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = this.plant;
        workItem = Memory.readInt32(this.plant + 156);
        if ((Memory.readInt32(result, 156)) != 2) {
            if ((workItem) != 4) return result;
            queryResult = this.getFootprintTileDimensions(0);
            localDataAux = queryResult;
            this.computeActionTriggerRect(0, localData);
            this.findPrimaryTarget(localData, 0, localDataAux, entityWeakRefNext);
            isMatch = WeakRef.isValid(entityWeakRefNext);
            if ((isMatch & 1) != 0) {
                Memory.writeInt32(this.plant + 156, 2);
                animRig = Plant.getAnimRig(this.plant);
                WeakRef.initFromObject(entityWeakRef, 0);
                localDataNext = 0;
                localDataAlt = 0;
                animRig.playEatAnim(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                animRigNext = Plant.getAnimRig(this.plant);
                result = animRigNext;
                if ((Memory.readInt32(result, 588)) != 14) {
                    Memory.writeFloat64((result + 588), 7e-323);
                }
            }
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            return queryResultNext;
        }
        Plant.getAnimRig();
        let queryResultAlt = Engine.executeHelperVariant292();
        result = queryResultAlt;
        if ((result & 1) == 0) {
            queryResultAux = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
            result = queryResultAux;
        }
        return result;
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) != 2;
    }

    activatePlantFood() {
        let queryResult = super.activatePlantFood();
        Memory.writeInt32(this.plant + 156, 5);
        return queryResult;
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        return queryResult;
    }

    getPlantTargetGroupMask() {
        return 7;
    }

    allowsMultiTileOccupancy() {
        return this.hasShadow;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, workItemAlt = 0, queryResultNext = 0;
        let workItem = 0;
        let workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = Memory.readUint8(target);
        if (workItemNext == 11) {
            queryResult = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "hide_shadow", 11);
            if (queryResult == 0) {
                this.hasShadow = 0;
            }
        }
        if ((Memory.readInt32(this.plant + 156)) == 5) {
            workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItem = Memory.readUint8(target);
            if (workItemAlt == 10) {
                queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_action", 10);
                if (queryResultNext == 0) {
                    this.processStunionStepSecondary();
                }
            }
        }
        return 0;
    }

    getChargeOrStageLevel() {
        return (Memory.readInt32(this.plant + 156)) == 2;
    }

    canTargetZombieEntity(target) {
        let isMatch = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let queryResult = target.allowsMultiTileOccupancy();
        if ((queryResult & 1) == 0) {
            isMatch = Zombie.hasCondition(target, "freeze");
            if ((isMatch & 1) == 0) {
                isMatchNext = Zombie.hasCondition(target, "butter");
                if ((isMatchNext & 1) == 0) {
                    queryResultNext = target.onPlantingCompleted();
                    if ((queryResultNext & 1) == 0) {
                        queryResultAlt = target.onActionProjectileFired();
                        return (~queryResultAlt) & 1;
                    }
                }
            }
        }
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieFlatulence", 40);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantStunion.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantStunion.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantStunion.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3024, rtClassNext);
                rtClassAlt = GameSubSystem.getStaticClass();
                rtClassNext.initializeRtClass("PlantChilibeanSubSystem", rtClassAlt, PlantChilibeanSubSystem.createInstance);
                PlantStunion.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3024);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantStunionSubSystem", workItem, PlantStunionSubSystem.createInstance);
            PlantStunion.registerReflectionVariant2();
            result = Memory.readInt64(PlantStunion.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantStunionSubSystem", 48);
        }
    }

    static processTreasureyeti(zombie) {
        let queryResult = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, isMatchAux = 0, isMatchExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 160);
        let workItemAlt = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
        workItem = resolvedEntity + 8;
        workItemNext = Memory.readUint8(resolvedEntity, 8);
        if (workItemAlt == 12) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)), "treasureyeti", 12);
            result = queryResult;
            if (result == 0) return result;
        }
        if (zombie != 0) {
            rtClass = ZombieMech.getStaticClass();
            isMatch = zombie.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                return 0;
            }
            rtClassNext = ZombieZombossMech.getStaticClass();
            isMatchNext = zombie.isInstanceOf(rtClassNext);
            if ((isMatchNext & 1) != 0) {
                return 0;
            }
        }
        let isMatchAlt = Zombie.hasCondition(zombie, "icecubed");
        if ((isMatchAlt & 1) == 0) {
            isMatchAux = Zombie.hasCondition(zombie, "present_boxed");
            if ((isMatchAux & 1) == 0) {
                isMatchExtra = Zombie.hasCondition(zombie, "stoneblocked");
                if ((isMatchExtra & 1) == 0) {
                    return ((zombie.entityFlags) >> 1) & 1;
                }
            }
        }
        return 0;
    }

    static processStunionStep(zombie, target, context, duration, targetX, targetY) {
        let queryResultAlt = 0, computedMetricAlt = 0;
        let shouldJumpFirst = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetYNext = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResultNext = Engine.executeHelperVariant192(computedMetricAlt, 2, target, -1, -1);
        result = queryResultNext;
        if (workItemAux != workItemExtra) {
            computedMetric = -160.0;
            computedMetricNext = 76.0;
            do {
                workItem = Memory.readInt64(workItemAux);
                workItemNext = Memory.readInt64(context);
                workItemAlt = Memory.readInt64(context, 8);
                stepGuard: {
                    if (workItemNext != workItemAlt) {
                        targetYNext = Math.floor((workItem.positionY + computedMetric) / computedMetricNext);
                        do {
                            shouldJumpFirst = false;
                            if ((Memory.readInt32(workItemNext)) != (targetYNext)) {
                                workItemNext = workItemNext + 4;
                                if (workItemAlt != workItemNext) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        if (workItemAlt == workItemNext) break stepGuard;
                    }
                    queryResultAlt = PlantStunion.processEffectChilibeanGasCloud(zombie, duration, targetX, targetY);
                    result = queryResultAlt;
                }
                workItemAux = workItemAux + 8;
            } while (workItemAux != workItemExtra);
        }
        if (workItemAux != 0) {
            queryResult = Memory.release(workItemAux);
            result = queryResult;
        }
        return result;
    }

    static processEffectChilibeanGasCloud(zombie, target, duration, targetX, targetY) {
        let computedMetricAlt = 0, queryResultNext = 0, queryResultAlt = 0, rtClass = 0, rtClassNext = 0, queryResultAux = 0, computedMetricExtra = 0, computedMetricAux = 0, workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = PlantStunion.processTreasureyeti(target);
        result = queryResult;
        workItem = zombie;
        computedMetricNext = duration;
        if ((result & 1) != 0) {
            computedMetricAlt = zombie.getZombieEatSound();
            localData = 0;
            localDataNext = 0;
            queryResultNext = Engine.executeHelperVariant387(target, computedMetricAlt, localDataExtra, localDataAux, localDataAlt, computedMetricAux, targetX);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
            }
            computedMetric = Memory.readFloat32(localDataAux) * computedMetric;
            if (computedMetric > 0.0) {
                if ((workItemAlt & 6) == 2) {
                    workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                    if (Memory.readInt64(PlantStunion.staticDescriptorPrimary) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemNext, 3040, rtClass);
                        rtClassNext = Effect_PopAnim.getStaticClass();
                        rtClass.initializeRtClass("Effect_ChilibeanGasCloud", rtClassNext, Effect_ChilibeanGasCloud.createInstance);
                        PlantStunion.registerReflectionVariant3();
                    }
                    queryResultAux = Board.spawnEffectPopAnim(workItem);
                    PlantStunion.processPOPANIMEFFECTSCHILIBEAN(queryResultAux, target, computedMetricNext);
                }
                if (targetY > 0.0) {
                    Zombie.applyCondition(target, "poisoned", 0, computedMetricNext, targetY);
                }
                computedMetricExtra = Zombie.applyCondition(target, "stun", 0, computedMetricNext, 0.0);
                result = computedMetricExtra;
            }
        }
        return result;
    }

    static processPOPANIMEFFECTSCHILIBEAN(zombie, target, duration) {
        let queryResultSeventh = 0, queryResult = 0, computedMetricAux = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataSixth = 0;
        localDataEighth = 1109393408;
        let allocatedBuffer = Memory.allocate(48);
        localDataFifth = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 32, (StringUtils.packAscii("LOUD")));
        Memory.writeBlock128(entityWeakRefAlt, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(entityWeakRefAlt, "POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD");
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(zombie, workItemNext, 0);
        WeakRef.clear(entityWeakRef);
        let targetX = simd_pack_f32x2((target.positionX + Memory.readFloat32(localDataSixth)), (target.positionY + Memory.readFloat32(localDataSeventh)));
        Memory.writeFloat32(entityWeakRefAlt, (target.positionX + Memory.readFloat32(localDataSixth)));
        Memory.writeFloat32(localDataAux, (target.positionY + Memory.readFloat32(localDataSeventh)));
        Memory.writeFloat32(localDataExtra, (target.positionZ + Memory.readFloat32(localDataEighth)));
        let queryResultNext = target.playHelpedBoostAnim(targetX, (target.positionZ + Memory.readFloat32(localDataEighth)), Memory.readFloat64(localDataSixth), Memory.readFloat32(localDataEighth));
        EffectPopAnim.setPosition3D(zombie, entityWeakRefAlt, (queryResultNext + 1));
        EffectPopAnim.setWorldPosition(zombie, target, localDataSixth, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        WeakRef.assign((zombie + 280), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        EffectPopAnim.setCentered(zombie, 1);
        PlantZoybeanPod.processZoybeanPodStep(zombie, 1);
        entityWeakRefNext = 0;
        localData = 0;
        entityWeakRefNext = 18;
        entityWeakRefAlt = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAlt = 0;
        localDataNext = 110;
        Engine.executeHelperVariant537(entityWeakRefAlt, entityWeakRefNext, 0);
        let queryResultAlt = Engine.executeHelperVariant62(zombie);
        entityWeakRefNext = 0;
        localData = 0;
        localDataAlt = 0;
        entityWeakRefNext = 18;
        localDataNext = 110;
        let queryResultAux = Engine.executeHelperVariant298(queryResultAlt, entityWeakRefNext);
        let queryResultExtra = Engine.executeHelperVariant62(zombie);
        let queryResultFifth = Engine.executeHelperVariant298(queryResultExtra, "animation3");
        computedMetricAlt = queryResultAux;
        elapsedDuration = queryResultFifth;
        computedMetric = computedMetric + computedMetricNext;
        if (computedMetric < duration) {
            Engine.executeHelperVariant538(entityWeakRefAlt, "animation2", 0, (duration - computedMetric));
        }
        computedMetricAux = "animation4";
        Engine.executeHelperVariant537(entityWeakRefAlt, computedMetricAux, 0);
        let queryResultSixth = Engine.executeHelperVariant540(zombie, entityWeakRefAlt);
        result = queryResultSixth;
        if (zombie != 0) {
            workItem = localDataExtra;
            if (workItem != zombie) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 32;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = resolvedEntity;
                } while (zombie != workItem);
                result = entityWeakRefAlt;
                queryResultSeventh = Memory.release(result);
                return queryResultSeventh;
            }
            result = zombie;
            queryResultSeventh = Memory.release(result);
            result = queryResultSeventh;
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Effect_ChilibeanGasCloud", 288);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StunionProps", 472);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantStunion", 24);
        }
    }

    processStunionStepSecondary() {
        let board = 0, rtClass = 0, queryResult = 0, queryResultNext = 0, propsNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let computedMetricNext = 0, computedMetricAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        computedMetricAlt = Math.floor((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0);
        computedMetricNext = (Math.floor((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0)) - 1;
        Engine.executeHelperVariant164(localData, computedMetric, ((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0), Memory.readFloat32(this.plant + 28), 76.0);
        workItem = localDataNext;
        workItemNext = localDataAlt;
        if (workItem != workItemNext) {
            Memory.writeInt32(workItem, computedMetricAlt);
            localDataNext = workItem + 4;
            workItem = workItem + 4;
        } else {
            IntVector.pushBackSlowPath(localData, computedMetricAlt);
            workItem = localDataNext;
            workItemNext = localDataAlt;
        }
        computedMetricNext = computedMetricAlt + 1;
        workItemAlt = computedMetricAlt + 1;
        if (workItem < workItemNext) {
            Memory.writeInt32(workItem, (workItemAlt));
            localDataNext = workItem + 4;
        } else {
            Engine.executeHelperVariant164(localData, computedMetric);
        }
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let props = this.getProps();
        workItemAux = Memory.readInt64(resolvedEntity, 152);
        if (Memory.readFloat32(props, 456) > 0.0) {
            board = Board.getCurrent();
            rtClass = PlantStunion.getStaticClass();
            queryResult = Board.spawnGridItemAtCell(board, rtClass);
            this.getProjectileSpawnOffset(1, computedMetric);
            queryResultNext = this.plant.enterPoweredState();
            propsNext = this.getProps();
            PlantStunion.processStunionStep(queryResult, computedMetric, localData, Memory.readFloat32(workItemAux, 188), queryResultNext, Memory.readFloat32(propsNext, 456));
        }
        workItem = computedMetricAlt - 1;
        resolvedEntity = Math.floor((Memory.readFloat32(this.plant + 24) + -200.0) * 0.015625);
        if (workItem >= 0) {
            this.processPOPANIMEFFECTSSTUNION((resolvedEntity), (workItem));
        }
        this.processPOPANIMEFFECTSSTUNION(resolvedEntity);
        workItem = computedMetricAlt;
        if (workItem <= 3) {
            this.processPOPANIMEFFECTSSTUNION((resolvedEntity), ((workItem) + 1));
        }
        result = localData;
        if (result != 0) {
            localDataNext = result;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<StunionProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processPOPANIMEFFECTSSTUNION(zombie, target, context) {
        let queryResultSeventh = 0, queryResult = 0, queryResultFifth = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntityNext = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        workItem = queryResult;
        workItemNext = context;
        workItemAlt = target;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        resolvedEntityNext = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(resolvedEntityNext, 152) + 128));
        Memory.writeBlock128(localData, (((workItemNext) * 76) + 222));
        let computedMetric = Board.spawnProjectileByType(board, entityWeakRefNext, Memory.readInt64(zombie, 8), (((workItemAlt) << 6) + 232), (((workItemNext) * 76) + 222), 10.0);
        WeakRef.clear(entityWeakRefNext);
        Memory.writeFloat32(computedMetric, 372, ((Memory.readFloat32(workItem, 452) * 64.0) + Memory.readFloat32(computedMetric, 24)));
        Memory.writeInt32(computedMetric, 380, (Memory.readInt32((Memory.readInt64(resolvedEntityNext, 152)) + 188)));
        let computedMetricNext = Engine.executeHelperVariant374(computedMetric, ((Memory.readFloat32(workItem, 452) * 64.0) + Memory.readFloat32(computedMetric, 24)), 64.0, Memory.readFloat32(computedMetric, 24));
        localDataFifth = 0;
        localDataSixth = 0;
        localDataNext = 12;
        localDataExtra = 27491;
        localDataAlt = StringUtils.packAscii("atta");
        let queryResultNext = Engine.executeHelperVariant298(computedMetricNext, localDataNext);
        Memory.writeFloat32(computedMetricNext, 588, queryResultNext);
        workItemNext = computedMetric;
        workItemAux = (workItemAlt) << 6;
        Memory.writeInt32(workItemNext, 376, (Memory.readInt32(workItem, 456)));
        let queryResultAlt = (Memory.readInt64(zombie, 8)).enterPoweredState();
        Memory.writeFloat32(workItemNext, 360, queryResultAlt);
        let boardNext = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultAux = Board.spawnEffectPopAnim(boardNext, rtClass);
        let vl10_5_x = Memory.readFloat32(workItem, 460) + ((workItemAux) + 168);
        Memory.writeFloat32(localDataNext, vl10_5_x);
        Memory.writeFloat32(localDataAux, (Memory.readFloat32((workItem + 460) + 4) + Memory.readFloat32(localData)));
        localDataFifth = 0;
        let queryResultExtra = workItemNext.enterHelpedBoostState(simd_pack_f32x2(vl10_5_x, (Memory.readFloat32((workItem + 460) + 4) + Memory.readFloat32(localData))), simd_pack_f32x2(((workItemAux) + 168), Memory.readFloat32(localData)), Memory.readBlock128(localData));
        EffectPopAnim.setPosition3D(queryResultAux, localDataNext, (queryResultExtra + 1));
        let allocatedBuffer = Memory.allocate(48);
        localDataSixth = allocatedBuffer;
        Memory.writeBlock128(localDataNext, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(localDataNext, entityWeakRef);
        workItem = queryResultFifth;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        localDataNext = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        localDataNext = 10;
        localDataAlt = StringUtils.packAscii("spaw");
        localDataExtra = 110;
        let queryResultSixth = EffectPopAnim.playEffectClip(resolvedEntity, localDataNext, 0);
        result = queryResultSixth;
        if ((localDataNext & 1) != 0) {
            queryResultSeventh = Memory.release(localDataSixth);
            result = queryResultSeventh;
        }
        return result;
    }

}
