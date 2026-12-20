/**
 * PlantElectricitea extends PlantFramework
 * Hierarchy: PlantElectricitea -> PlantFramework -> RtObject
 */
"use strict";

export class PlantElectricitea extends PlantFramework {
    constructor() {
        super();
        this.timeOfNextSpark = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantElectricitea._cachedRtClass) {
            PlantElectricitea._cachedRtClass = RtClass.create("PlantElectricitea", PlantFramework.getStaticClass());
            PlantElectricitea.registerReflection();
        }
        return PlantElectricitea._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantElectricitea.ClassDescriptor;
        WeakRef.clear(this.cachedHandleSecondary);
        WeakRef.clear(this.cachedHandle);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantElectricitea.ClassDescriptor;
        WeakRef.clear(this.cachedHandleSecondary);
        WeakRef.clear(this.cachedHandle);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let result = 0, workItem = 0, timeMgr = 0;
        let queryResult = this.getPropsFourth();
        result = queryResult;
        workItem = queryResult;
        timeMgr = TimeManager.getInstance();
        this.timeOfNextSpark = timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItem, 152)) + 40);
        Memory.writeInt32(this.plant + 156, 4);
        return timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItem, 152)) + 40);
    }

    executeMeleeOrSpecialAction() {
        let queryResultNext = 0, animRig = 0, queryResultAlt = 0, workItemNext = 0;
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant571(this.plant);
        result = queryResult;
        if ((result & 1) == 0) {
            workItem = Memory.readInt32(this.plant + 156);
            do {
                if ((workItem) == 4) {
                    Plant.getAnimRig();
                    queryResultNext = Engine.executeHelperVariant292();
                    if ((queryResultNext & 1) == 0) {
                        animRig = Plant.getAnimRig(this.plant);
                        animRig.playWalkAnim();
                    }
                    queryResultAlt = this.getPropsSecondary();
                    if ((queryResultAlt & 1) != 0) {
                        this.startAnimStoppedCallback(10);
                    }
                }
                workItemNext = (workItem) != (Memory.readInt32(this.plant + 156));
                result = this.plant;
                workItem = Memory.readInt32(this.plant + 156);
            } while (workItemNext);
        }
        return result;
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) != 11;
    }

    activatePlantFood() {
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataExtra = 0, localDataFifth = 0;
        WeakRef.initFromObject(entityWeakRefExtra, 0);
        localDataFifth = 0;
        localDataExtra = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant115(entityWeakRefAux, entityWeakRefNext, "onPlantfoodLoopedCallback");
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        localDataAlt = 0;
        localDataAux = 0;
        PlantElectricitea.computePlantFoodDuration(this.plant, entityWeakRefExtra, entityWeakRefAux, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefExtra);
        Memory.writeInt32(this.plant + 156, 11);
        return queryResult;
    }

    finishPlantFood() {
        let entityWeakRef = 0;
        let resolvedEntity = 0, timeMgr = 0;
        super.finishPlantFood();
        let queryResult = this.getPropsFourth();
        resolvedEntity = queryResult;
        timeMgr = TimeManager.getInstance();
        this.timeOfNextSpark = timeMgr.curTime + Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 40);
        let isMatch = WeakRef.isValid(this.cachedHandle, (timeMgr.curTime + Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 40)), Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 40));
        timeMgr = this.cachedHandle;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(timeMgr);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.assign(this.cachedHandleSecondary, entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        Memory.writeInt32(this.plant + 156, 4);
        return queryResultNext;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let rtClass = 0, isMatch = 0, queryResult = 0, board = 0, rtClassNext = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItem = this;
        if (((Memory.readUint8(damageInfo, 18)) & 5) != 0) {
            workItemNext = Memory.readInt64(damageInfo);
            if (workItemNext != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = workItemNext.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    computedMetric = Memory.readFloat32(this.plant + 164);
                    if (computedMetric >= 0.0) {
                        if ((computedMetric - Memory.readFloat32(damageInfo, 8)) <= 0.0) {
                            localData = Memory.readInt64(damageInfo);
                            queryResult = this.getPropsFourth();
                            computedMetricNext = simd_scvtf(Memory.readFloat32((Memory.readInt64(queryResult, 152)) + 284));
                            board = Board.getCurrent(Memory.readFloat32((Memory.readInt64(queryResult, 152)) + 284));
                            rtClassNext = PlantElectricitea.getStaticClass();
                            queryResultNext = Board.spawnGridItemAtCell(board, rtClassNext);
                            Memory.writeFloat32(localDataNext, computedMetricNext);
                            PlantElectricitea.processPOPANIMEFFECTSELECTRICI(queryResultNext, localData, localDataAlt);
                        }
                    }
                }
            }
        }
        let queryResultAlt = DamageInfo.initialize(outResult, damageInfo);
        return queryResultAlt;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            if (queryResult == 0) {
                this.getPropsTertiary();
                return 1;
            }
        }
        return 0;
    }

    handleVirtualAttack(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 6) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack", 6);
            result = queryResult;
            if (result == 0) {
                Memory.writeInt32(this.plant + 156, 4);
            }
        }
        return result;
    }

    handleVirtualPOPANIMEFFECTSELECTRICI() {
        let queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, entityWeakRefTenth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, isMatchAlt = 0, queryResultFifth = 0, isMatchAux = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let result = 0, resolvedEntity = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, resolvedEntityNext = 0, entityWeakRefNext = 0, workItemAlt = 0;
        let entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localData = 0, localDataNext = 0, entityWeakRefFifth = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefSixth = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0;
        WeakRef.initEmpty(entityWeakRefNinth);
        WeakRef.copyAssign(entityWeakRefNinth, this.cachedHandleSecondary);
        let queryResultSlot11 = this.getZombieVariant2(entityWeakRefNinth);
        WeakRef.clear(entityWeakRefNinth);
        resolvedEntity = this;
        entityWeakRef = this.cachedHandleSecondary;
        if ((queryResultSlot11 & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, this.cachedHandle, entityWeakRefFifth);
            isMatch = WeakRef.isNull(entityWeakRefFifth);
            workItem = queryResult;
            if ((isMatch & 1) != 0) {
                workItem = 0;
                WeakRef.clear(entityWeakRefFifth);
                PlantElectricitea.getEffect_PopAnim(workItem);
                WeakRef.initEmpty(entityWeakRefEighth);
                WeakRef.copyAssign(entityWeakRefEighth, entityWeakRef);
                this.getProps(entityWeakRefEighth);
                queryResultNext = WeakRef.clear(entityWeakRefEighth);
                return queryResultNext;
            }
            queryResultAlt = WeakRef.getTableId(entityWeakRefFifth);
            queryResultSlot12 = ObjectIdManager.getTable(workItem, queryResultAlt);
            result = queryResultSlot12;
            if (result == 0) {
                workItem = 0;
                WeakRef.clear(entityWeakRefFifth);
                PlantElectricitea.getEffect_PopAnim(workItem);
                WeakRef.initEmpty(entityWeakRefEighth);
                WeakRef.copyAssign(entityWeakRefEighth, entityWeakRef);
                this.getProps(entityWeakRefEighth);
                queryResultNext = WeakRef.clear(entityWeakRefEighth);
                return queryResultNext;
            }
            queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, entityWeakRefFifth);
            workItem = queryResultSlot13;
            WeakRef.clear(entityWeakRefFifth);
            PlantElectricitea.getEffect_PopAnim(workItem);
            WeakRef.initEmpty(entityWeakRefEighth);
            WeakRef.copyAssign(entityWeakRefEighth, entityWeakRef);
            this.getProps(entityWeakRefEighth);
            queryResultNext = WeakRef.clear(entityWeakRefEighth);
            return queryResultNext;
        }
        let queryResultSlot14 = this.processElectriciteaStepSecondary();
        workItem = queryResultSlot14;
        stepGuard: {
            stepGuardThird: {
                stepGuardSecond: {
                    if (workItem != 0) {
                        WeakRef.initEmpty(entityWeakRefFifth);
                        WeakRef.copyAssign(entityWeakRefFifth, (workItem + 8));
                        WeakRef.initEmpty(entityWeakRefSeventh);
                        WeakRef.copyAssign(entityWeakRefSeventh, entityWeakRefFifth);
                        queryResultSlot15 = this.getZombieVariant2(entityWeakRefSeventh);
                        WeakRef.clear(entityWeakRefSeventh);
                        WeakRef.clear(entityWeakRefFifth);
                        workItemNext = workItem + 8;
                        if ((queryResultSlot15 & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRefExtra);
                            WeakRef.copyAssign(entityWeakRefExtra, workItemNext);
                            WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
                            WeakRef.assign(entityWeakRef, entityWeakRefFifth);
                            WeakRef.clear(entityWeakRefFifth);
                            WeakRef.clear(entityWeakRefExtra);
                            PlantElectricitea.processIdle(entityWeakRefFifth);
                            StringUtils.assign(entityWeakRefFifth, "POPANIM_EFFECTS_ELECTRICI_TEA_BOLT", 34);
                            StringUtils.assign((entityWeakRefFifth + 24), "POPANIM_EFFECTS_LIGHTNINGREED_HIT", 33);
                            StringUtils.assign((entityWeakRefFifth + 48), "idle", 4);
                            StringUtils.assign((entityWeakRefFifth + 72), "lightningreed_bolt_start_med", 28);
                            StringUtils.assign((entityWeakRefFifth + 96), "lightningreed_bolt_middle_large", 31, entityWeakRefFifth);
                            Memory.writeFloat64(localDataSlot11, 314572.81328125);
                            queryResultAux = PlantElectricitea.getStaticClassVariant2();
                            queryResultSlot16 = Board.createBoardEffect(queryResultAux, 66, 1);
                            entityWeakRefExtra = Memory.readInt64(this.plant + 24);
                            localData = Memory.readInt32(this.plant + 32);
                            BoardEntity.setPosition3D(queryResultSlot16, entityWeakRefExtra);
                            entityWeakRefExtra = 0;
                            localData = 0;
                            localDataNext = 0;
                            Memory.writeUint16("POPANIM_EFFECTS_ELECTRICI_TEA_BOLT" + 32, 21580);
                            localDataNext = "POPANIM_EFFECTS_ELECTRICI_TEA_BOLT";
                            entityWeakRefAux = 0;
                            entityWeakRefAux = 24;
                            Memory.writeBlock128(entityWeakRefExtra, Memory.readBlock128("1"));
                            PlantElectricitea.processElectriciteaStepFourth(queryResultSlot16, 0, entityWeakRefExtra, "electricitea", 0.0);
                            resolvedEntityNext = queryResultSlot16;
                            Memory.writeInt64(resolvedEntityNext, 344, 0);
                            Memory.writeInt32(resolvedEntityNext, 352, 0);
                            WeakRef.initEmpty(entityWeakRefAlt);
                            PlantElectricitea.processElectriciteaStepFifth(resolvedEntityNext, entityWeakRefFifth, entityWeakRefAlt, Number.MAX_VALUE);
                            WeakRef.clear(entityWeakRefAlt);
                            isMatchNext = WeakRef.isValid(this.cachedHandle);
                            entityWeakRefNext = this.cachedHandle;
                            if ((isMatchNext & 1) == 0) break stepGuard;
                            queryResultExtra = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultExtra, entityWeakRefNext, entityWeakRefExtra);
                            isMatchAlt = WeakRef.isNull(entityWeakRefExtra);
                            workItemAlt = queryResultExtra;
                            if ((isMatchAlt & 1) != 0) break stepGuardSecond;
                            queryResultFifth = WeakRef.getTableId(entityWeakRefExtra);
                            queryResultSlot17 = ObjectIdManager.getTable(workItemAlt, queryResultFifth);
                            result = queryResultSlot17;
                            if (result == 0) break stepGuardSecond;
                            queryResultSlot18 = ObjectIdTable.resolveWeakRef(result, entityWeakRefExtra);
                            workItemAlt = queryResultSlot18;
                            break stepGuardThird;
                        }
                    }
                    isMatchAux = WeakRef.isValid(this.cachedHandle);
                    result = isMatchAux;
                    entityWeakRef = this.cachedHandle;
                    if ((result & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        queryResultSixth = Board.attachEffectToEntity(resolvedEntity);
                        result = queryResultSixth;
                    }
                    return result;
                }
                workItemAlt = 0;
            }
            WeakRef.clear(entityWeakRefExtra);
            Board.attachEffectToEntity(workItemAlt);
        }
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (resolvedEntityNext + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        WeakRef.assign(entityWeakRefNext, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, workItemNext);
        WeakRef.initEmpty(entityWeakRefSixth);
        WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefAux);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefSixth);
        resolvedEntityNext.queryPlantStatusFlags(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.initEmpty("electricitea");
        WeakRef.copyAssign(entityWeakRefTenth, entityWeakRef);
        this.getProps(entityWeakRefTenth);
        let queryResultSlot19 = WeakRef.clear(entityWeakRefTenth);
        result = queryResultSlot19;
        stepGuardFourth: {
            shouldJumpFirst = false;
            enterBranchSecond = false;
            while (true) {
                enterBranchSixth = false;
                while (true) {
                    if (enterBranchSixth || (enterBranchSecond || ((localDataNinth & 1) == 0))) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh) {
                            enterBranchThird = Boolean(enterBranchSecond);
                            if (!enterBranchThird) {
                                if ((localDataSeventh & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        }
                        if (enterBranchSeventh || (enterBranchThird || (!shouldJumpFirst))) {
                            if (!enterBranchSeventh) {
                                skipSectionFourth = Boolean(enterBranchThird);
                            }
                            enterBranchSixth = false;
                            if (!skipSectionFourth) {
                                if ((localDataFifth & 1) != 0) break stepGuardFourth;
                            }
                            skipSectionFourth = false;
                            enterBranchSecond = false;
                            if ((localDataAux & 1) != 0) {
                                queryResultSeventh = Memory.release(localDataExtra);
                                result = queryResultSeventh;
                                if ((entityWeakRefFifth & 1) != 0) {
                                    queryResultEighth = Memory.release(localDataAlt);
                                    return queryResultEighth;
                                }
                                return result;
                            }
                            if ((entityWeakRefFifth & 1) != 0) {
                                queryResultEighth = Memory.release(localDataAlt);
                                result = queryResultEighth;
                            }
                            return result;
                        }
                    }
                    shouldJumpFifth = false;
                    if (!shouldJumpFirst) {
                        queryResultNinth = Memory.release(localDataTenth);
                        result = queryResultNinth;
                        if ((localDataSeventh & 1) == 0) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpFifth) {
                        enterBranchSixth = true;
                        continue;
                    }
                    break;
                }
                queryResultTenth = Memory.release(localDataEighth);
                result = queryResultTenth;
                if ((localDataFifth & 1) == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
        }
        let queryResultSlot20 = Memory.release(localDataSixth);
        result = queryResultSlot20;
        if ((localDataAux & 1) == 0) {
            if ((entityWeakRefFifth & 1) != 0) {
                queryResultEighth = Memory.release(localDataAlt);
                result = queryResultEighth;
            }
            return result;
        }
        queryResultSeventh = Memory.release(localDataExtra);
        result = queryResultSeventh;
        if ((entityWeakRefFifth & 1) != 0) {
            queryResultEighth = Memory.release(localDataAlt);
            return queryResultEighth;
        }
        return result;
    }

    handleVirtualElectriciteaStep() {
        let result = 0, workItem = 0, timeMgr = 0;
        let queryResult = this.getPropsFourth();
        result = queryResult;
        workItem = queryResult;
        timeMgr = TimeManager.getInstance();
        this.timeOfNextSpark = timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItem, 152)) + 40);
        return timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItem, 152)) + 40);
    }

    static processElectricPeashooterStepFifth(zombie, target, context, duration) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localData = 0;
        localDataAux = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, PlantElectricitea.staticDescriptorPrimary));
        localDataNext = Memory.readInt64(context);
        Memory.writeFloat32(localDataAlt, (duration * duration));
        Engine.executeHelperVariant194((localDataFifth + 8), localDataAux, localDataFifth);
        let queryResult = Engine.executeHelperVariant189(zombie, target, localDataFifth);
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localData;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processIdle(zombie) {
        Memory.fill(zombie, 0, 120);
        StringUtils.assign(zombie, PlantElectricitea.staticDescriptorPrimary, 0);
        StringUtils.assign((zombie + 24), PlantElectricitea.staticDescriptorPrimary, 0);
        StringUtils.assign((zombie + 48), "idle", 4);
        StringUtils.assign((zombie + 72), "lightningreed_bolt_start", 24);
        let queryResult = StringUtils.assign((zombie + 96), "lightningreed_bolt_middle", 25);
        Memory.writeFloat32(zombie, 120, 10.0);
        Memory.writeFloat32(zombie, 124, 10.0);
        return queryResult;
    }

    static processConcealmintStepSixth(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 524288) : ((Memory.readInt32(zombie, 368)) & 4294443007);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static getStaticClass() {
        if (!PlantElectriciteaSubSystem._cachedRtClass) {
            PlantElectriciteaSubSystem._cachedRtClass = RtClass.create("PlantElectriciteaSubSystem", PlantFramework.getStaticClass());
            PlantElectriciteaSubSystem.registerReflection();
        }
        return PlantElectriciteaSubSystem._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SparkingZombieTracker", 64);
        }
    }

    static getZombie(target) {
        let resolvedEntityNext = 0, rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        if (target != 0) {
            resolvedEntityNext = WeakRef.resolve(target + 8);
            workItemNext = target + 8;
            if ((resolvedEntityNext & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                if (resolvedEntity != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = target.isInstanceOf(rtClass);
                    if ((isMatch & 1) == 0) {
                        workItem = 1;
                        return (workItem) & 1;
                    }
                    queryResult = Zombie.hasMovementBlockingCondition(target, 13);
                    if ((queryResult & 1) == 0) {
                        if (((target.entityFlags) & 1) == 0) {
                            if (((Memory.readUint8(target, 371)) & BitUtils.bitMask(1)) == 0) {
                                queryResultNext = Engine.executeHelperVariant382(target);
                                workItem = queryResultNext ^ 1;
                                return (workItem) & 1;
                            }
                        }
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processPOPANIMEFFECTSELECTRICI(zombie, target, context) {
        let board = 0, rtClass = 0, queryResultNext = 0, targetY = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResultAux = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, entityWeakRef = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let targetX = 0, localData = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefAux = 0;
        let queryResult = PlantElectricitea.getZombie(zombie);
        result = queryResult;
        entityWeakRef = target;
        if ((result & 1) != 0) {
            Memory.writeInt32(target, 368, ((Memory.readInt32(target, 368)) | EngineGlobals.staticSlot10));
            targetX = target.positionX;
            Memory.writeFloat32(localData, (target.positionY + -50.0));
            board = Board.getCurrent((target.positionY + -50.0), -50.0);
            rtClass = Effect_PopAnim.getStaticClass();
            queryResultNext = Board.spawnEffectPopAnim(board, rtClass);
            targetY = BoardEntity.computeRenderOrder(414000, (Math.floor((target.positionY + -160.0) / 76.0)), 0, ((target.positionY + -160.0) / 76.0), -160.0, 76.0);
            Memory.writeInt32(queryResultNext, 28, targetY);
            allocatedBuffer = Memory.allocate(48);
            localDataSixth = allocatedBuffer;
            Memory.writeBlock128(entityWeakRefAlt, Memory.readBlock128("1"));
            Engine.executeHelperVariant468(entityWeakRefAlt, entityWeakRefAux);
            workItemExtra = queryResultAlt;
            typeDirectory = WeakRef.resolve(entityWeakRefAux);
            EffectPopAnim.attachRig(typeDirectory, workItemExtra, 0);
            WeakRef.clear(entityWeakRefAux);
            EffectPopAnim.playEffectClip(typeDirectory, "animation", 0);
            EffectPopAnim.setPosition3D(typeDirectory, targetX, -1);
            EffectPopAnim.setCentered(typeDirectory, 1);
            target.isWallOrDefensivePlant(0, 1.0);
            PlantElectricitea.processConcealmintStepSixth(target, 1);
            Zombie.setInvulnerableDuringIntro(target, 1);
            WeakRef.initEmpty(entityWeakRefAlt);
            localDataExtra = 0;
            localDataSixth = 0;
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (target + 8));
            WeakRef.copy(entityWeakRefNext, entityWeakRefAux);
            WeakRef.assign(entityWeakRefAlt, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRefAux);
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            workItemExtra = entityWeakRefAlt;
            computedMetric = 1.0;
            if (typeDirectory == 0) {
                allocatedBufferNext = Memory.allocate(104);
                Memory.fill(allocatedBufferNext, 0, 104);
                Memory.writeInt64(workItemFifth, 16, allocatedBufferNext);
                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBufferNext;
            }
            Memory.writeFloat32(localDataSeventh, (typeDirectory.entityFlags + computedMetric));
            Memory.writeBlock128((workItemExtra + 28) + 16, Memory.readBlock128(context + 16));
            Memory.writeBlock128((workItemExtra + 28), Memory.readBlock128(context));
            if (((Memory.readUint8(target, 104)) & BitUtils.bitMask(2)) == 0) {
                target.getProjectileTypeOverride(entityWeakRefNext);
                Memory.writeInt32(target, 88, entityWeakRefNext);
                Memory.writeInt32(target, 92, localDataNext);
                Memory.writeInt32(target, 104, ((Memory.readInt32(target, 104)) | 4));
                Memory.writeInt32(target, 96, localDataAlt);
                Memory.writeInt32(target, 100, localDataAux);
                workItem = localDataNext;
                workItemNext = entityWeakRefNext;
                workItemAlt = localDataAlt;
                workItemAux = localDataAux;
            } else {
                workItem = Memory.readInt32(target, 92);
                workItemNext = target.renderScale;
                workItemAlt = target.facingDirection;
                workItemAux = target.teamFlags;
            }
            Memory.writeFloat32(localDataExtra, ((workItemAlt * 0.5) + workItemNext));
            Memory.writeFloat32(localDataFifth, ((workItemAux / 3.0) + workItem));
            localDataSixth = 0;
            entityWeakRef = zombie.positionX;
            if (entityWeakRef != zombie.positionZ) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                Memory.writeInt32(entityWeakRef, 56, (Memory.readInt32((entityWeakRefAlt + 8) + 48)));
                Memory.writeBlock128(entityWeakRef + 40, Memory.readBlock128((entityWeakRefAlt + 8) + 32));
                Memory.writeBlock128(entityWeakRef + 24, Memory.readBlock128((entityWeakRefAlt + 8) + 16));
                Memory.writeBlock128(entityWeakRef + 8, Memory.readBlock128(entityWeakRefAlt + 8));
                Memory.writeInt64(zombie, 24, (zombie.positionX + 64));
            } else {
                PlantElectricitea.processElectriciteaStep((zombie + 16), entityWeakRefAlt);
            }
            queryResultAux = WeakRef.clear(entityWeakRefAlt);
            result = queryResultAux;
        }
        return result;
    }

    static processBloverStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantElectricitea.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt64(workItem, Memory.readInt64(workItem + (result << 3)));
                        Memory.writeInt64(workItem + (result << 3), Memory.readInt64(workItem));
                    }
                    workItem = workItem + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processElectriciteaStep(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 6) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemAlt = target;
        entityWeakRefAlt = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 6;
        if ((workItem >> 58) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 6) <= (144115188075855870)) {
                        workItemExtra = ((workItemNext >> 5) < workItem) ? workItem : (workItemNext >> 5);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 58) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 288230376151711743;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 6);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefAlt << 6));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefAlt << 6)), target);
            Memory.writeInt32((entityWeakRef + (entityWeakRefAlt << 6)) + 56, (target.velocityX));
            Memory.writeBlock128((entityWeakRef + (entityWeakRefAlt << 6)) + 40, Memory.readBlock128(target + 40));
            Memory.writeBlock128((entityWeakRef + (entityWeakRefAlt << 6)) + 24, Memory.readBlock128(target + 24));
            Memory.writeBlock128((entityWeakRef + (entityWeakRefAlt << 6)) + 8, Memory.readBlock128(target + 8));
            result = queryResultNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefAlt << 6);
            workItemAlt = (entityWeakRef + (entityWeakRefAlt << 6)) + 64;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemFifth = Memory.readInt64(zombie, 8);
            if (workItemFifth != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 64);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 64), (workItemFifth - 64));
                    Memory.writeInt32(entityWeakRefNext - 8, (Memory.readInt32(workItemFifth - 8)));
                    Memory.writeBlock128(entityWeakRefNext - 24, Memory.readBlock128(workItemFifth - 24));
                    Memory.writeBlock128(entityWeakRefNext - 40, Memory.readBlock128(workItemFifth - 40));
                    Memory.writeBlock128(entityWeakRefNext - 56, Memory.readBlock128(workItemFifth - 56));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 64;
                    workItemFifth = workItemFifth - 64;
                } while (entityWeakRefAlt != workItemFifth);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 6)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 64);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 64;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processElectricPeashooterStepSixth(zombie, target, context, duration) {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Memory.writeFloat32(zombie, 156, duration);
        Engine.executeHelperVariant468(target, entityWeakRefAlt);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign((zombie + 128), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = context;
        resolvedEntityAlt = queryResultNext;
        resolvedEntity = WeakRef.resolve(zombie + 128);
        resolvedEntityAux = WeakRef.resolve(entityWeakRefAlt);
        EffectPopAnim.attachRig(resolvedEntityAlt, resolvedEntityAux, 0);
        resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
        EffectPopAnim.setCentered(resolvedEntityAlt, 1);
        resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
        EffectPopAnim.playLoopedEffectClip(resolvedEntityAlt, context, 0, Number.MAX_VALUE);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        Engine.executeHelperVariant368(resolvedEntityNext, 0);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        Engine.executeHelperVariant371(resolvedEntity, 0);
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        return queryResultAlt;
    }

    static playElectricPeashooterBoltFireSound(zombie, context) {
        let isMatchNext = 0, queryResult = 0, isMatchAlt = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchAux = 0, workItemAlt = 0, queryResultFifth = 0;
        let queryResultSixth = 0, queryResultSeventh = 0, rtClass = 0, isMatchExtra = 0, rtClassNext = 0, isMatchFifth = 0, workItemAux = 0, workItemExtra = 0, rtClassAlt = 0, allocatedBuffer = 0;
        let queryResultNinth = 0, entityWeakRefNext = 0, queryResultEighth = 0;
        let result = 0, audioMgr = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, targetX = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        WeakRef.copyAssign(zombie + 136);
        WeakRef.copyAssign((zombie + 144), context);
        let isMatch = WeakRef.isValid(zombie + 136);
        result = isMatch;
        resolvedEntity = zombie + 136;
        resolvedEntityNext = zombie + 144;
        resolvedEntityAlt = zombie;
        if ((result & 1) != 0) {
            isMatchNext = WeakRef.isValid(resolvedEntityNext);
            result = isMatchNext;
            if ((result & 1) != 0) {
                Memory.writeUint8(zombie, 152, 1);
                timeMgr = TimeManager.getInstance();
                Memory.writeFloat32(zombie, 160, (timeMgr.curTime + Memory.readFloat32(zombie, 156)));
                queryResult = ObjectIdManager.getInstance((timeMgr.curTime + Memory.readFloat32(zombie, 156)), Memory.readFloat32(zombie, 156));
                ObjectIdManager.lookupHandle(queryResult, (zombie + 128), entityWeakRefNext);
                isMatchAlt = WeakRef.isNull(entityWeakRefNext);
                timeMgr = queryResult;
                stepGuard: {
                    if ((isMatchAlt & 1) == 0) {
                        queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                        queryResultAlt = ObjectIdManager.getTable(timeMgr, queryResultNext);
                        result = queryResultAlt;
                        if (result != 0) {
                            queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                            timeMgr = queryResultAux;
                            break stepGuard;
                        }
                    }
                    timeMgr = 0;
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant368(timeMgr, Memory.readUint8(zombie, 152));
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                AudioSystem.playEvent(audioMgr, "Play_ElectricPeashooter_Bolt_Fire", 0);
                resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                queryResultExtra = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultExtra, resolvedEntity, entityWeakRefNext);
                isMatchAux = WeakRef.isNull(entityWeakRefNext);
                workItemAlt = resolvedEntityAlt;
                resolvedEntityAlt = queryResultExtra;
                computedMetric = Memory.readFloat32(workItemAlt, 32);
                stepGuardSecond: {
                    if ((isMatchAux & 1) == 0) {
                        queryResultFifth = WeakRef.getTableId(entityWeakRefNext);
                        queryResultSixth = ObjectIdManager.getTable(resolvedEntityAlt, queryResultFifth);
                        result = queryResultSixth;
                        if (result != 0) {
                            queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                            resolvedEntityAlt = queryResultSeventh;
                            break stepGuardSecond;
                        }
                    }
                    resolvedEntityAlt = 0;
                }
                WeakRef.clear(entityWeakRefNext);
                targetX = resolvedEntityAlt.positionX;
                localDataAux = resolvedEntityAlt.positionZ;
                resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                if (resolvedEntityAlt != 0) {
                    rtClass = BoardEntity.getStaticClass();
                    isMatchExtra = resolvedEntityAlt.isInstanceOf(rtClass);
                    if ((isMatchExtra & 1) != 0) {
                        resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                        audioMgr = Memory.readInt32(resolvedEntityNext, 104);
                        if ((audioMgr & BitUtils.bitMask(2)) == 0) {
                            resolvedEntityNext.getProjectileTypeOverride(entityWeakRefNext);
                            Memory.writeBlock128(resolvedEntityNext + 88, Memory.readBlock128(localData));
                            Memory.writeInt32(resolvedEntityNext, 104, ((Memory.readInt32(resolvedEntityNext, 104)) | 4));
                            audioMgr = (Memory.readInt32(resolvedEntityNext, 104)) | 4;
                        }
                        if (((audioMgr) & BitUtils.bitMask(2)) == 0) {
                            resolvedEntityNext.getProjectileTypeOverride(entityWeakRefNext);
                            Memory.writeBlock128(resolvedEntityNext + 88, Memory.readBlock128(localData));
                            Memory.writeInt32(resolvedEntityNext, 104, ((Memory.readInt32(resolvedEntityNext, 104)) | 4));
                        }
                    }
                }
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                if (resolvedEntityNext != 0) {
                    rtClassNext = BoardEntity.getStaticClass();
                    isMatchFifth = resolvedEntityNext.isInstanceOf(rtClassNext);
                    if ((isMatchFifth & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                        audioMgr = Memory.readInt32(resolvedEntity, 104);
                        if ((audioMgr & BitUtils.bitMask(2)) == 0) {
                            resolvedEntity.getProjectileTypeOverride(entityWeakRefNext);
                            Memory.writeBlock128(resolvedEntity + 88, Memory.readBlock128(localData));
                            Memory.writeInt32(resolvedEntity, 104, ((Memory.readInt32(resolvedEntity, 104)) | 4));
                            audioMgr = (Memory.readInt32(resolvedEntity, 104)) | 4;
                            workItem = BitUtils.toUint32Bits(Memory.readBlock128(localData));
                            workItemNext = BitUtils.toUint32Bits(Memory.readFloat32(localDataFifth));
                        } else {
                            workItem = resolvedEntity.renderScale;
                            workItemNext = resolvedEntity.facingDirection;
                        }
                        workItemAux = (workItem) + ((((workItemNext) >= 0) ? (workItemNext) : ((workItemNext) + 1)) >> 1);
                        computedMetricNext = workItemAux;
                        if (((audioMgr) & BitUtils.bitMask(2)) == 0) {
                            resolvedEntity.getProjectileTypeOverride(entityWeakRefNext);
                            Memory.writeInt32(resolvedEntity, 88, localData);
                            Memory.writeFloat64(resolvedEntity, 92, Memory.readFloat64(localDataExtra));
                            Memory.writeInt32(resolvedEntity, 100, localDataSixth);
                            Memory.writeInt32(resolvedEntity, 104, ((Memory.readInt32(resolvedEntity, 104)) | 4));
                            audioMgr = BitUtils.toUint32Bits(Memory.readFloat64(localDataExtra));
                            workItem = localDataSixth;
                        } else {
                            audioMgr = Memory.readInt32(resolvedEntity, 92);
                            workItem = resolvedEntity.teamFlags;
                        }
                        workItemExtra = (audioMgr) + ((((workItem) >= 0) ? (workItem) : ((workItem) + 1)) >> 1);
                        Memory.writeFloat32(targetX, computedMetricNext);
                        Memory.writeFloat32(localDataAlt, (computedMetric + workItemExtra));
                    }
                }
                rtClassAlt = Effect_PopAnim.getStaticClass();
                Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClassAlt);
                allocatedBuffer = Memory.allocate(48);
                localDataNext = allocatedBuffer;
                Memory.writeUint8(allocatedBuffer, 32, 84);
                Memory.writeBlock128(localData, Memory.readBlock128("1"));
                Engine.executeHelperVariant468("POPANIM_EFFECTS_LIGHTNINGREED_HIT", entityWeakRef);
                resolvedEntityNext = queryResultEighth;
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                EffectPopAnim.attachRig(resolvedEntity, resolvedEntityNext, 0);
                WeakRef.clear(entityWeakRef);
                localData = 0;
                localDataFifth = 0;
                localDataNext = 0;
                localData = 8;
                EffectPopAnim.playEffectClip(resolvedEntity, entityWeakRefNext, 0);
                Memory.writeFloat32(localData, (Memory.readFloat32(targetX) + -96.0));
                Memory.writeFloat32(localDataExtra, (Memory.readFloat32(localDataAlt) + -133.0));
                localDataFifth = localDataAux;
                EffectPopAnim.setPosition3D(resolvedEntity, entityWeakRefNext, -1, simd_pack_f32x2((Memory.readFloat32(targetX) + -96.0), (Memory.readFloat32(localDataAlt) + -133.0)), simd_pack_f32x2(-96.0, -133.0));
                queryResultNinth = Engine.executeHelperVariant72(targetX);
                Memory.writeInt32(resolvedEntity, 28, (queryResultNinth + 1));
                result = queryResultNinth;
            }
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ElectriciteaProps", 488);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ElectriciteaBurstProperties", 32);
        }
    }

    startAnimStoppedCallback(target) {
        let animRig = 0, board = 0, rtClass = 0, queryResult = 0, boardNext = 0, rtClassNext = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let workItemNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        Memory.writeInt32(this.plant + 156, target);
        result = this.plant;
        resolvedEntityNext = this;
        if (target == 10) {
            animRig = Plant.getAnimRig();
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
            PopAnimRig.bindCallbackDelegate(entityWeakRefExtra, entityWeakRefAux, "onAnimStoppedCallback");
            animRig.playEatAnim(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefAlt);
            board = Board.getCurrent();
            rtClass = Effect_PopAnim.getStaticClass();
            queryResult = Board.spawnEffectPopAnim(board, rtClass);
            boardNext = Board.getCurrent();
            rtClassNext = Effect_PopAnim.getStaticClass();
            Board.spawnEffectPopAnim(boardNext, rtClassNext);
            allocatedBuffer = Memory.allocate(64);
            localDataSixth = allocatedBuffer;
            Memory.writeBlock128(localData, Memory.readBlock128("A"));
            Engine.executeHelperVariant468(localData, entityWeakRefNext);
            workItem = queryResult;
            resolvedEntityAlt = queryResultNext;
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            EffectPopAnim.attachRig(workItem, resolvedEntityAlt, 0);
            WeakRef.clear(entityWeakRefNext);
            allocatedBufferNext = Memory.allocate(64);
            Memory.writeBlock128(localData, Memory.readBlock128("A"));
            Memory.copy(allocatedBufferNext, "POPANIM_EFFECTS_ELECTRICI_TEA_ATTACK_BOTTOM_EFFECTS", 51);
            Memory.writeUint8(allocatedBufferNext, 51, 0);
            Engine.executeHelperVariant468(localData, entityWeakRefNext);
            resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
            EffectPopAnim.attachRig(resolvedEntity, resolvedEntityAlt, 0);
            WeakRef.clear(entityWeakRefNext);
            queryResultAlt = BoardEntity.computeRenderOrder(403000, Memory.readInt32(this.plant + 184), 1);
            queryResultAux = BoardEntity.computeRenderOrder(403000, Memory.readInt32(this.plant + 184), -1);
            Memory.writeInt32(workItem, 28, queryResultAlt);
            Memory.writeInt32(resolvedEntity, 28, queryResultAux);
            computedMetric = Memory.readFloat32(this.plant + 24);
            resolvedEntityAlt = WeakRef.resolve(this.plant.propertySheet);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
            workItemNext = resolvedEntityAlt;
            computedMetricNext = Memory.readFloat32(this.plant + 28);
            computedMetricAlt = Memory.readFloat32(workItemNext, 224);
            resolvedEntityAlt = WeakRef.resolve(entityWeakRef);
            localDataFifth = 0;
            Memory.writeFloat32(localData, (computedMetric - computedMetricAlt));
            Memory.writeFloat32(localDataAlt, (computedMetricNext - Memory.readFloat32(resolvedEntityAlt, 228)));
            EffectPopAnim.setPosition3D(workItem, localData, -1);
            WeakRef.clear(entityWeakRef);
            computedMetric = Memory.readFloat32(this.plant + 24);
            resolvedEntityAlt = WeakRef.resolve(this.plant.propertySheet);
            computedMetricNext = Memory.readFloat32(this.plant + 28);
            computedMetricAlt = Memory.readFloat32(resolvedEntityAlt, 224);
            resolvedEntityNext = WeakRef.resolve(this.plant.propertySheet);
            localDataFifth = 0;
            Memory.writeFloat32(localData, (computedMetric - computedMetricAlt));
            Memory.writeFloat32(localDataAlt, (computedMetricNext - Memory.readFloat32(resolvedEntityNext, 228)));
            EffectPopAnim.setPosition3D(resolvedEntity, localData, -1);
            localDataFifth = 0;
            localDataSixth = 0;
            localData = 12;
            localDataAux = 27491;
            localDataNext = StringUtils.packAscii("atta");
            localDataExtra = 0;
            EffectPopAnim.playEffectClip(workItem, localData, 0);
            localDataFifth = 0;
            localDataSixth = 0;
            localData = 12;
            localDataAux = 27491;
            localDataNext = StringUtils.packAscii("atta");
            localDataExtra = 0;
            queryResultExtra = EffectPopAnim.playEffectClip(resolvedEntity, localData, 0);
            result = queryResultExtra;
            if ((localData & 1) != 0) {
                queryResultFifth = Memory.release(localDataSixth);
                result = queryResultFifth;
            }
        }
        return result;
    }

    getZombieVariant2(target) {
        let isMatchNext = 0, rtClass = 0, isMatchAlt = 0, queryResult = 0, isMatchAux = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let isMatch = WeakRef.isValid(target);
        workItem = this;
        workItemNext = target;
        stepGuardSecond: {
            stepGuard: {
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(target);
                    isMatchNext = WeakRef.isValid(resolvedEntity + 8);
                    if ((isMatchNext & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(target);
                        if (resolvedEntity != 0) {
                            rtClass = Zombie.getStaticClass();
                            isMatchAlt = resolvedEntity.isInstanceOf(rtClass);
                            if ((isMatchAlt & 1) != 0) {
                                queryResult = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
                                isMatchAux = WeakRef.isNull(entityWeakRef);
                                resolvedEntity = queryResult;
                                if ((isMatchAux & 1) != 0) break stepGuard;
                                queryResultNext = WeakRef.getTableId(entityWeakRef);
                                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                                result = queryResultAlt;
                                if (result == 0) break stepGuard;
                                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                workItemNext = queryResultAux;
                                break stepGuardSecond;
                            }
                        }
                        workItem = 1;
                        return (workItem) & 1;
                    }
                }
                workItem = 0;
                return (workItem) & 1;
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = Zombie.hasMovementBlockingCondition(workItemNext, 13);
        if ((queryResultExtra & 1) == 0) {
            if (((workItemNext.entityFlags) & 1) == 0) {
                if (((Memory.readUint8(workItemNext, 371)) & BitUtils.bitMask(1)) == 0) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (this.plant + 272));
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    computedMetric = workItemNext.handleVirtualFrameworkStepSecondary(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                    workItem = computedMetric;
                    return (workItem) & 1;
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    getProps(target) {
        let queryResultNext = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        resolvedEntityNext = this;
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        workItemAlt = localData;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<ElectriciteaProps>workItemNext;
        }
        Memory.fill((workItemAlt + 24), 0, 100);
        computedMetric = simd_scvtf(Memory.readFloat32((Memory.readInt64(workItemNext, 152)) + 164));
        Memory.writeFloat32(localDataNext, computedMetric);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (this.plant + 272));
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        result = localData + 96;
        if (result != (resolvedEntityNext + 120)) {
            Engine.executeHelperVariant85(result, Memory.readInt64(resolvedEntityNext, 120), Memory.readInt64(resolvedEntityNext, 128));
        }
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(target);
        resolvedEntity.onAttackAnimationComplete(localData);
        if (resolvedEntity != 0) {
            workItem = localDataSixth;
            if (workItem != resolvedEntity) {
                resolvedEntityNext = workItem;
                do {
                    resolvedEntityNext = resolvedEntityNext - 24;
                    if (((Memory.readUint8(resolvedEntityNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntityNext;
                } while (resolvedEntity != workItem);
                result = localDataFifth;
            } else {
                result = resolvedEntity;
            }
            Memory.release(result);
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
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    processElectriciteaStepSecondary() {
        let queryResult = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0;
        Memory.writeFloat64(localDataNext, 5e-324);
        this.computeActionTriggerRect(1, localData);
        this.findPrimaryTarget(localData, 1, localDataNext, entityWeakRefNext);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        if (workItem == 0) {
            resolvedEntity.computeActionTriggerRect(1, localData);
            resolvedEntity.evaluateTargetInActionRect(localData, 1, entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
        }
        return workItem;
    }

    getPropsSecondary() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, timeMgr = 0, workItem = 0;
        let localData = 0;
        timeMgr = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (timeMgr != 0) {
            workItem = rt_dynamic_cast<ElectriciteaProps>timeMgr;
        } else {
            workItem = 0;
        }
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime < this.timeOfNextSpark) {
            resolvedEntity = 0;
        } else {
            this.processElectriciteaStepTertiary(1, (Memory.readFloat32(workItem, 456)), Memory.readFloat32(workItem, 456), localData);
            resolvedEntity = workItem != timeMgr;
            if (workItem != 0) {
                if (timeMgr != workItem) {
                    do {
                        WeakRef.clear(timeMgr - 8);
                        timeMgr = timeMgr - 8;
                    } while (workItem != timeMgr);
                    result = localData;
                    Memory.release(result);
                    return resolvedEntity;
                }
                result = workItem;
                Memory.release(result);
            }
        }
        return resolvedEntity;
    }

    getPropsTertiary() {
        let queryResultFifth = 0, queryResultAux = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, enterBranchFourth = false, enterBranchFifth = false;
        let queryResult = 0, queryResultNext = 0, isMatch = 0, isMatchNext = 0, queryResultAlt = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, timeMgr = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefAlt = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        workItemNext = queryResultAux;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (workItemNext != 0) {
            workItemAlt = rt_dynamic_cast<ElectriciteaProps>workItemNext;
        } else {
            workItemAlt = 0;
        }
        let queryResultExtra = Engine.executeHelperVariant819("ElectricBoltEffect");
        this.processElectriciteaStepTertiary(Memory.readInt32(workItemAlt, 452), (Memory.readFloat32(workItemAlt, 456)), Memory.readFloat32(workItemAlt, 456), localDataSixth);
        workItem = localDataSixth;
        workItemNext = queryResultExtra;
        enterBranchSecond = false;
        enterBranchFourth = false;
        while (true) {
            while (enterBranchFourth || true) {
                enterBranchFifth = Boolean(enterBranchFourth);
                if (enterBranchFifth || (enterBranchSecond || (localDataSeventh == workItem))) {
                    if (!enterBranchFifth) {
                        skipSectionThird = Boolean(enterBranchSecond);
                    }
                    enterBranchFourth = false;
                    if (!skipSectionThird) {
                        queryResult = this.getPropsFourth();
                    }
                    if (!skipSectionThird) {
                        result = queryResult;
                    }
                    if (!skipSectionThird) {
                        workItemNext = queryResult;
                    }
                    if (!skipSectionThird) {
                        timeMgr = TimeManager.getInstance();
                    }
                    if (!skipSectionThird) {
                        this.timeOfNextSpark = timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItemNext, 152)) + 40);
                    }
                    skipSectionThird = false;
                    enterBranchSecond = false;
                    if (workItemNext == 0) return result;
                    if (this == workItemNext) {
                        result = workItemNext;
                        queryResultNext = Memory.release(result);
                        return queryResultNext;
                    }
                    do {
                        WeakRef.clear(resolvedEntity - 8);
                        resolvedEntity = resolvedEntity - 8;
                    } while (workItemNext != resolvedEntity);
                    result = localDataSixth;
                    queryResultNext = Memory.release(result);
                    return queryResultNext;
                }
                localDataEighth = entityWeakRefAlt + 24;
                Memory.writeBlock128(localData, Memory.readBlock128("A"));
                timeMgr = entityWeakRefAlt + 96;
                workItemAux = 0;
                workItemExtra = localDataAlt | 1;
                workItemFifth = "POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS";
                computedMetricNext = 0.15;
                shouldJumpFirst = false;
                do {
                    isMatch = WeakRef.isValid(workItem + (workItemAux << 3));
                    result = isMatch;
                    if ((result & 1) == 0) {
                        shouldJumpFirst = true;
                        break;
                    }
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, this.plant.thisPtr);
                    isMatchNext = WeakRef.isValid(entityWeakRefAlt);
                    queryResultAlt = WeakRef.clear(entityWeakRefAlt);
                    result = queryResultAlt;
                    resolvedEntityNext = this.plant;
                    if ((isMatchNext & 1) == 0) {
                        shouldJumpFirst = true;
                        break;
                    }
                    queryResultFifth = Board.createBoardEffect(workItemNext, 66, 1);
                    localDataExtra = 0;
                    localDataFifth = 0;
                    allocatedBuffer = Memory.allocate(64);
                    Memory.writeInt64(allocatedBuffer, 47, Memory.readInt64(workItemFifth, 47));
                    Memory.writeBlock128(allocatedBuffer + 16, Memory.readBlock128(workItemFifth + 16));
                    Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(workItemFifth + 32));
                    localDataAlt = 0;
                    localDataAlt = 18;
                    localDataFifth = allocatedBuffer;
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(localData));
                    Memory.writeUint8(allocatedBuffer, 55, 0);
                    localDataAux = 0;
                    Memory.writeUint8(workItemExtra, 8, 110);
                    Memory.writeBlock128(allocatedBuffer, Memory.readBlock128(workItemFifth));
                    Memory.writeInt64(workItemExtra, Memory.readInt64("animation"));
                    PlantElectricitea.processElectricPeashooterStepSixth(queryResultFifth, localDataExtra, localDataAlt, computedMetricAlt);
                    resolvedEntityAlt = queryResultFifth;
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (resolvedEntityNext + (workItemAux << 3)));
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, this.plant.thisPtr);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                    PlantElectricitea.playElectricPeashooterBoltFireSound(resolvedEntityAlt, entityWeakRefNext, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefNext);
                    Memory.fill(localDataEighth, 0, 100);
                    computedMetric = simd_scvtf(Memory.readFloat32((Memory.readInt64(workItemAlt, 152)) + 44));
                    Memory.writeFloat32(localDataNinth, computedMetric);
                    resolvedEntityAlt = queryResultSixth;
                    resolvedEntityNext = WeakRef.resolve(this.plant + 272);
                    if (timeMgr != (resolvedEntityAlt + 120)) {
                        Engine.executeHelperVariant85(timeMgr, Memory.readInt64(resolvedEntityAlt, 120), Memory.readInt64(resolvedEntityAlt, 128));
                    }
                    resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext + (workItemAux << 3));
                    resolvedEntityAlt.onAttackAnimationComplete(entityWeakRefAlt);
                    if (resolvedEntityAlt != 0) {
                        workItem = localDataNext;
                        if (workItem != resolvedEntityAlt) {
                            resolvedEntityNext = workItem;
                            do {
                                resolvedEntityNext = resolvedEntityNext - 24;
                                if (((Memory.readUint8(resolvedEntityNext)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = resolvedEntityNext;
                            } while (resolvedEntityAlt != workItem);
                            result = localDataSlot13;
                        } else {
                            result = resolvedEntityAlt;
                        }
                        Memory.release(result);
                    }
                    result = localDataSlot12;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataSlot11;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataTenth;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    workItem = localDataSixth;
                    workItemAux = workItemAux + 1;
                } while (((localDataSeventh - workItem) >> 3) > workItemAux);
                if (shouldJumpFirst) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            enterBranchFourth = true; continue;
            break;
        }
    }

    getPropsFourth() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ElectriciteaProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processElectriciteaStepTertiary(zombie, target, context, outResult) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAux = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        result = zombie;
        workItem = context;
        workItemNext = target;
        workItemAlt = zombie;
        if (workItemNext >= 1) {
            localDataNext = 0;
            localDataAlt = 0;
            entityWeakRefNext = Memory.readInt64((Memory.readInt64(zombie, 8)) + 24);
            localData = Memory.readInt32((Memory.readInt64(zombie, 8)) + 32);
            PlantElectricitea.processElectricPeashooterStepFifth(localDataNext, 2, entityWeakRefNext, ((workItem) << 6));
            PlantElectricitea.processBloverStepSecondary(localDataNext, localDataAlt);
            computedMetric = (workItem) << 6;
            if (workItemFifth != workItemSixth) {
                workItemSeventh = workItemNext;
                do {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(workItemFifth) + 8));
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                    queryResult = PlantElectricitea.getZombieVariant2(zombie, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefNext);
                    workItemAux = Memory.readInt64(workItemFifth) + 8;
                    if ((queryResult & 1) != 0) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, workItemAux);
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                        result = Memory.readInt64(outResult, 8);
                        if (result < (Memory.readInt64(outResult, 16))) {
                            WeakRef.copyHandle(result, entityWeakRefNext);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                        } else {
                            Engine.executeHelperVariant169(outResult, entityWeakRefNext);
                        }
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRef);
                        if (((Memory.readInt64(outResult, 8) - Memory.readInt64(outResult)) >> 3) == workItemSeventh) {
                            result = localDataNext;
                            if (result != 0) {
                            localDataAlt = result;
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                            }
                            return result;
                        }
                    }
                    workItemFifth = workItemFifth + 8;
                } while (workItemSixth != workItemFifth);
            }
            entityWeakRefNext = 0;
            localData = 0;
            entityWeakRef = Memory.readInt64((Memory.readInt64(zombie, 8)) + 24);
            PlantElectricitea.processElectricPeashooterStepFifth(entityWeakRefNext, 4, entityWeakRef, computedMetricNext);
            PlantElectricitea.processBloverStepSecondary(entityWeakRefNext, localData);
            if (zombie != workItemAux) {
                workItemNext = workItemNext;
                do {
                    workItemExtra = Memory.readInt64(workItemAlt);
                    if (((workItemExtra.entityFlags) & BitUtils.bitMask(1)) != 0) {
                        WeakRef.initEmpty(entityWeakRefAux);
                        WeakRef.copyAssign(entityWeakRefAux, (workItemExtra + 8));
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
                        result = Memory.readInt64(outResult, 8);
                        if (result < (Memory.readInt64(outResult, 16))) {
                            WeakRef.copyHandle(result, entityWeakRef);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                        } else {
                            Engine.executeHelperVariant169(outResult, entityWeakRef);
                        }
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefAux);
                        if (((Memory.readInt64(outResult, 8) - Memory.readInt64(outResult)) >> 3) == workItemNext) {
                            if (workItemAlt != 0) {
                            Memory.release(workItemAlt);
                            }
                            result = localDataNext;
                            if (result != 0) {
                            localDataAlt = result;
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                            }
                            return result;
                        }
                    }
                    workItemAlt = workItemAlt + 8;
                } while (workItemAux != workItemAlt);
            }
            if (workItemAlt != 0) {
                Memory.release(workItemAlt);
            }
            result = localDataNext;
            if (result != 0) {
                localDataAlt = result;
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processPlantfoodOn(zombie) {
        let localData = 0;
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(zombie, "plantfood_on", 0, localData);
        Memory.writeInt32(zombie, 588, 1);
        return 1;
    }

    static getStaticClassVariant2() {
        if (!LightningBolt._cachedRtClass) {
            LightningBolt._cachedRtClass = RtClass.create("LightningBolt", PlantFramework.getStaticClass());
            LightningBolt.registerReflection();
        }
        return LightningBolt._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LightningBolt", 440);
        }
    }

    static processElectriciteaStepFourth(zombie, target, context, options, duration) {
        let workItemNext = 0, workItemAlt = 0, queryResult = 0;
        let result = 0, workItem = 0;
        Memory.writeInt32(zombie, 340, target);
        Memory.writeFloat32(zombie, 388, duration);
        result = zombie + 392;
        workItem = context;
        if (result != workItem) {
            workItemNext = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            StringUtils.assign(result, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNext);
        }
        result = zombie + 416;
        if (result != options) {
            workItemAlt = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
            queryResult = StringUtils.assign(result, ((((Memory.readUint8(options)) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)), workItemAlt);
            result = queryResult;
        }
        return result;
    }

    static playFoodApplySound(zombie) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResultNext = 0, computedMetricAlt = 0, workItemAlt = 0, computedMetricAux = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, typeDirectory = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        if ((result.gridItemPropsRef) == 0) {
            Memory.writeUint8(zombie, 296, 1);
            resolvedEntity = queryResult;
            typeDirectory = WeakRef.resolve(zombie + 288);
            Engine.executeHelperVariant776(computedMetric, 1);
            Engine.executeHelperVariant301(resolvedEntity, computedMetric);
            resolvedEntity = WeakRef.resolve(typeDirectory);
            PlantElectricitea.processPlantfoodOn(typeDirectory);
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            resolvedEntity = Memory.readInt64(zombie, 432);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            computedMetricNext = typeDirectory.entityFlags + 0.75;
            if (!((Memory.readUint8((Memory.readInt64(zombie, 408)) + 4)) != 0) || !(Memory.readFloat32(resolvedEntity, 68) >= computedMetricNext)) {
                if (typeDirectory == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBufferNext;
                }
                Memory.writeFloat32(resolvedEntity, 68, computedMetricNext);
                Memory.writeInt32(resolvedEntity, 64, (typeDirectory.entityFlags));
                Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 408)) + 4, 1);
                Engine.executeHelperVariant578(zombie);
                zombie.playSleepOrDisableAnim(4);
            }
            queryResultNext = engine.messageRouter.destroyAndFree(PlantElectricitea.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            typeDirectory = engine.messageRouter;
            resolvedEntity = Memory.readInt64(queryResultNext);
            workItemNext = Memory.readInt64(queryResultNext, 8);
            if (resolvedEntity != workItemNext) {
                do {
                    resolvedEntity.registerOrSerializeFields(zombie);
                    resolvedEntity = resolvedEntity + 48;
                } while (workItemNext != resolvedEntity);
                workItem = Memory.readInt32(typeDirectory, 80);
            }
            Memory.writeInt32(typeDirectory, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(typeDirectory);
            }
            computedMetricAlt = (Memory.readInt64(zombie, 128)).executePlantAction(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
            workItemAlt = (Memory.readFloat32(zombie, 168) > computedMetricAlt) ? (Memory.readFloat32(zombie, 168)) : computedMetricAlt;
            Memory.writeFloat32(zombie, 164, workItemAlt);
            computedMetricAux = BoardEntity.playSound(zombie, "Play_FoodApply", 0.0, computedMetricAlt);
            result = computedMetricAux;
        }
        return result;
    }

    static computePlantFoodDuration(zombie, target, context, options) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultExtra = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, skipSectionStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, workItemNext = 0, isMatch = 0, queryResultAlt = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResultAux = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0;
        let result = 0, workItemAlt = 0, resolvedEntity = 0, targetX = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, timeMgr = 0, resolvedEntityAux = 0, computedMetric = 0, computedMetricNext = 0, workItemAux = 0;
        let currentTime = 0.0, currentTimeNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefFifth = 0, localDataSlot11 = 0, localDataSlot12 = 0, entityWeakRefSixth = 0, localDataSlot13 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0;
        PlantElectricitea.playFoodApplySound(zombie);
        targetX = target;
        resolvedEntityNext = zombie;
        resolvedEntityAlt = queryResultExtra;
        workItemAux = ThreadRuntime.getThreadLocalStorage();
        resolvedEntity = WeakRef.resolve(zombie + 312);
        workItemAlt = resolvedEntityAlt.facingDirection;
        shouldJumpStep52 = false;
        if ((workItemAlt & 1) == 0) {
            if ((workItemAlt >> 1) != 0) {
                shouldJumpStep52 = true;
            }
        } else if (Memory.readInt64(resolvedEntityAlt, 104) != 0) {
            resolvedEntityAlt = WeakRef.resolve(entityWeakRefAlt);
            BoardEntity.playSound(zombie, (resolvedEntityAlt + 96), 0.0);
        }
        let queryResultFifth = (Memory.readInt64(zombie, 128)).configureSpawnedProjectile();
        resolvedEntityAlt = queryResultFifth;
        computedMetric = entityWeakRefFifth;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        shouldJumpStep20 = false;
        shouldJumpStep27 = false;
        shouldJumpStep39 = false;
        shouldJumpStep46 = false;
        shouldJumpStep51 = false;
        stepGuardThird: {
            shouldJumpSecond = false;
            shouldJumpSixth = false;
            shouldJumpStep29 = false;
            shouldJumpStep45 = false;
            shouldJumpStep50 = false;
            stepGuard: {
                shouldJumpStep28 = false;
                if (resolvedEntityAlt >= 1) {
                    timeMgr = TimeManager.getInstance();
                    workItem = timeMgr;
                    timeMgr = zombie + 280;
                    currentTime = workItem.currentTime;
                    resolvedEntityAux = WeakRef.resolve(zombie + 280);
                    queryResult = resolvedEntityAux.isShadowPowered(resolvedEntityAlt);
                    Memory.writeFloat32(zombie, 212, (currentTime + queryResult));
                    resolvedEntityNext = WeakRef.resolve(timeMgr);
                    WeakRef.copy(local_m60, target);
                    local_m50 = 0;
                    local_m48 = 0;
                    local_m58 = 0;
                    result = local_m60 + 8;
                    workItemAlt = target + 8;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) break stepGuard;
                    Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                    resolvedEntityNext = workItemAux;
                    shouldJumpStep28 = true;
                }
                if (shouldJumpStep28) {
                    shouldJumpStep29 = true;
                }
                shouldJumpStep44 = false;
                shouldJumpStep49 = false;
                if (!shouldJumpStep29) {
                    timeMgr = queryResultSixth;
                    resolvedEntityAlt = WeakRef.resolve(zombie + 280);
                    queryResultNext = timeMgr.isShadowPowered(0);
                    timeMgr = Memory.readInt64(engine.plantTypeDirectory);
                    computedMetricAlt = queryResultNext;
                    if (timeMgr == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(resolvedEntityAux, 16, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                        timeMgr = allocatedBuffer;
                    }
                    workItemNext = timeMgr;
                    currentTimeNext = workItemNext.currentTime;
                    timeMgr = WeakRef.resolve(entityWeakRefAlt);
                    Memory.writeFloat32(zombie, 212, ((currentTime + currentTimeNext) + Memory.readFloat32(timeMgr, 84)));
                    queryResultSeventh = ObjectIdManager.getInstance(((currentTime + currentTimeNext) + Memory.readFloat32(timeMgr, 84)), (currentTime + currentTimeNext));
                    ObjectIdManager.lookupHandle(queryResultSeventh, resolvedEntityAlt, entityWeakRefAux);
                    isMatch = WeakRef.isNull(entityWeakRefAux);
                    resolvedEntityNext = queryResultSeventh;
                    stepGuardSecond: {
                        if ((isMatch & 1) == 0) {
                            queryResultAlt = WeakRef.getTableId(entityWeakRefAux);
                            queryResultEighth = ObjectIdManager.getTable(resolvedEntityNext, queryResultAlt);
                            result = queryResultEighth;
                            if (result != 0) {
                                queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                resolvedEntityNext = queryResultNinth;
                                break stepGuardSecond;
                            }
                        }
                        resolvedEntityNext = 0;
                    }
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.copy(entityWeakRefSixth, target);
                    localDataNext = 0;
                    localDataSlot13 = 0;
                    result = entityWeakRefSixth + 8;
                    workItemAlt = target + 8;
                    computedMetricNext = Memory.readInt64((Memory.readInt64(resolvedEntityNext)) + 288);
                    shouldJumpStep48 = false;
                    if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                    } else {
                        resolvedEntityAlt = Memory.readInt64(target, 16);
                        if (resolvedEntityAlt >= -16) break stepGuardThird;
                        timeMgr = target.positionX;
                        shouldJumpStep47 = false;
                        if (resolvedEntityAlt < 23) {
                            localDataSlot13 = resolvedEntityAlt << 1;
                            resolvedEntityAux = result + 1;
                            if (resolvedEntityAlt != 0) {
                                shouldJumpStep47 = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((resolvedEntityAlt + 16) & 18446744073709551600);
                            localDataSlot13 = ((resolvedEntityAlt + 16) & 18446744073709551600) | 1;
                            resolvedEntityAux = allocatedBufferNext;
                            computedMetric = entityWeakRefFifth;
                            Memory.copy(resolvedEntityAux, timeMgr, resolvedEntityAlt);
                        }
                        if (shouldJumpStep47) {
                            shouldJumpStep48 = true;
                        }
                        if (!shouldJumpStep48) {
                            Memory.writeUint8(resolvedEntityAux + resolvedEntityAlt, 0);
                        }
                    }
                    if (shouldJumpStep48) {
                        shouldJumpStep49 = true;
                    }
                    if (!shouldJumpStep49) {
                        Memory.writeBlock128(computedMetric + 140, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(entityWeakRefFifth + 128, Memory.readBlock128(target + 40));
                        WeakRef.copy(entityWeakRefFifth, context);
                        localDataSlot12 = 0;
                        localDataSlot11 = 0;
                        result = entityWeakRefFifth + 8;
                        workItemAlt = context + 8;
                        computedMetric = Sexy_Delegate0.ClassDescriptor;
                        shouldJumpFifth = false;
                        shouldJumpStep43 = false;
                        if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                            Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                            Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                        } else {
                            targetX = Memory.readInt64(context, 16);
                            if (targetX >= -16) {
                                shouldJumpFifth = true;
                            }
                            shouldJumpStep42 = false;
                            if (!shouldJumpFifth) {
                                resolvedEntityAlt = context.positionX;
                                shouldJumpStep41 = false;
                                if (targetX < 23) {
                                    localDataSlot11 = targetX << 1;
                                    timeMgr = result + 1;
                                    if (targetX != 0) {
                                        shouldJumpStep41 = true;
                                    }
                                } else {
                                    allocatedBufferAlt = Memory.allocate((targetX + 16) & 18446744073709551600);
                                    localDataSlot11 = ((targetX + 16) & 18446744073709551600) | 1;
                                    timeMgr = allocatedBufferAlt;
                                    Memory.copy(timeMgr, resolvedEntityAlt, targetX);
                                }
                                if (shouldJumpStep41) {
                                    shouldJumpStep42 = true;
                                }
                                if (!shouldJumpStep42) {
                                    Memory.writeUint8(timeMgr + targetX, 0);
                                }
                            }
                            if (shouldJumpStep42) {
                                shouldJumpStep43 = true;
                            }
                        }
                        if (shouldJumpStep43) {
                            shouldJumpStep44 = true;
                        }
                        if (!shouldJumpStep44) {
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                Memory.writeBlock128(entityWeakRefFifth + 52, Memory.readBlock128(context + 52));
                                Memory.writeBlock128(entityWeakRefFifth + 40, Memory.readBlock128(context + 40));
                                WeakRef.copy(entityWeakRefExtra, options);
                                localDataEighth = 0;
                                localDataSeventh = 0;
                                result = entityWeakRefExtra + 8;
                                workItemAlt = options + 8;
                                shouldJumpFirst = false;
                                if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                    Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                                    Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                                } else {
                                    resolvedEntity = Memory.readInt64(options, 16);
                                    if (resolvedEntity >= -16) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        targetX = options.positionX;
                                        shouldJumpStep40 = false;
                                        if (resolvedEntity < 23) {
                                            localDataSeventh = resolvedEntity << 1;
                                            resolvedEntityAlt = result + 1;
                                            if (resolvedEntity != 0) {
                                                shouldJumpStep40 = true;
                                            }
                                            if (!shouldJumpStep40) {
                                                Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                                Memory.writeBlock128(localDataTenth, Memory.readBlock128(options + 52));
                                                Memory.writeBlock128(localDataNinth, Memory.readBlock128(options + 40));
                                                FunctionPointer.invoke(computedMetricNext)(resolvedEntityNext, -1, entityWeakRefSixth, entityWeakRefFifth, entityWeakRefExtra);
                                                WeakRef.clear(entityWeakRefExtra);
                                                WeakRef.clear(entityWeakRefFifth);
                                                WeakRef.clear();
                                                queryResultAux = WeakRef.clear(entityWeakRefAlt);
                                                return queryResultAux;
                                            }
                                        }
                                        if (!shouldJumpStep40) {
                                            allocatedBufferAux = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                            localDataSeventh = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                            resolvedEntityAlt = allocatedBufferAux;
                                        }
                                        Memory.copy(resolvedEntityAlt, targetX, resolvedEntity);
                                        Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeBlock128(localDataTenth, Memory.readBlock128(options + 52));
                                    Memory.writeBlock128(localDataNinth, Memory.readBlock128(options + 40));
                                    FunctionPointer.invoke(computedMetricNext)(resolvedEntityNext, -1, entityWeakRefSixth, entityWeakRefFifth, entityWeakRefExtra);
                                    WeakRef.clear(entityWeakRefExtra);
                                    WeakRef.clear(entityWeakRefFifth);
                                    WeakRef.clear();
                                    queryResultAux = WeakRef.clear(entityWeakRefAlt);
                                    return queryResultAux;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep49) {
                    shouldJumpStep50 = true;
                }
                if (!shouldJumpStep50) {
                    if (shouldJumpStep44) {
                        shouldJumpStep45 = true;
                    }
                }
            }
            if (shouldJumpStep50) {
                shouldJumpStep51 = true;
            }
            if (!shouldJumpStep51) {
                if (shouldJumpStep45) {
                    shouldJumpStep46 = true;
                }
                if (!shouldJumpStep46) {
                    enterBranchStep30 = Boolean(shouldJumpStep29);
                    if (!enterBranchStep30) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        shouldJumpStep19 = false;
                        shouldJumpStep26 = false;
                    }
                    shouldJumpStep38 = false;
                    if (enterBranchStep30 || (!shouldJumpSeventh)) {
                        enterBranchStep31 = Boolean(enterBranchStep30);
                        if (!enterBranchStep31) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            shouldJumpStep18 = false;
                            shouldJumpStep25 = false;
                        }
                        shouldJumpStep37 = false;
                        if (enterBranchStep31 || (!shouldJumpThird)) {
                            enterBranchStep32 = Boolean(enterBranchStep31);
                            if (!enterBranchStep32) {
                                timeMgr = Memory.readInt64(target, 16);
                                shouldJumpStep9 = false;
                                shouldJumpStep12 = false;
                                shouldJumpStep17 = false;
                                shouldJumpStep24 = false;
                            }
                            shouldJumpStep36 = false;
                            if (enterBranchStep32 || (timeMgr < -16)) {
                                skipSectionStep33 = Boolean(enterBranchStep32);
                                if (!skipSectionStep33) {
                                    resolvedEntityAux = target.positionX;
                                }
                                shouldJumpStep35 = false;
                                if (!skipSectionStep33) {
                                    shouldJumpStep34 = false;
                                    if (timeMgr < 23) {
                                        local_m58 = timeMgr << 1;
                                        resolvedEntityNext = workItemAux;
                                        computedMetric = result + 1;
                                        if (timeMgr != 0) {
                                            shouldJumpStep34 = true;
                                        }
                                    } else {
                                        allocatedBufferExtra = Memory.allocate((timeMgr + 16) & 18446744073709551600);
                                        local_m50 = timeMgr;
                                        local_m48 = allocatedBufferExtra;
                                        local_m58 = ((timeMgr + 16) & 18446744073709551600) | 1;
                                        resolvedEntityNext = workItemAux;
                                        computedMetric = allocatedBufferExtra;
                                        Memory.copy(computedMetric, resolvedEntityAux, timeMgr);
                                    }
                                    if (shouldJumpStep34) {
                                        shouldJumpStep35 = true;
                                    }
                                }
                                if (shouldJumpStep35) {
                                    shouldJumpStep36 = true;
                                }
                                if (!shouldJumpStep36) {
                                    if (!skipSectionStep33) {
                                        Memory.writeUint8(computedMetric + timeMgr, 0);
                                    }
                                    if (!skipSectionStep33) {
                                        computedMetric = entityWeakRefFifth;
                                    }
                                    skipSectionStep33 = false;
                                    Memory.writeBlock128(entityWeakRefNext + 140, Memory.readBlock128(target + 52));
                                    Memory.writeBlock128(entityWeakRefNext + 128, Memory.readBlock128(target + 40));
                                    WeakRef.copy(entityWeakRefNext, context);
                                    localDataSixth = 0;
                                    localDataFifth = 0;
                                    result = entityWeakRefNext + 8;
                                    workItemAlt = context + 8;
                                    computedMetricNext = Sexy_Delegate0.ClassDescriptor;
                                    workItemAux = entityWeakRefNext;
                                    shouldJumpStep11 = false;
                                    shouldJumpStep23 = false;
                                    if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                        Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                                        Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                                    } else {
                                        targetX = Memory.readInt64(context, 16);
                                        if (targetX >= -16) {
                                            shouldJumpStep11 = true;
                                        }
                                        shouldJumpStep22 = false;
                                        if (!shouldJumpStep11) {
                                            timeMgr = context.positionX;
                                            shouldJumpStep21 = false;
                                            if (targetX < 23) {
                                                localDataFifth = targetX << 1;
                                                resolvedEntityAux = result + 1;
                                                if (targetX != 0) {
                                                    shouldJumpStep21 = true;
                                                }
                                            } else {
                                                allocatedBufferFifth = Memory.allocate((targetX + 16) & 18446744073709551600);
                                                localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                                                resolvedEntityAux = allocatedBufferFifth;
                                                computedMetric = entityWeakRefFifth;
                                                Memory.copy(resolvedEntityAux, timeMgr, targetX);
                                            }
                                            if (shouldJumpStep21) {
                                                shouldJumpStep22 = true;
                                            }
                                            if (!shouldJumpStep22) {
                                                Memory.writeUint8(resolvedEntityAux + targetX, 0);
                                            }
                                        }
                                        if (shouldJumpStep22) {
                                            shouldJumpStep23 = true;
                                        }
                                    }
                                    if (shouldJumpStep23) {
                                        shouldJumpStep24 = true;
                                    }
                                    if (!shouldJumpStep24) {
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                        shouldJumpStep16 = false;
                                        if (!shouldJumpStep12) {
                                            Memory.writeBlock128(workItemAux + 52, Memory.readBlock128(context + 52));
                                            Memory.writeBlock128(workItemAux + 40, Memory.readBlock128(context + 40));
                                            WeakRef.copy(entityWeakRef, options);
                                            localDataAux = 0;
                                            localDataAlt = 0;
                                            result = entityWeakRef + 8;
                                            workItemAlt = options + 8;
                                            workItemAux = resolvedEntityNext;
                                            shouldJumpEighth = false;
                                            shouldJumpStep15 = false;
                                            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                                Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                                                Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                                            } else {
                                                resolvedEntity = Memory.readInt64(options, 16);
                                                if (resolvedEntity >= -16) {
                                                    shouldJumpEighth = true;
                                                }
                                                shouldJumpStep14 = false;
                                                if (!shouldJumpEighth) {
                                                    targetX = options.positionX;
                                                    shouldJumpStep13 = false;
                                                    if (resolvedEntity < 23) {
                                                        localDataAlt = resolvedEntity << 1;
                                                        timeMgr = result + 1;
                                                        if (resolvedEntity != 0) {
                                                            shouldJumpStep13 = true;
                                                        }
                                                    } else {
                                                        allocatedBufferSixth = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                                        localDataAlt = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                                        timeMgr = allocatedBufferSixth;
                                                        Memory.copy(timeMgr, targetX, resolvedEntity);
                                                    }
                                                    if (shouldJumpStep13) {
                                                        shouldJumpStep14 = true;
                                                    }
                                                    if (!shouldJumpStep14) {
                                                        Memory.writeUint8(timeMgr + resolvedEntity, 0);
                                                    }
                                                }
                                                if (shouldJumpStep14) {
                                                    shouldJumpStep15 = true;
                                                }
                                            }
                                            if (shouldJumpStep15) {
                                                shouldJumpStep16 = true;
                                            }
                                            if (!shouldJumpStep16) {
                                                if (shouldJumpEighth) {
                                                    shouldJumpStep9 = true;
                                                }
                                                if (!shouldJumpStep9) {
                                                    Memory.writeBlock128(computedMetric + 228, Memory.readBlock128(options + 52));
                                                    Memory.writeBlock128(computedMetric + 216, Memory.readBlock128(options + 40));
                                                    FunctionPointer.invoke(localData)(localDataExtra, (resolvedEntityAlt), local_m60, entityWeakRefNext, entityWeakRef);
                                                    WeakRef.clear(entityWeakRef);
                                                    WeakRef.clear(entityWeakRefNext);
                                                    if ((local_m58 & 1) != 0) {
                                                        Memory.release(local_m48);
                                                    }
                                                    WeakRef.clear();
                                                    queryResultAux = WeakRef.clear(entityWeakRefAlt);
                                                    return queryResultAux;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep16) {
                                            shouldJumpStep17 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep36) {
                                shouldJumpStep37 = true;
                            }
                            if (!shouldJumpStep37) {
                                if (shouldJumpStep24) {
                                    shouldJumpStep25 = true;
                                }
                                if (!shouldJumpStep25) {
                                    if (shouldJumpStep17) {
                                        shouldJumpStep18 = true;
                                    }
                                    if (!shouldJumpStep18) {
                                        if (!shouldJumpStep12) {
                                            skipSectionStep10 = Boolean(shouldJumpStep9);
                                            if (!skipSectionStep10) {
                                                RuntimeError.throwLengthError();
                                            }
                                        }
                                        if (!skipSectionStep10) {
                                            RuntimeError.throwLengthError();
                                        }
                                        skipSectionStep10 = false;
                                        RuntimeError.throwLengthError();
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep37) {
                            shouldJumpStep38 = true;
                        }
                        if (!shouldJumpStep38) {
                            if (shouldJumpStep25) {
                                shouldJumpStep26 = true;
                            }
                            if (!shouldJumpStep26) {
                                if (shouldJumpStep18) {
                                    shouldJumpStep19 = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep38) {
                        shouldJumpStep39 = true;
                    }
                    if (!shouldJumpStep39) {
                        if (shouldJumpStep26) {
                            shouldJumpStep27 = true;
                        }
                        if (!shouldJumpStep27) {
                            if (shouldJumpStep19) {
                                shouldJumpStep20 = true;
                            }
                        }
                    }
                }
            }
        }
        if (!shouldJumpSeventh) {
            skipSectionFourth = Boolean(shouldJumpThird);
            if (!skipSectionFourth) {
                RuntimeError.throwLengthError();
            }
        }
        if (!skipSectionFourth) {
            RuntimeError.throwLengthError();
        }
        skipSectionFourth = false;
        RuntimeError.throwLengthError();
    }

    static getStaticClassVariant3() {
        if (!RayEntity._cachedRtClass) {
            RayEntity._cachedRtClass = RtClass.create("RayEntity", PlantFramework.getStaticClass());
            RayEntity.registerReflection();
        }
        return RayEntity._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RayEntityData", 128);
        }
    }

    static processElectriciteaStepFifth(zombie, context, duration) {
        PlantElectricitea.processElectriciteaStepSixth(zombie + 128);
        let queryResult = WeakRef.copyAssign((zombie + 256), context);
        Memory.writeFloat32(zombie, 268, duration);
        return queryResult;
    }

    static processElectriciteaStepSixth(zombie, target) {
        let workItem = 0, targetX = 0, targetXNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        if (zombie != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(zombie, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
            targetX = (((target.positionX) & 1) == 0) ? (target + 25) : target.gridCol;
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            workItemNext = (((target.prevPositionX) & 1) == 0) ? (target + 49) : target.velocityZ;
            workItemAlt = (((target.prevPositionX) & 1) == 0) ? ((target.prevPositionX) >> 1) : target.velocityX;
            StringUtils.assign((zombie + 48), workItemNext, workItemAlt);
            workItemAux = (((target.maxBaseHealth) & 1) == 0) ? (target + 73) : target.renderScale;
            workItemExtra = (((target.maxBaseHealth) & 1) == 0) ? ((target.maxBaseHealth) >> 1) : Memory.readInt64(target, 80);
            StringUtils.assign((zombie + 72), workItemAux, workItemExtra);
            workItemFifth = (((target.facingDirection) & 1) == 0) ? (target + 97) : Memory.readInt64(target, 112);
            workItemSixth = (((target.facingDirection) & 1) == 0) ? ((target.facingDirection) >> 1) : Memory.readInt64(target, 104);
            StringUtils.assign((zombie + 96), workItemFifth, workItemSixth);
        }
        Memory.writeInt64(zombie, 120, Memory.readInt64(target, 120));
        return zombie;
    }

    static getEffect_PopAnim(zombie) {
        let computedMetricAlt = 0, queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let board = 0, rtClass = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        result = zombie;
        workItem = Memory.readUint8(zombie, 152);
        workItemNext = zombie + 152;
        shouldJumpFirst = false;
        if (((Memory.readUint8(result, 152)) & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                return result;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (Memory.readInt64(zombie, 160) != 0)) {
            Memory.writeBlock128(localData, zombie.maxHealth);
            Board.getCurrent();
            Memory.writeBlock128(localData, simd_pack_f32x2(Memory.readFloat32(localData), Memory.readFloat32((zombie + 288) + 0)));
            Board.getCurrent();
            board = Board.getCurrent();
            rtClass = Effect_PopAnim.getStaticClass();
            Board.spawnEffectPopAnim(board, rtClass);
            Engine.executeHelperVariant468(zombie, entityWeakRef);
            workItemNext = queryResult;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntity, workItemNext, 0);
            computedMetricNext = simd_scvtf_2s(Memory.readBlock128(localData));
            WeakRef.clear(entityWeakRef, simd_pack_f32x2(96.0, 114.0) , computedMetricNext);
            EffectPopAnim.playEffectClip(resolvedEntity, (zombie + 176), 0);
            computedMetricAlt = simd_pack_f32x2((zombie.gridItemTypeRef - (simd_lane_f32(computedMetricNext, 0) + 96.0)), (Memory.readFloat32(zombie, 276) - (simd_lane_f32(computedMetricNext, 1) + 114.0)));
            Memory.writeFloat32(localDataNext, (zombie.gridItemTypeRef - (simd_lane_f32(computedMetricNext, 0) + 96.0)));
            Memory.writeFloat32(localDataAlt, (Memory.readFloat32(zombie, 276) - (simd_lane_f32(computedMetricNext, 1) + 114.0)));
            EffectPopAnim.setPosition3D(resolvedEntity, localDataNext, -1);
            computedMetric = zombie.playHelpedBoostAnim();
            Memory.writeInt32(resolvedEntity, 28, (computedMetric + 1));
            result = computedMetric;
        }
        return result;
    }

}
