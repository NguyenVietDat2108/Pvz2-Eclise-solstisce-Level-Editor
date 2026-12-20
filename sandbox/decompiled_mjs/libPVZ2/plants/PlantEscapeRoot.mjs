/**
 * PlantEscapeRoot extends PlantFramework
 * Hierarchy: PlantEscapeRoot -> PlantFramework -> RtObject
 */
"use strict";

export class PlantEscapeRoot extends PlantFramework {
    constructor() {
        super();
        this.isSelected = null;
        this.maySelectAfter = null;
        this.currentPFAttackCount = null;
        this.plantfoodOffset = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.attackType = null;
        this.attackGroups = [];
        this.targetPlant = null;
        this.explodeRadius = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantEscapeRoot._cachedRtClass) {
            PlantEscapeRoot._cachedRtClass = RtClass.create("PlantEscapeRoot", PlantFramework.getStaticClass());
            PlantEscapeRoot.registerReflection();
        }
        return PlantEscapeRoot._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = PlantEscapeRoot.ClassDescriptor;
        WeakRef.clear(this.explodeRadius);
        WeakRef.clear(this.targetPlant);
        workItemNext = this.attackGroups;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.attackGroups;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = PlantEscapeRoot.ClassDescriptor;
        WeakRef.clear(this.explodeRadius);
        WeakRef.clear(this.targetPlant);
        workItemNext = this.attackGroups;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.attackGroups;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let entityWeakRef = {};
        let workItem = 0, timeMgr = 0, timeMgrNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0;
        let props = this.getProps();
        Memory.writeInt32(this.plant + 156, 0);
        let queryResult = Engine.executeHelperVariant573(this.plant);
        timeMgr = props;
        if ((queryResult & 1) != 0) {
            timeMgrNext = TimeManager.getInstance();
            Memory.writeFloat32(this.plant + 204, (timeMgrNext.curTime + Memory.readFloat32(timeMgr, 452)));
        } else {
            Memory.writeInt32(this.plant + 156, 11);
        }
        this.attackType = 0;
        workItem = this.cachedHandle;
        timeMgr = this.attackGroups;
        if (workItem != timeMgr) {
            timeMgrNext = workItem;
            do {
                timeMgrNext = timeMgrNext - 24;
                if (((Memory.readUint8(timeMgrNext)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 8));
                }
                workItem = timeMgrNext;
            } while (timeMgr != workItem);
        }
        this.cachedHandle = timeMgr;
        let queryResultNext = Engine.executeHelperVariant375();
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefAlt);
        let queryResultAlt = PlantEscapeRoot.processBombardmintStepSixth(queryResultNext, entityWeakRefAux, "ExplodeRadius");
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (queryResultAlt + 8));
        WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
        WeakRef.assign(this.explodeRadius, entityWeakRefFifth);
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.clear(entityWeakRefExtra);
        timeMgr = this.explodeRadius;
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        timeMgrNext = WeakRef.resolve(timeMgr);
        WeakRef.initEmpty("ExplodeRadius");
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        timeMgrNext = WeakRef.resolve(entityWeakRef);
        let workItemNext = ((this.attackType - 1) < 3) ? (this.attackType + 4) : 4;
        PlantEscapeRoot.processEscapeRootStepFourth((timeMgrNext + 176), 5, workItemNext, entityWeakRefSixth);
        timeMgrNext = WeakRef.resolve(entityWeakRefSixth);
        PlantEscapeRoot.processBombardmintStepFourth(timeMgr, (timeMgrNext + 64));
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRef);
        this.isSelected = 0;
        timeMgr = TimeManager.getInstance();
        this.currentPFAttackCount = 0;
        this.plantfoodOffsetY = 0;
        this.maySelectAfter = BitUtils.toInt32Bits(timeMgr.curTime);
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign(this.targetPlant, entityWeakRefNext);
        let queryResultAux = WeakRef.clear(entityWeakRefNext);
        this.cachedHandleSecondary = 0;
        return queryResultAux;
    }

    onAttackAnimStarted() {
        return super.onAttackAnimStarted();
    }

    onPlantStateEntered() {
        let isMatch = 0, queryResultAlt = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        Board.getCurrent(this);
        let queryResult = Engine.executeHelperVariant356();
        result = queryResult;
        workItem = this;
        if ((result & 1) == 0) {
            isMatch = WeakRef.isValid(this.targetPlant);
            result = isMatch;
            workItem = this.targetPlant;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                PlantEscapeRoot.processEscapeRootStepVariant20(resolvedEntity, 13);
                resolvedEntity = WeakRef.resolve(workItem);
                result = queryResultNext;
                if (((resolvedEntity.gridCol) & BitUtils.bitMask(2)) != 0) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    resolvedEntity.isActionReadyToFire(0, (((resolvedEntity.gridCol) >> 2) & 1));
                    Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) & 4294967291));
                    resolvedEntity = WeakRef.resolve(workItem);
                    queryResultAlt = PlantEscapeRoot.processEscapeRootStepVariant18(resolvedEntity);
                    result = queryResultAlt;
                    if ((result & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(workItem);
                        workItemNext = queryResultAux;
                        resolvedEntity = WeakRef.resolve(workItem);
                        queryResultExtra = PlantEscapeRoot.processEscapeRootStepSixth((resolvedEntity), Memory.readInt32(workItem, 184));
                        queryResultFifth = queryResultExtra.isActionReadyToFire(0, (((Memory.readInt32(queryResultExtra, 40)) >> 2) & 1));
                        Memory.writeInt32(queryResultExtra, 40, ((Memory.readInt32(queryResultExtra, 40)) & 4294967291));
                        result = queryResultFifth;
                    }
                }
            }
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let queryResultNext = 0, animRig = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, animRigNext = 0, computedMetricNext = 0, queryResultFifth = 0, isMatchNext = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataFifth = 0, localDataSixth = 0;
        let queryResult = this.canFireAtTargetsInLane();
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        workItem = Memory.readInt32(this.plant + 156);
        workItemNext = this.plant;
        if (workItem > 12) return result;
        let computedMetric = Memory.readInt32(PlantEscapeRoot.staticDescriptorPrimary + (workItem << 2)) + PlantEscapeRoot.staticDescriptorPrimary;
        stepGuard: {
            if (!(computedMetric == 0)) {
                if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 8) || (computedMetric == 9)) return result;
                if (computedMetric == 10) {
                    Plant.getAnimRig(workItemNext);
                    queryResultNext = Engine.executeHelperVariant292();
                    result = queryResultNext;
                    if ((result & 1) != 0) return result;
                    Memory.writeInt32(this.plant + 156, 11);
                    animRig = Plant.getAnimRig(this.plant);
                    queryResultAlt = animRig.playWalkAnim();
                    return queryResultAlt;
                }
                if (computedMetric == 11) break stepGuard;
                if (computedMetric == 12) {
                    Plant.getAnimRig(workItemNext);
                    queryResultAux = Engine.executeHelperVariant292();
                    result = queryResultAux;
                    if ((result & 1) != 0) return result;
                    queryResultExtra = this.playPotatoMineSound();
                    return queryResultExtra;
                }
                return result;
            }
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime <= Memory.readFloat32(workItemNext, 204)) return result;
            animRigNext = Plant.getAnimRig(workItemNext);
            workItemNext = animRigNext;
            if (workItemNext != 0) {
                workItemNext = rt_dynamic_cast<PlantAnimRig_EscapeRoot>workItemNext;
            }
            WeakRef.initFromObject(entityWeakRefAux, 0);
            localDataFifth = 0;
            localDataSixth = 0;
            PlantEscapeRoot.processEscapeRootStepSeventh(workItemNext, entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            Memory.writeInt32(this.plant + 156, 10);
            computedMetricNext = BoardEntity.playSound(this.plant, "Play_Dirt_Rise", 0.0);
            result = computedMetricNext;
            if ((localDataNext & 1) == 0) return result;
            queryResultFifth = Memory.release(localDataAlt);
            return queryResultFifth;
        }
        let queryResultSixth = PlantEscapeRoot.processElectricCurrantStepVariant37(workItemNext);
        result = queryResultSixth;
        timeMgr = Memory.readInt32(workItemNext, 184);
        workItemAlt = Memory.readInt32(workItemNext, 188);
        if ((result & 1) != 0) return result;
        this.spawnAttackProjectile((timeMgr), 0, 0, localData, entityWeakRef);
        localDataNext = workItemAlt;
        this.evaluateTargetInActionRect(localDataNext, 0, entityWeakRefAlt);
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) == 0) {
            isMatchNext = WeakRef.isValid(entityWeakRefAlt);
            if ((isMatchNext & 1) == 0) {
                WeakRef.clear(entityWeakRefAlt);
                queryResultSeventh = WeakRef.clear(entityWeakRef);
                return queryResultSeventh;
            }
        }
        this.processEscapeRootStepEighth();
        let animRigAlt = Plant.getAnimRig(this.plant);
        WeakRef.initFromObject(entityWeakRefNext, 0);
        localDataAux = 0;
        localDataExtra = 0;
        animRigAlt.playEatAnim(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let animRigAux = Plant.getAnimRig(this.plant);
        result = animRigAux;
        if ((Memory.readInt32(result, 588)) != 14) {
            Memory.writeFloat64((result + 588), 7e-323);
        }
        Memory.writeInt32(this.plant + 156, 12);
        WeakRef.clear(entityWeakRefAlt);
        queryResultSeventh = WeakRef.clear(entityWeakRef);
        return queryResultSeventh;
    }

    updatePlantStateMachine() {
        return 0;
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) != 12;
    }

    finishPlantFood() {
        let entityWeakRef = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 10);
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<PlantAnimRig_EscapeRoot>workItem;
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        PlantEscapeRoot.processEscapeRootStepSeventh(workItem, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    getPlantTargetGroupMask() {
        return 5;
    }

    canBeCrushedByVehicles() {
        let queryResult = this.getChargeOrStageLevel();
        return (~queryResult) & 1;
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    getEffectiveAttackDamage() {
        let queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        result = this.plant;
        workItem = Memory.readInt32(this.plant + 156);
        stepGuard: {
            if ((Memory.readInt32(result, 156)) != 0) {
                if ((workItem) == 11) break stepGuard;
                if ((workItem) != 10) return result;
            }
            queryResult = super.getEffectiveAttackDamage();
            return queryResult;
        }
        let queryResultNext = PlantEscapeRoot.processElectricCurrantStepVariant37();
        result = queryResultNext;
        if ((result & 1) != 0) return result;
        let animRig = Plant.getAnimRig(this.plant);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.playEatAnim(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let animRigNext = Plant.getAnimRig(this.plant);
        result = animRigNext;
        if ((Memory.readInt32(result, 588)) != 14) {
            Memory.writeFloat64((result + 588), 7e-323);
        }
        Memory.writeInt32(this.plant + 156, 12);
        return result;
    }

    isLobbedShooter(context) {
        let result = 0;
        result = 0;
        if (context >= 1) {
            if ((Memory.readInt32(this.plant + 156)) == 11) {
                this.processEscapeRootStepEighth();
                this.playPotatoMineSound();
                result = 1;
            }
        }
        return result;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, workItemExtra = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        stepGuard: {
            if (workItemAux == 10) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "start_wrap", 10);
                if (queryResult == 0) break stepGuard;
            }
            return 0;
        }
        let queryResultNext = this.canFireAtTargetsInLane();
        if ((queryResultNext & 1) != 0) {
            this.currentPFAttackCount = this.currentPFAttackCount + 1;
            this.processEscapeRootStepVariant10(localData);
            workItemNext = localDataNext;
            workItemAlt = this.plant;
            if ((Memory.readInt32(workItemAlt, 184)) != workItemNext) {
                workItemAlt = localData;
                localDataAlt = workItemAlt;
                this.getAsEffectObject_TargetPlantSecondary(localDataAlt);
                return 1;
            }
            workItemExtra = (Memory.readInt32(workItemAlt, 188)) != localData;
            workItemAlt = localData;
            if (workItemExtra) {
                localDataAlt = workItemAlt;
                this.getAsEffectObject_TargetPlantSecondary(localDataAlt);
                return 1;
            }
            this.getAsPlantAnimRig_EscapeRootSecondary();
            return 1;
        }
        let isMatch = WeakRef.isValid(this.targetPlant);
        if ((isMatch & 1) != 0) {
            this.getAsEffectObject_TargetPlant();
        }
        return 1;
    }

    getChargeOrStageLevel() {
        return (Memory.readInt32(this.plant + 156)) == 12;
    }

    getAsPlantAnimRig_EscapeRoot(targetPlant) {
        let queryResultNext = 0, animRig = 0, queryResultAlt = 0, queryResultAux = 0, isMatch = 0, queryResultExtra = 0, queryResultFifth = 0, isMatchNext = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, animRigNext = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = this.canFireAtTargetsInLane();
        let workItemExtra = (((Memory.readUint8(targetPlant)) & 1) == 0) ? ((Memory.readUint8(targetPlant)) >> 1) : Memory.readInt64(targetPlant, 8);
        result = queryResult;
        workItem = Memory.readUint8(targetPlant);
        workItemNext = workItemExtra;
        workItemAlt = this;
        workItemAux = targetPlant;
        stepGuardThird: {
            stepGuardSecond: {
                stepGuard: {
                    if ((result & 1) != 0) {
                        if (workItemNext == 6) break stepGuard;
                        if (workItemNext != 7) return result;
                        queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(targetPlant, 16) : (targetPlant + 1)), "recover", 7);
                        result = queryResultNext;
                        if (result != 0) return result;
                        animRig = Plant.getAnimRig(this.plant);
                        workItemAux = animRig;
                        if (workItemAux != 0) {
                            workItemAux = rt_dynamic_cast<PlantAnimRig_EscapeRoot>workItemAux;
                        }
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                        WeakRef.copy(entityWeakRefNext, entityWeakRef);
                        entityWeakRefAux = 0;
                        localDataAlt = 0;
                        localDataAux = 0;
                        entityWeakRefAux = 42;
                        Memory.writeBlock128(entityWeakRefAux + 1, Memory.readBlock128("onAnimStoppedCallback"));
                        Memory.writeInt64(entityWeakRefAux, 14, Memory.readInt64("onAnimStoppedCallback" + 13));
                        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, entityWeakRefAux, entityWeakRefAux);
                        PlantEscapeRoot.processEscapeRootStepVariant14(workItemAux, entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefNext);
                        queryResultAlt = WeakRef.clear(entityWeakRef);
                        return queryResultAlt;
                    }
                    if (workItemNext != 7) {
                        if (workItemNext != 12) return result;
                        queryResultAux = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(targetPlant, 16) : (targetPlant + 1)), "unwrap_quick", 12);
                        result = queryResultAux;
                        if (result != 0) return result;
                        isMatch = WeakRef.isValid(this.targetPlant);
                        workItemAux = this.targetPlant;
                        if ((isMatch & 1) == 0) {
                            queryResultExtra = this.getAsPlantAnimRig_EscapeRootTertiary();
                            return queryResultExtra;
                        }
                        queryResultFifth = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultFifth, workItemAux, entityWeakRefAux);
                        isMatchNext = WeakRef.isNull(entityWeakRefAux);
                        resolvedEntity = queryResultFifth;
                        if ((isMatchNext & 1) != 0) break stepGuardSecond;
                        queryResultSixth = WeakRef.getTableId(entityWeakRefAux);
                        queryResultSeventh = ObjectIdManager.getTable(resolvedEntity, queryResultSixth);
                        result = queryResultSeventh;
                        if (result == 0) break stepGuardSecond;
                        queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                        resolvedEntity = queryResultEighth;
                        break stepGuardThird;
                    }
                    queryResultNinth = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(targetPlant, 16) : (targetPlant + 1)), "recover", 7);
                    result = queryResultNinth;
                    if (result == 0) {
                        queryResultTenth = PlantEscapeRoot.processEscapeRootStepVariant20(this.plant, 13);
                        result = queryResultTenth;
                    }
                    return result;
                }
                queryResultSlot11 = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(targetPlant, 16) : (targetPlant + 1)), "unwrap", 6);
                result = queryResultSlot11;
                if (result == 0) {
                    animRigNext = Plant.getAnimRig(this.plant);
                    workItemAux = animRigNext;
                    if (workItemAux != 0) {
                        workItemAux = rt_dynamic_cast<PlantAnimRig_EscapeRoot>workItemAux;
                    }
                    localDataNext = 0;
                    localDataNext = 22;
                    localDataAlt = 0;
                    localDataAux = 0;
                    entityWeakRefAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    queryResultSlot12 = PopAnimRig.playClipWithCallback(workItemAux, "burrow_idle", 0, entityWeakRefAux);
                    resolvedEntity = queryResultSlot12;
                    if ((resolvedEntity) != -1) {
                        if ((Memory.readInt32(workItemAux, 588)) != 1) {
                            Memory.writeFloat64((workItemAux + 588), 5e-324);
                        }
                    }
                    localData = Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188);
                    this.processEscapeRootStepVariant12(localData);
                    queryResultSlot13 = this.processEscapeRootStepVariant13();
                    result = queryResultSlot13;
                }
                return result;
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefAux);
        let queryResultSlot14 = Plant.hasTargetInLane(resolvedEntity);
        if ((queryResultSlot14 & 1) == 0) {
            resolvedEntity = WeakRef.resolve(workItemAux);
            queryResultSlot15 = PlantEscapeRoot.processEscapeRootStepVariant19(resolvedEntity, 2);
            if ((queryResultSlot15 & 1) == 0) {
                resolvedEntity = WeakRef.resolve(workItemAux);
                queryResultSlot16 = PlantEscapeRoot.processEscapeRootStepVariant19(resolvedEntity, 1);
                if ((queryResultSlot16 & 1) == 0) {
                    resolvedEntity = WeakRef.resolve(workItemAux);
                    queryResultSlot17 = PlantEscapeRoot.processEscapeRootStepVariant19(resolvedEntity, 16);
                    if ((queryResultSlot17 & 1) == 0) {
                        resolvedEntity = WeakRef.resolve(workItemAux);
                        queryResultSlot18 = PlantEscapeRoot.processEscapeRootStepVariant19(resolvedEntity, 22);
                        if ((queryResultSlot18 & 1) == 0) {
                            resolvedEntity = WeakRef.resolve(workItemAux);
                            queryResultSlot19 = PlantEscapeRoot.processEscapeRootStepVariant19(resolvedEntity, 21);
                            if ((queryResultSlot19 & 1) == 0) {
                                resolvedEntity = WeakRef.resolve(workItemAux);
                                queryResultSlot20 = PlantEscapeRoot.processEscapeRootStepVariant19(resolvedEntity, 20);
                                if ((queryResultSlot20 & 1) == 0) {
                                    resolvedEntity = WeakRef.resolve(workItemAux);
                                    queryResultSlot21 = PlantEscapeRoot.processEscapeRootStepVariant19(resolvedEntity, 24);
                                    if ((queryResultSlot21 & 1) == 0) {
                                        resolvedEntity = WeakRef.resolve(workItemAux);
                                        if ((resolvedEntity.zombieRuntimeFlags) == 0) {
                                            if ((Memory.readUint8(this.plant + 328)) == 0) {
                                                queryResultSlot22 = this.getAsEffectObject_TargetPlantTertiary();
                                                return queryResultSlot22;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        resolvedEntity = WeakRef.resolve(workItemAux);
        PlantEscapeRoot.processEscapeRootStepVariant20(workItemAux, 13);
        queryResultExtra = this.getAsPlantAnimRig_EscapeRootTertiary();
        return queryResultExtra;
    }

    canTriggerPowerTile() {
        let queryResult = PlantEscapeRoot.processElectricCurrantStepVariant37(this.plant);
        return (~queryResult) & 1;
    }

    handleVirtualEscapeRootStep() {
        let entityWeakRef = {};
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, computedMetric = 0;
        localData = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
        Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, PlantEscapeRoot.staticDescriptorPrimary));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Engine.executeHelperVariant343(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localData, 6, entityWeakRef, computedMetric);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        entityWeakRefNext = Sexy_Delegate1_BaseCursor.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantEscapeRoot.staticDescriptorSecondary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot60, entityWeakRefNext);
        return queryResult;
    }

    handleVirtualEscapeRootStepSecondary() {
        Engine.executeHelperVariant362(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), this);
        return Engine.executeHelperVariant259(engine.messageRouter, this);
    }

    canTargetZombieEntity(target) {
        let queryResult = target.allowsMultiTileOccupancy();
        return (~queryResult) & 1;
    }

    static processBombardmintStep(zombie, target, context, options, outResult) {
        Memory.writeInt32(outResult, 8, (context << 6));
        Memory.writeInt32(outResult, 12, (options * 76));
        Memory.writeInt32(outResult, ((zombie << 6) + 200));
        Memory.writeInt32(outResult, 4, ((target * 76) + 160));
        return;
    }

    static processEscapeRootStep(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processEscapeRootStepSecondary(target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = options;
        workItemNext = context;
        workItemAlt = target;
        typeDirectory = Memory.readInt64(PlantEscapeRoot.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getEffectObjectTypeDirectory();
        let queryResult = PlantEscapeRoot.processEscapeRootStep((typeDirectory + 8), target);
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefNext);
        let queryResultNext = WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultAlt = PlantEscapeRoot.processEscapeRootStepTertiary(queryResultNext, entityWeakRefNext, (workItemNext), (workItem), 0);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processEscapeRootStepTertiary(target, context, options) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0;
        workItemNext = options;
        workItemAlt = context;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        workItem = workItemAux + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant819();
        let queryResultAlt = Board.createBoardEffect(queryResultNext, 74, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        PlantMurkadamia.processPopAnimRig(queryResultAlt, entityWeakRef, (workItemAlt), (workItemNext), (resolvedEntity));
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processBombardmintStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantEscapeRoot.staticDescriptorPrimary));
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

    static processCeleryStalkerStepFifth(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetric = 0;
        let queryResult = Engine.executeHelperVariant403(zombie, -1, -1, 0);
        result = queryResult;
        workItemNext = Memory.readInt32(queryResult, 320);
        if ((Memory.readInt32(result, 320)) == 0) {
            if ((Memory.readInt32(result, 324)) == 0) {
                return 1;
            }
        }
        workItem = 0;
        workItemAlt = Memory.readInt32(target);
        computedMetric = result.animRigRef;
        if (workItemAlt >= computedMetric) {
            if ((workItemAlt) < ((workItemNext) + (computedMetric))) {
                workItem = Memory.readInt32(target, 4);
                workItemNext = Memory.readInt32(result, 316);
                if (workItem < workItemNext) {
                    workItem = 0;
                } else {
                    workItem = (workItem) < ((Memory.readInt32(result, 324)) + (workItemNext));
                }
            }
        }
        return workItem;
    }

    static getStaticClass() {
        if (!GridItemPlantConditionTarget._cachedRtClass) {
            GridItemPlantConditionTarget._cachedRtClass = RtClass.create("GridItemPlantConditionTarget", PlantFramework.getStaticClass());
            GridItemPlantConditionTarget.registerReflection();
        }
        return GridItemPlantConditionTarget._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("rapidfire", 416);
        }
    }

    static processEscapeRootStepFourth(zombie) {
        return PlantEscapeRoot.processEscapeRootStepFifth(zombie);
    }

    static processEscapeRootStepFifth(zombie, target, context, outResult) {
        let resolvedEntityNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItem = context;
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie);
        workItemAux = Memory.readInt64(zombie, 8);
        if (workItemAlt != workItemAux) {
            entityWeakRef = localDataAlt + 32;
            do {
                Engine.executeHelperVariant70(localDataAlt, workItemAlt);
                resolvedEntity = 0;
                if (localDataAlt == (workItemNext)) {
                    if (localDataAux == (workItem)) {
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        result = resolvedEntityNext;
                        stepGuard: {
                            if ((result & 1) != 0) {
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                result = queryResult;
                                if (resolvedEntity != 0) break stepGuard;
                            }
                            Engine.executeHelperVariant414(result, localDataAlt);
                        }
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        resolvedEntity = 1;
                    }
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                }
                if ((resolvedEntity) != 0) return result;
                workItemAlt = workItemAlt + 40;
            } while (workItemAux != workItemAlt);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static getStaticClassVariant2() {
        if (!ComponentDamageRadius._cachedRtClass) {
            ComponentDamageRadius._cachedRtClass = RtClass.create("ComponentDamageRadius", PlantFramework.getStaticClass());
            ComponentDamageRadius.registerReflection();
        }
        return ComponentDamageRadius._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentDamageRadiusProps", 336);
        }
    }

    static processBombardmintStepTertiary(zombie) {
        PlantEscapeRoot.processBombardmintStepVariant9(zombie);
        return zombie.getPlantHitOffset();
    }

    static processBombardmintStepFourth(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantEscapeRoot.processBombardmintStepFifth((zombie + 376), target);
    }

    static processBombardmintStepFifth(zombie, target) {
        let targetX = 0, targetXNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt32(zombie, 16, (Memory.readInt32(target, 16)));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        if (zombie != target) {
            targetX = (((target.positionX) & 1) != 0) ? target.gridCol : ((target + 24) + 1);
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            WeakRef.copyAssign((zombie + 80), (target + 80));
            Engine.executeHelperVariant146((zombie + 88), target.renderScale, target.facingDirection);
            Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
            Engine.executeHelperVariant149((zombie + 120), Memory.readInt64(target, 120), Memory.readInt64(target, 128));
            Engine.executeHelperVariant150((zombie + 144), Memory.readInt64(target, 144), Memory.readInt64(target, 152));
        } else {
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            WeakRef.copyAssign((zombie + 80), (target + 80));
        }
        Memory.writeUint8(zombie, 168, (Memory.readUint8(target, 168)));
        WeakRef.copyAssign((zombie + 176), (target + 176));
        if (zombie != target) {
            workItem = (((Memory.readUint8(target, 184)) & 1) != 0) ? Memory.readInt64(target, 200) : ((target + 184) + 1);
            workItemNext = (((Memory.readUint8(target, 184)) & 1) == 0) ? ((Memory.readUint8(target, 184)) >> 1) : Memory.readInt64(target, 192);
            StringUtils.assign((zombie + 184), workItem, workItemNext);
            Memory.writeInt64(zombie, 208, Memory.readInt64(target, 208));
            workItemAlt = (((Memory.readUint8(target, 216)) & 1) == 0) ? (target + 217) : Memory.readInt64(target, 232);
            workItemAux = (((Memory.readUint8(target, 216)) & 1) == 0) ? ((Memory.readUint8(target, 216)) >> 1) : Memory.readInt64(target, 224);
            StringUtils.assign((zombie + 216), workItemAlt, workItemAux);
            WeakRef.copyAssign((zombie + 248), (target + 248));
            Engine.executeHelperVariant146((zombie + 256), Memory.readInt64(target, 256), target.gridCellX);
            Memory.writeInt32(zombie, 280, (target.currentHealth));
            Engine.executeHelperVariant147((zombie + 288), target.pushStepCount, target.gridItemPropsRef);
            Engine.executeHelperVariant148((zombie + 312), target.animRigRef, Memory.readInt64(target, 320));
        } else {
            Memory.writeInt64(zombie, 208, Memory.readInt64(target, 208));
            WeakRef.copyAssign((zombie + 248), (target + 248));
        }
        return zombie;
    }

    static processBombardmintStepSixth(zombie, target, context) {
        let entityWeakRef = {};
        let queryResult = PlantEscapeRoot.getStaticClassVariant2(zombie);
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResultNext, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static processAnimationVerticleUp(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricAux = 0, workItem = 0;
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localDataNext = 0;
        computedMetric = Memory.readFloat32(zombie, 144);
        computedMetricNext = Memory.readFloat32(zombie, 148);
        computedMetricAlt = 1.0;
        if (Math.abs(computedMetric) <= computedMetricAlt) {
            if (Math.abs(computedMetricNext) > computedMetricAlt) {
                if (computedMetricNext >= 0.0) {
                    StringUtils.assign(computedMetricAux, "animation_verticle_down", 23);
                    queryResult = Engine.executeHelperVariant374(zombie);
                    localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    queryResultNext = PopAnimRig.playClipWithCallback(queryResult, computedMetricAux, 0, localDataAlt);
                    result = queryResultNext;
                    if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                    }
                    return result;
                }
                StringUtils.assign(computedMetricAux, "animation_verticle_up", 21);
                queryResult = Engine.executeHelperVariant374(zombie);
                localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                queryResultNext = PopAnimRig.playClipWithCallback(queryResult, computedMetricAux, 0, localDataAlt);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
                }
                return result;
            }
        }
        if (computedMetric != 0.0) {
            if ((workItem & 1) == 0) {
                StringUtils.assign(computedMetricAux, "animation_forward", 17);
                queryResult = Engine.executeHelperVariant374(zombie);
                localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                queryResultNext = PopAnimRig.playClipWithCallback(queryResult, computedMetricAux, 0, localDataAlt);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
                }
                return result;
            }
        }
        StringUtils.assign(computedMetricAux, "animation_backward", 18);
        queryResult = Engine.executeHelperVariant374(zombie);
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        queryResultNext = PopAnimRig.playClipWithCallback(queryResult, computedMetricAux, 0, localDataAlt);
        result = queryResultNext;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GrapeshotProjectile", 0);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EscapeRootProps", 536);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantEscapeRoot", 96);
        }
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<EscapeRootProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processEscapeRootStepSixth(zombie, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = PlantEscapeRoot.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static processEscapeRootStepSeventh(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 14;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if ((Memory.readInt32(zombie, 588)) != 15) {
                        Memory.writeFloat64((zombie + 588), 7.4e-323);
                    }
                    Memory.writeUint8(zombie, 1060, 0);
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processEscapeRootStepEighth(zombie) {
        let queryResultAlt = 0, animRig = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localDataEighth = 0;
        localDataNinth = 0;
        localDataSeventh = 0;
        localDataSixth = 0;
        let props = PlantEscapeRoot.getProps(zombie);
        workItemNext = Memory.readInt64(props, 464);
        workItemSixth = Memory.readInt64(props, 472);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (workItemNext != workItemSixth) {
                workItemFifth = localDataAux + 32;
                shouldJumpThird = false;
                do {
                    PlantEscapeRoot.processEscapeRootStepVariant11(localDataAux, workItemNext);
                    localDataNext = 0;
                    localDataAlt = 0;
                    shouldJumpSecond = false;
                    if ((localDataExtra & 1) == 0) {
                        localDataAlt = Memory.readInt64(workItemFifth, 16);
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(workItemFifth));
                    } else {
                        if (workItemAlt >= -16) break stepGuard;
                        shouldJumpFirst = false;
                        if (workItemAlt < 23) {
                            localDataNext = workItemAlt << 1;
                            if (workItemAlt != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                            localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                            workItemExtra = allocatedBuffer;
                            Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    PopAnim.hasLayerOrImage(localDataSixth, localDataNext, localDataFifth);
                    Sexy_RtObject.prototype.destroy.call(localDataAux);
                    workItemNext = workItemNext + 64;
                } while (workItemSixth != workItemNext);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                Engine.executeHelperVariant47(localDataSixth, localData);
                queryResultAlt = PlantEscapeRoot.processPotatomine(zombie, localData);
                Memory.writeInt32(zombie, 40, queryResultAlt);
                animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
                Memory.writeInt32(animRig, 1064, (zombie.gridCol));
                result = animRig;
                if (localDataNinth != 0) {
                    result = localDataEighth;
                    if (result != 0) {
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                }
                localDataEighth = 0;
                if (zombie != 0) {
                    workItem = localDataSeventh;
                    if (workItem != zombie) {
                        workItemNext = workItem;
                        do {
                            workItemNext = workItemNext - 32;
                            if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 16));
                            }
                            workItem = workItemNext;
                        } while (zombie != workItem);
                        result = localDataSixth;
                        queryResultNext = Memory.release(result);
                        return queryResultNext;
                    }
                    result = zombie;
                    queryResultNext = Memory.release(result);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    playPotatoMineSound() {
        let queryResult = 0;
        let entityWeakRef = {};
        let workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let entityWeakRefNext = 0;
        this.processEscapeRootStepVariant9();
        BoardEntity.playSound(this.plant, "Play_Potato_Mine", 0.0);
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.explodeRadius);
        WeakRef.initEmpty("Play_Potato_Mine");
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        resolvedEntityAlt = WeakRef.resolve(entityWeakRef);
        let workItemNext = ((this.attackType - 1) < 3) ? (this.attackType + 4) : 4;
        PlantEscapeRoot.processEscapeRootStepFourth((resolvedEntityAlt + 176), 5, workItemNext, entityWeakRefNext);
        resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
        PlantEscapeRoot.processBombardmintStepFourth(resolvedEntityNext, (resolvedEntityAlt + 64));
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        PlantEscapeRoot.processBombardmintStepTertiary(resolvedEntity);
        workItem = this.attackType;
        if (workItem == 2) {
            this.getEffect_PopAnim();
            workItem = this.attackType;
        }
        if ((workItem) == 3) {
            this.processGrapeshotProjectile();
        }
        let queryResultNext = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
        return queryResultNext;
    }

    static processEscapeRootStepVariant9(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, computedMetricAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0;
        computedMetricNext = zombie.prevPositionX;
        result = zombie;
        computedMetric = zombie.prevPositionX;
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (result.velocityX != result.prevPositionX) {
                workItemAux = computedMetricAlt | 1;
                workItemExtra = engine.app;
                shouldJumpThird = false;
                do {
                    localDataNext = 0;
                    localData = 0;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                        localDataNext = Memory.readInt64(computedMetric, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(computedMetric));
                    } else {
                        workItem = Memory.readInt64(computedMetric, 8);
                        if (workItem >= -16) break stepGuard;
                        workItemNext = Memory.readInt64(computedMetric, 16);
                        shouldJumpFirst = false;
                        if (workItem < 23) {
                            localData = workItem << 1;
                            workItemAlt = workItemAux;
                            if (workItem != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                            localData = ((workItem + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBuffer;
                            Memory.copy(workItemAlt, workItemNext, workItem);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAlt + workItem, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    queryResultNext = Engine.executeHelperVariant161(Memory.readInt64((Memory.readInt64(workItemExtra)) + 1992), computedMetricAlt);
                    result = queryResultNext;
                    if ((Memory.readUint8(result, 17)) == 0) {
                        queryResultAlt = Engine.executeHelperVariant243(Memory.readInt64(workItemExtra), computedMetricAlt);
                        result = queryResultAlt;
                    }
                    if ((localData & 1) != 0) {
                        queryResult = Memory.release(localDataNext);
                        result = queryResult;
                    }
                    computedMetricNext = computedMetricNext + 24;
                    computedMetric = computedMetricNext + 24;
                } while (computedMetric != zombie.velocityX);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetricAlt);
    }

    static getEffect_PopAnim(zombie) {
        let queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, workItem = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        let rtClass = Effect_PopAnim.getStaticClass(zombie);
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let allocatedBuffer = Memory.allocate(64);
        localDataNext = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 48, StringUtils.packAscii("REAR"));
        Memory.writeBlock128(localData, Memory.readBlock128("A"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_CHERRYBOMB_REAR", entityWeakRef);
        workItem = queryResult;
        computedMetricAux = Memory.readFloat64((Memory.readInt64(zombie, 8)) + 24);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        let workItemNext = computedMetricAux;
        computedMetricAux = simd_fcvtzs_2s(simd_pack_f32x2((computedMetricNext + -130.0), (simd_lane_f32(computedMetricAux, 1) + -290.0)));
        WeakRef.clear(entityWeakRef, simd_pack_f32x2((computedMetricNext + -130.0), (simd_lane_f32(workItemNext, 1) + -290.0)));
        resolvedEntity.getPlantHitOffset(1.5);
        computedMetricAlt = simd_scvtf_2s(computedMetricAux);
        let targetY = simd_pack_f32x2((zombie.positionY + simd_lane_f32(computedMetricAlt, 0)), (zombie.positionZ + simd_lane_f32(computedMetricAlt, 1)));
        Memory.writeFloat32(localData, (zombie.positionY + simd_lane_f32(computedMetricAlt, 0)));
        Memory.writeFloat32(localDataAlt, (zombie.positionZ + simd_lane_f32(computedMetricAlt, 1)));
        Memory.writeFloat32(localDataAux, (zombie.entityFlags + 0.0));
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, 300000, targetY, (zombie.entityFlags + 0.0), computedMetricAlt, 0.0);
        let queryResultNext = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        return queryResultNext;
    }

    static processGrapeshotProjectile(zombie) {
        let queryResult = 0, queryResultNext = 0, rtClass = 0, rtClassNext = 0, queryResultAlt = 0, computedMetricFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let localData = 0;
        Memory.writeInt32((Memory.readInt64(zombie, 8)) + 264, 1);
        workItem = "GrapeshotProjectile";
        workItemNext = GrapeshotProjectile.createInstance;
        workItemAux = Memory.readInt32((Memory.readInt64(zombie, 8)) + 264);
        computedMetricAlt = 0.0;
        computedMetricAux = 0.7853981852531433;
        computedMetricExtra = 6.2831854820251465;
        do {
            Engine.executeHelperVariant705(localData);
            Engine.executeHelperVariant706(localData);
            Engine.executeHelperVariant124(localData, computedMetricAlt);
            queryResult = Plant.updateCombatCooldowns(Memory.readInt64(zombie, 8), 0, 1);
            queryResultNext = PlantEscapeRoot.processEscapeRootStepVariant22(localData, computedMetricFifth);
            Memory.writeFloat32(queryResult, 144, queryResultNext);
            Memory.writeFloat32(queryResult, 148, computedMetric);
            Memory.writeFloat32(queryResult, 152, computedMetricNext);
            workItemAlt = queryResult;
            computedMetricAlt = computedMetricAlt + computedMetricAux;
            if (workItemAlt != 0) {
                workItemExtra = Memory.readInt64((Memory.readInt64(workItemAlt)) + 32);
                if (Memory.readInt64(PlantEscapeRoot.staticDescriptorPrimary) == 0) {
                    rtClass = RtClass.create();
                    Memory.writeInt64(PlantEscapeRoot.staticDescriptorPrimary, rtClass);
                    rtClassNext = Projectile.getStaticClass();
                    rtClass.initializeRtClass(workItem, rtClassNext, workItemNext);
                    PlantEscapeRoot.registerReflectionVariant3();
                }
                FunctionPointer.invoke(workItemExtra)(workItemAlt);
            }
            queryResultAlt = PlantEscapeRoot.processAnimationVerticleUp();
            result = queryResultAlt;
        } while (computedMetricAlt < computedMetricExtra);
        Memory.writeInt32((Memory.readInt64(zombie, 8)) + 264, (workItemAux));
        return result;
    }

    getAsEffectObject_TargetPlant() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.targetPlant, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItem = this;
        workItemNext = this.targetPlant;
        workItemAlt = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        workItemAux = queryResultExtra;
        resolvedEntity = WeakRef.resolve(workItemNext);
        let queryResultFifth = PlantEscapeRoot.processEscapeRootStepSecondary(workItemAlt, "escaperoot_targetplant", (resolvedEntity), Memory.readInt32(workItemAux, 184));
        workItemAlt = queryResultFifth;
        if (workItemAlt != 0) {
            workItemAlt = rt_dynamic_cast<EffectObject_TargetPlant>workItemAlt;
        }
        resolvedEntity = WeakRef.resolve(workItemNext);
        let computedMetric = workItemNext.selectActionTarget();
        Memory.writeInt32(workItemAlt, 28, (computedMetric + 1));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty("escaperoot_targetplant");
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        WeakRef.copy(entityWeakRefAlt, entityWeakRef);
        WeakRef.assign((workItemAlt + 288), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        PlantEscapeRoot.updateEscaperootLayer(workItemAlt);
        WeakRef.clear(entityWeakRef);
        let queryResultSixth = WeakRef.clear(entityWeakRefNext);
        return queryResultSixth;
    }

    static processEscapeRootStepVariant10(zombie) {
        let queryResultAux = 0, queryResultExtra = 0, workItemSlot11 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, skipSectionStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, skipSectionStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, skipSectionStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, enterBranchStep73 = false, enterBranchStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, enterBranchStep77 = false, enterBranchStep78 = false, enterBranchStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, enterBranchStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, enterBranchStep96 = false, enterBranchStep97 = false, enterBranchStep98 = false, enterBranchStep99 = false, enterBranchStep100 = false, enterBranchStep101 = false, enterBranchStep102 = false, enterBranchStep103 = false, enterBranchStep104 = false, enterBranchStep105 = false, enterBranchStep106 = false, enterBranchStep107 = false, enterBranchStep108 = false, enterBranchStep109 = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, workItem = 0, workItemNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        PlantEscapeRoot.processEscapeRootStepEighth(zombie);
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        let computedMetricSixth = (((zombie.gridCol) - 1) < 3) ? ((zombie.gridCol) + 4) : 4;
        PlantEscapeRoot.processEscapeRootStepFourth((resolvedEntity + 176), 5, computedMetricSixth, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext, resolvedEntity.velocityZ, 64.0);
        workItemAux = 0;
        let workItemTenth = resolvedEntity;
        resolvedEntity = 0;
        computedMetric = Memory.readFloat32(workItemTenth, 64) * 64.0;
        computedMetricNext = -160.0;
        computedMetricAlt = 76.0;
        computedMetricAux = -200.0;
        computedMetricExtra = 0.015625;
        shouldJumpSeventh = false;
        shouldJumpStep16 = false;
        shouldJumpStep23 = false;
        shouldJumpStep30 = false;
        shouldJumpStep38 = false;
        enterBranchStep39 = false;
        shouldJumpStep93 = false;
        while (true) {
            enterBranchStep56 = false;
            shouldJumpStep92 = false;
            while (true) {
                enterBranchStep69 = false;
                shouldJumpStep91 = false;
                while (true) {
                    shouldJumpStep90 = false;
                    enterBranchStep96 = false;
                    while (true) {
                        do {
                            enterBranchStep97 = Boolean(enterBranchStep96);
                            if (!enterBranchStep97) {
                                enterBranchStep70 = Boolean(enterBranchStep69);
                                if (!enterBranchStep70) {
                                    enterBranchStep57 = Boolean(enterBranchStep56);
                                    if (!enterBranchStep57) {
                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                        if (!enterBranchStep40) {
                                            workItemExtra = 0;
                                            shouldJumpSixth = false;
                                            shouldJumpStep15 = false;
                                            shouldJumpStep22 = false;
                                            shouldJumpStep29 = false;
                                            shouldJumpStep37 = false;
                                        }
                                    }
                                }
                                shouldJumpStep89 = false;
                            }
                            do {
                                enterBranchStep98 = Boolean(enterBranchStep97);
                                if (!enterBranchStep98) {
                                    enterBranchStep71 = Boolean(enterBranchStep70);
                                    if (!enterBranchStep71) {
                                        enterBranchStep58 = Boolean(enterBranchStep57);
                                        if (!enterBranchStep58) {
                                            enterBranchStep41 = Boolean(enterBranchStep40);
                                            if (!enterBranchStep41) {
                                                workItemFifth = Memory.readInt64(workItemNinth, 3360);
                                                if (workItemFifth == 0) {
                                                    allocatedBuffer = Memory.allocate(8);
                                                    BoardEvents.subscribe(allocatedBuffer);
                                                    workItemFifth = Memory.readInt64(workItemNinth, 3360);
                                                }
                                                localDataAux = workItemExtra;
                                                WeakRef.initEmpty(entityWeakRef);
                                                WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 272));
                                                queryResultAux = Engine.executeHelperVariant281(workItemFifth, localDataAux, entityWeakRef, 0, -1);
                                                WeakRef.clear(entityWeakRef);
                                                workItemFifth = queryResultAux;
                                                shouldJumpFifth = false;
                                                shouldJumpStep14 = false;
                                                shouldJumpStep21 = false;
                                                shouldJumpStep28 = false;
                                                shouldJumpStep36 = false;
                                            }
                                        }
                                    }
                                    shouldJumpStep88 = false;
                                }
                                if (enterBranchStep98 || (enterBranchStep71 || (enterBranchStep58 || (enterBranchStep41 || (workItemFifth == 0))))) {
                                    enterBranchStep99 = Boolean(enterBranchStep98);
                                    if (!enterBranchStep99) {
                                        enterBranchStep72 = Boolean(enterBranchStep71);
                                        if (!enterBranchStep72) {
                                            enterBranchStep59 = Boolean(enterBranchStep58);
                                            if (!enterBranchStep59) {
                                                enterBranchStep42 = Boolean(enterBranchStep41);
                                                if (!enterBranchStep42) {
                                                    PlantEscapeRoot.processBombardmintStep((workItemExtra), (resolvedEntity), 1, 1, localDataAux);
                                                    localDataAux = 0;
                                                    localDataExtra = 0;
                                                    computedMetricFifth = simd_scvtf_2s(simd_splat_imm(1));
                                                    Memory.writeFloat64(localDataNext, computedMetricFifth);
                                                    Engine.executeHelperVariant193(localDataAux, 6, localDataNext, -1, -1, elapsedDuration, simd_splat_imm(1));
                                                    shouldJumpFourth = false;
                                                    shouldJumpStep13 = false;
                                                    shouldJumpStep20 = false;
                                                }
                                            }
                                        }
                                        shouldJumpStep87 = false;
                                    }
                                    if (enterBranchStep99 || (enterBranchStep72 || (enterBranchStep59 || (enterBranchStep42 || (workItemFifth != workItemAlt))))) {
                                        enterBranchStep100 = Boolean(enterBranchStep99);
                                        if (!enterBranchStep100) {
                                            enterBranchStep73 = Boolean(enterBranchStep72);
                                            if (!enterBranchStep73) {
                                                enterBranchStep60 = Boolean(enterBranchStep59);
                                                if (!enterBranchStep60) {
                                                    enterBranchStep43 = Boolean(enterBranchStep42);
                                                    if (!enterBranchStep43) {
                                                        shouldJumpThird = false;
                                                        shouldJumpStep12 = false;
                                                        shouldJumpStep19 = false;
                                                    }
                                                }
                                            }
                                            shouldJumpStep86 = false;
                                        }
                                        do {
                                            enterBranchStep101 = Boolean(enterBranchStep100);
                                            if (!enterBranchStep101) {
                                                enterBranchStep74 = Boolean(enterBranchStep73);
                                                if (!enterBranchStep74) {
                                                    skipSectionStep61 = Boolean(enterBranchStep60);
                                                    if (!skipSectionStep61) {
                                                        skipSectionStep44 = Boolean(enterBranchStep43);
                                                    }
                                                    if (!skipSectionStep61) {
                                                        if (!skipSectionStep44) {
                                                            workItemSixth = Memory.readInt64(workItemFifth);
                                                        }
                                                    }
                                                    if (!skipSectionStep61) {
                                                        if (!skipSectionStep44) {
                                                            shouldJumpSecond = false;
                                                        }
                                                    }
                                                    if (!skipSectionStep61) {
                                                        if (!skipSectionStep44) {
                                                            shouldJumpStep11 = false;
                                                        }
                                                    }
                                                    if (!skipSectionStep61) {
                                                        if (!skipSectionStep44) {
                                                            shouldJumpStep18 = false;
                                                        }
                                                    }
                                                    if (!skipSectionStep61) {
                                                        shouldJumpStep52 = false;
                                                    }
                                                }
                                                enterBranchStep75 = false;
                                                shouldJumpStep85 = false;
                                            }
                                            while (enterBranchStep101 || true) {
                                                enterBranchStep102 = Boolean(enterBranchStep101);
                                                if (!enterBranchStep102) {
                                                    shouldJumpStep84 = false;
                                                }
                                                if (enterBranchStep102 || (enterBranchStep75 || (enterBranchStep74 || (!skipSectionStep61)))) {
                                                    enterBranchStep103 = Boolean(enterBranchStep102);
                                                    if (!enterBranchStep103) {
                                                        enterBranchStep76 = Boolean(enterBranchStep75);
                                                        shouldJumpStep83 = false;
                                                        if (!enterBranchStep76) {
                                                            if (enterBranchStep74) {
                                                                shouldJumpStep83 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep83) {
                                                            shouldJumpStep84 = true;
                                                        }
                                                    }
                                                    if (enterBranchStep103 || (!shouldJumpStep84)) {
                                                        enterBranchStep104 = Boolean(enterBranchStep103);
                                                        if (enterBranchStep104 || (enterBranchStep76 || (!skipSectionStep44))) {
                                                            enterBranchStep105 = Boolean(enterBranchStep104);
                                                            if (!enterBranchStep105) {
                                                                enterBranchStep77 = Boolean(enterBranchStep76);
                                                                if (!enterBranchStep77) {
                                                                    shouldJumpStep51 = false;
                                                                }
                                                            }
                                                            if (enterBranchStep105 || (enterBranchStep77 || (workItemSixth != 0))) {
                                                                enterBranchStep106 = Boolean(enterBranchStep105);
                                                                if (!enterBranchStep106) {
                                                                    enterBranchStep78 = Boolean(enterBranchStep77);
                                                                    if (!enterBranchStep78) {
                                                                        rtClass = Zombie.getStaticClass();
                                                                        isMatch = workItemSixth.isInstanceOf(rtClass);
                                                                        workItemSeventh = Memory.readInt64(workItemFifth);
                                                                        workItemEighth = ((isMatch & 1) != 0) ? workItemSixth : 0;
                                                                        if (workItemSeventh != 0) {
                                                                            rtClassNext = GridItem.getStaticClass();
                                                                            isMatchNext = workItemSeventh.isInstanceOf(rtClassNext);
                                                                            workItemSeventh = ((isMatchNext & 1) != 0) ? workItemSeventh : 0;
                                                                        }
                                                                        if (workItemEighth == 0) {
                                                                            shouldJumpStep18 = true;
                                                                        }
                                                                        shouldJumpStep50 = false;
                                                                    }
                                                                }
                                                                if (enterBranchStep106 || (enterBranchStep78 || (!shouldJumpStep18))) {
                                                                    enterBranchStep107 = Boolean(enterBranchStep106);
                                                                    if (!enterBranchStep107) {
                                                                        enterBranchStep79 = Boolean(enterBranchStep78);
                                                                        if (!enterBranchStep79) {
                                                                            queryResultExtra = Engine.executeHelperVariant398(workItemEighth, 13, Memory.readInt64(zombie, 8));
                                                                            if ((queryResultExtra & 1) != 0) {
                                                                                shouldJumpSecond = true;
                                                                            }
                                                                            shouldJumpStep10 = false;
                                                                            shouldJumpStep49 = false;
                                                                        }
                                                                    }
                                                                    if (enterBranchStep107 || (enterBranchStep79 || (!shouldJumpSecond))) {
                                                                        enterBranchStep108 = Boolean(enterBranchStep107);
                                                                        if (!enterBranchStep108) {
                                                                            enterBranchStep80 = Boolean(enterBranchStep79);
                                                                            if (!enterBranchStep80) {
                                                                                queryResult = Engine.executeHelperVariant396(workItemEighth);
                                                                                if ((queryResult & 1) == 0) {
                                                                                    shouldJumpSecond = true;
                                                                                }
                                                                                shouldJumpStep9 = false;
                                                                                shouldJumpStep48 = false;
                                                                            }
                                                                        }
                                                                        if (enterBranchStep108 || (enterBranchStep80 || (!shouldJumpSecond))) {
                                                                            enterBranchStep109 = Boolean(enterBranchStep108);
                                                                            if (!enterBranchStep109) {
                                                                                enterBranchStep81 = Boolean(enterBranchStep80);
                                                                                if (!enterBranchStep81) {
                                                                                    workItemEighth = 1;
                                                                                    if (workItemSeventh != 0) {
                                                                                        shouldJumpStep9 = true;
                                                                                    }
                                                                                    shouldJumpStep47 = false;
                                                                                }
                                                                            }
                                                                            if (enterBranchStep109 || (enterBranchStep81 || (!shouldJumpStep9))) {
                                                                                if (!enterBranchStep109) {
                                                                                    enterBranchStep82 = Boolean(enterBranchStep81);
                                                                                }
                                                                                enterBranchStep96 = false;
                                                                                if (!enterBranchStep82) {
                                                                                    workItemAlt = 0;
                                                                                }
                                                                                if (!enterBranchStep82) {
                                                                                    if ((zombie.gridCol) != 0) {
                                                                                        shouldJumpStep47 = true;
                                                                                    }
                                                                                }
                                                                                if (enterBranchStep82 || (!shouldJumpStep47)) {
                                                                                    enterBranchStep75 = false;
                                                                                    enterBranchStep69 = false;
                                                                                    shouldJumpFirst = false;
                                                                                    if ((workItemEighth) != 0) {
                                                                                        if ((resolvedEntity) != (Math.floor((workItemSixth.positionY + computedMetricNext) / computedMetricAlt))) {
                                                                                            shouldJumpFirst = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpFirst) {
                                                                                        shouldJumpSecond = true;
                                                                                    }
                                                                                    shouldJumpStep46 = false;
                                                                                    if (!shouldJumpSecond) {
                                                                                        if ((workItemAlt) == 0) {
                                                                                            shouldJumpStep46 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep46) {
                                                                                            if ((resolvedEntity) != (Math.floor((workItemSeventh.positionY + computedMetricNext) / computedMetricAlt))) {
                                                                                                shouldJumpSecond = true;
                                                                                            }
                                                                                            shouldJumpStep45 = false;
                                                                                            if (!shouldJumpSecond) {
                                                                                                if ((workItemExtra) == (Math.floor((workItemSeventh.positionX + computedMetricAux) * computedMetricExtra))) {
                                                                                                    shouldJumpStep45 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep45) {
                                                                                                    shouldJumpSecond = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep45) {
                                                                                                shouldJumpStep46 = true;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep46) {
                                                                                        shouldJumpStep47 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep47) {
                                                                                shouldJumpStep48 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep48) {
                                                                            shouldJumpStep49 = true;
                                                                        }
                                                                        if (!shouldJumpStep49) {
                                                                            if (shouldJumpStep9) {
                                                                                shouldJumpStep10 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep49) {
                                                                        shouldJumpStep50 = true;
                                                                    }
                                                                    if (!shouldJumpStep50) {
                                                                        if (shouldJumpStep10) {
                                                                            shouldJumpStep11 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep50) {
                                                                    shouldJumpStep51 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep51) {
                                                                shouldJumpStep52 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep84) {
                                                    shouldJumpStep85 = true;
                                                    break;
                                                }
                                                shouldJumpStep64 = false;
                                                if (!skipSectionStep61) {
                                                    shouldJumpStep63 = false;
                                                    if (!shouldJumpStep52) {
                                                        if (!skipSectionStep44) {
                                                            if (shouldJumpStep18) {
                                                                shouldJumpStep19 = true;
                                                                break;
                                                            }
                                                        }
                                                        if (!skipSectionStep44) {
                                                            if (shouldJumpStep11) {
                                                                shouldJumpStep12 = true;
                                                                break;
                                                            }
                                                        }
                                                        if (!skipSectionStep44) {
                                                            if (shouldJumpSecond) {
                                                                shouldJumpThird = true;
                                                                break;
                                                            }
                                                        }
                                                        if (!skipSectionStep44) {
                                                            workItemAlt = 0;
                                                        }
                                                        if (!skipSectionStep44) {
                                                            workItemSeventh = 0;
                                                        }
                                                        if (!skipSectionStep44) {
                                                            workItemEighth = 0;
                                                        }
                                                        shouldJumpStep62 = false;
                                                        if (!skipSectionStep44) {
                                                            if ((zombie.gridCol) == 0) {
                                                                shouldJumpStep62 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep62) {
                                                            shouldJumpStep63 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep63) {
                                                        shouldJumpStep64 = true;
                                                    }
                                                }
                                                if (shouldJumpStep64) {
                                                    enterBranchStep75 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            if (shouldJumpStep85) {
                                                shouldJumpStep86 = true;
                                                break;
                                            }
                                            skipSectionStep61 = false;
                                            enterBranchStep56 = false;
                                            if (!skipSectionStep44) {
                                                workItemFifth = workItemFifth + 8;
                                            }
                                            skipSectionStep44 = false;
                                            enterBranchStep39 = false;
                                            workItemAlt = localDataExtra;
                                        } while (workItemFifth != workItemAlt);
                                        if (shouldJumpStep86) {
                                            shouldJumpStep87 = true;
                                        }
                                        if (!shouldJumpStep87) {
                                            if (shouldJumpStep19) {
                                                shouldJumpStep20 = true;
                                            }
                                            if (!shouldJumpStep20) {
                                                if (shouldJumpStep12) {
                                                    shouldJumpStep13 = true;
                                                }
                                                if (!shouldJumpStep13) {
                                                    if (shouldJumpThird) {
                                                        shouldJumpFourth = true;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep87) {
                                        shouldJumpStep88 = true;
                                    }
                                    if (!shouldJumpStep88) {
                                        if (shouldJumpStep20) {
                                            shouldJumpStep21 = true;
                                        }
                                        shouldJumpStep27 = false;
                                        shouldJumpStep35 = false;
                                        if (!shouldJumpStep21) {
                                            if (shouldJumpStep13) {
                                                shouldJumpStep14 = true;
                                            }
                                            shouldJumpStep26 = false;
                                            shouldJumpStep34 = false;
                                            if (!shouldJumpStep14) {
                                                if (shouldJumpFourth) {
                                                    shouldJumpFifth = true;
                                                }
                                                shouldJumpStep25 = false;
                                                shouldJumpStep33 = false;
                                                if (!shouldJumpFifth) {
                                                    workItemFifth = (workItemAlt - workItemFifth) >> 3;
                                                    shouldJumpStep24 = false;
                                                    shouldJumpStep32 = false;
                                                    if ((workItemAux) < workItemFifth) {
                                                        localDataNext = workItemExtra;
                                                        localDataAlt = resolvedEntity;
                                                        localDataSixth = localDataFifth;
                                                        workItemAlt = localDataFifth;
                                                        shouldJumpStep31 = false;
                                                        if (localDataSeventh <= workItemAlt) {
                                                            Engine.executeHelperVariant282(localDataFifth, localDataNext);
                                                            shouldJumpStep31 = true;
                                                        }
                                                        if (shouldJumpStep31) {
                                                            shouldJumpStep32 = true;
                                                        }
                                                        if (!shouldJumpStep32) {
                                                            Memory.writeInt32(workItemAlt, (workItemExtra));
                                                            Memory.writeInt32(workItemAlt, 4, (resolvedEntity));
                                                            localDataSixth = workItemAlt + 8;
                                                            result = localDataAux;
                                                            if (result != 0) {
                                                                shouldJumpStep24 = true;
                                                            }
                                                        }
                                                    } else {
                                                        if ((workItemSlot11 & 4) != 0) {
                                                            localDataNext = workItemExtra;
                                                            localDataAlt = resolvedEntity;
                                                            workItemAlt = localDataSixth;
                                                            if (workItemAlt < localDataSeventh) {
                                                                Memory.writeInt32(workItemAlt, (workItemExtra));
                                                                Memory.writeInt32(workItemAlt, 4, (resolvedEntity));
                                                                localDataSixth = workItemAlt + 8;
                                                            } else {
                                                                Engine.executeHelperVariant282(localDataFifth, localDataNext);
                                                            }
                                                        }
                                                        workItemFifth = workItemAux;
                                                        result = localDataAux;
                                                        if (result != 0) {
                                                            localDataExtra = result;
                                                            Memory.release(result);
                                                        }
                                                    }
                                                    if (shouldJumpStep32) {
                                                        shouldJumpStep33 = true;
                                                    }
                                                    if (!shouldJumpStep33) {
                                                        if (shouldJumpStep24) {
                                                            shouldJumpStep25 = true;
                                                        }
                                                        if (!shouldJumpStep25) {
                                                            workItemAux = workItemFifth;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep33) {
                                                    shouldJumpStep34 = true;
                                                }
                                                if (!shouldJumpStep34) {
                                                    if (shouldJumpStep25) {
                                                        shouldJumpStep26 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep34) {
                                                shouldJumpStep35 = true;
                                            }
                                            if (!shouldJumpStep35) {
                                                if (shouldJumpStep26) {
                                                    shouldJumpStep27 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep35) {
                                            shouldJumpStep36 = true;
                                        }
                                        if (!shouldJumpStep36) {
                                            if (shouldJumpStep27) {
                                                shouldJumpStep28 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep88) {
                                    shouldJumpStep89 = true;
                                    break;
                                }
                                if (shouldJumpStep36) {
                                    shouldJumpStep37 = true;
                                    break;
                                }
                                if (shouldJumpStep28) {
                                    shouldJumpStep29 = true;
                                    break;
                                }
                                if (shouldJumpStep21) {
                                    shouldJumpStep22 = true;
                                    break;
                                }
                                if (shouldJumpStep14) {
                                    shouldJumpStep15 = true;
                                    break;
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                    break;
                                }
                                workItem = workItemExtra < 8;
                                workItemExtra = (workItemExtra) + 1;
                            } while (workItem);
                            if (shouldJumpStep89) {
                                shouldJumpStep90 = true;
                                break;
                            }
                            if (shouldJumpStep37) {
                                shouldJumpStep38 = true;
                                break;
                            }
                            if (shouldJumpStep29) {
                                shouldJumpStep30 = true;
                                break;
                            }
                            if (shouldJumpStep22) {
                                shouldJumpStep23 = true;
                                break;
                            }
                            if (shouldJumpStep15) {
                                shouldJumpStep16 = true;
                                break;
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                                break;
                            }
                            workItemNext = resolvedEntity < 4;
                            resolvedEntity = (resolvedEntity) + 1;
                        } while (workItemNext);
                        if (shouldJumpStep90) {
                            shouldJumpStep91 = true;
                            break;
                        }
                        if (!shouldJumpStep23) {
                            skipSectionStep17 = Boolean(shouldJumpStep16);
                            if (!skipSectionStep17) {
                                skipSectionEighth = Boolean(shouldJumpSeventh);
                            }
                            if (!skipSectionStep17) {
                                if (!skipSectionEighth) {
                                    if ((workItemAux) != 0) {
                                        result = localDataFifth;
                                        if (((localDataSixth - result) >> 3) >= 2) {
                                            PlantEscapeRoot.processBombardmintStepSecondary();
                                            result = localDataFifth;
                                        }
                                        Memory.writeInt64(zombie, Memory.readInt64(result));
                                        if (result != 0) {
                                            localDataSixth = result;
                                            queryResultNext = Memory.release(result);
                                            result = queryResultNext;
                                        }
                                        return result;
                                    }
                                }
                            }
                            if (!skipSectionStep17) {
                                if (!skipSectionEighth) {
                                    Memory.writeInt32(localDataEighth, (Memory.readInt32((Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)) + 188)));
                                }
                            }
                            if (!skipSectionStep17) {
                                if (!skipSectionEighth) {
                                    Memory.writeInt32(localDataEighth, 4, (Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)));
                                }
                            }
                            if (!skipSectionStep17) {
                                if (!skipSectionEighth) {
                                    result = localDataFifth;
                                }
                            }
                            if (!skipSectionStep17) {
                                if (!skipSectionEighth) {
                                    workItemAux = localData;
                                }
                            }
                            if (!skipSectionStep17) {
                                if (!skipSectionEighth) {
                                    if (result != 0) {
                                        localDataSixth = result;
                                        queryResultNext = Memory.release(result);
                                        return queryResultNext;
                                    }
                                }
                            }
                            if (!skipSectionStep17) {
                                if (!skipSectionEighth) {
                                    return result;
                                }
                            }
                        }
                        if (!skipSectionStep17) {
                            if (!skipSectionEighth) {
                                workItemSixth = 0;
                            }
                        }
                        shouldJumpStep95 = false;
                        if (!skipSectionStep17) {
                            shouldJumpStep94 = false;
                            if (!skipSectionEighth) {
                                if (workItemSeventh == 0) {
                                    shouldJumpStep94 = true;
                                }
                            }
                            if (shouldJumpStep94) {
                                shouldJumpStep95 = true;
                            }
                        }
                        if (shouldJumpStep95) {
                            enterBranchStep96 = true;
                            continue;
                        }
                        break;
                    }
                    skipSectionStep17 = false;
                    shouldJumpStep55 = false;
                    shouldJumpStep68 = false;
                    if (!skipSectionEighth) {
                        shouldJumpStep54 = false;
                        shouldJumpStep67 = false;
                        if (((workItemSeventh.entityFlags) & 1) == 0) {
                            queryResultAlt = workItemSeventh.playSleepOrDisableAnim();
                            shouldJumpStep53 = false;
                            shouldJumpStep66 = false;
                            if ((queryResultAlt & 1) != 0) {
                                workItemAlt = 1;
                                if ((zombie.gridCol) != 0) {
                                    shouldJumpStep53 = true;
                                }
                                shouldJumpStep65 = false;
                                if (!shouldJumpStep53) {
                                    shouldJumpStep65 = true;
                                }
                                if (shouldJumpStep65) {
                                    shouldJumpStep66 = true;
                                }
                            }
                            if (shouldJumpStep66) {
                                shouldJumpStep67 = true;
                            }
                            if (!shouldJumpStep67) {
                                if (shouldJumpStep53) {
                                    shouldJumpStep54 = true;
                                }
                            }
                        }
                        if (shouldJumpStep67) {
                            shouldJumpStep68 = true;
                        }
                        if (!shouldJumpStep68) {
                            if (shouldJumpStep54) {
                                shouldJumpStep55 = true;
                            }
                        }
                    }
                    if (shouldJumpStep68) {
                        enterBranchStep69 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep91) {
                    shouldJumpStep92 = true;
                    break;
                }
                if (shouldJumpStep55) {
                    enterBranchStep56 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep92) {
                shouldJumpStep93 = true;
                break;
            }
            skipSectionEighth = false;
            workItemSixth = (localDataExtra - (workItemFifth + 8)) >> 3;
            if ((localDataExtra - (workItemFifth + 8)) != 0) {
                Memory.move(workItemFifth);
            }
            localDataExtra = workItemFifth + (workItemSixth << 3);
            enterBranchStep39 = true; continue;
            break;
        }
    }

    static getAsPlantAnimRig_EscapeRootSecondary(zombie) {
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        workItem = zombie;
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_EscapeRoot>workItemNext;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantEscapeRoot.processEscapeRootStepSeventh(workItemNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static getAsEffectObject_TargetPlantSecondary(zombie, target) {
        let queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0;
        let queryResult = PlantEscapeRoot.processEscapeRootStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), "escaperoot_targetplant", Memory.readInt32(target), Memory.readInt32(target, 4));
        workItem = queryResult;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<EffectObject_TargetPlant>workItem;
        }
        WeakRef.initEmpty("escaperoot_targetplant");
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.assign((workItem + 288), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        PlantEscapeRoot.updateEscaperootLayer(workItem);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(workItem, 296, (zombie.gridCol));
        entityWeakRefNext = 0;
        localData = 0;
        entityWeakRefNext = 14;
        let queryResultNext = EffectPopAnim.playEffectClip(workItem, entityWeakRefNext, 0);
        result = queryResultNext;
        if ((entityWeakRefNext & 1) != 0) {
            queryResultAlt = Memory.release(localData);
            result = queryResultAlt;
        }
        return result;
    }

    static processEscapeRootStepVariant11(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0;
        Memory.writeInt64(zombie, ObjectTypeDescriptor.ClassDescriptor);
        Memory.writeInt64((zombie + 8), 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        result = zombie;
        workItem = target + 8;
        workItemNext = zombie + 8;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            stepGuard: {
                shouldJumpSecond = false;
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    Memory.writeInt64(zombie, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(zombie, Memory.readBlock128(workItem));
                } else {
                    workItemAlt = Memory.readInt64(target, 16);
                    if (workItemAlt >= -16) break stepGuard;
                    targetX = target.positionX;
                    shouldJumpFirst = false;
                    if (workItemAlt < 23) {
                        Memory.writeUint8(zombie, (workItemAlt << 1));
                        workItemNext = zombie + 1;
                        if (workItemAlt != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                        Memory.writeInt64(zombie, 16, workItemAlt);
                        Memory.writeInt64(zombie, 24, allocatedBuffer);
                        Memory.writeInt64(zombie, 8, (((workItemAlt + 16) & 18446744073709551600) | 1));
                        workItemNext = allocatedBuffer;
                        queryResult = Memory.copy(workItemNext, targetX, workItemAlt);
                        result = queryResult;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt64(zombie, PlantWeights.ClassDescriptor);
                    Memory.writeInt64((zombie + 32), 0);
                    Memory.writeInt64(zombie, 40, 0);
                    Memory.writeInt64(zombie, 48, 0);
                    workItem = target + 32;
                    workItemNext = zombie + 32;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
                    } else {
                        workItemAlt = target.gridCol;
                        if (workItemAlt >= -16) break stepGuardSecond;
                        targetX = target.prevPositionX;
                        if (workItemAlt < 23) {
                            Memory.writeUint8(workItemNext, (workItemAlt << 1));
                            workItemNext = workItemNext + 1;
                            if (workItemAlt != 0) {
                                queryResultNext = Memory.copy(workItemNext, targetX, workItemAlt);
                                result = queryResultNext;
                                Memory.writeUint8(workItemNext + workItemAlt, 0);
                                Memory.writeInt32(zombie, 56, (target.velocityX));
                                return result;
                            }
                            Memory.writeUint8(workItemNext + workItemAlt, 0);
                            Memory.writeInt32(zombie, 56, (target.velocityX));
                            return result;
                        }
                        allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                        Memory.writeInt64(zombie, 40, workItemAlt);
                        Memory.writeInt64(zombie, 48, allocatedBufferNext);
                        Memory.writeInt64(zombie, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                        workItemNext = allocatedBufferNext;
                        queryResultNext = Memory.copy(workItemNext, targetX, workItemAlt);
                        result = queryResultNext;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                    }
                    Memory.writeInt32(zombie, 56, (target.velocityX));
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(zombie);
            }
        }
        RuntimeError.throwLengthError(workItemNext);
    }

    static processPotatomine(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0;
        let entityWeakRef = 0;
        workItemAlt = target;
        typeDirectory = Memory.readInt64(PlantEscapeRoot.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), target);
        workItemAux = queryResult;
        if ((typeDirectory + 16) != workItemAux) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAux + 56));
        } else {
            WeakRef.initEmpty();
        }
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRef);
            result = zombie + 48;
            if (result != (typeDirectory + 232)) {
                Engine.executeHelperVariant85(result, Memory.readInt64(typeDirectory, 232), Memory.readInt64(typeDirectory, 240));
            }
        }
        let workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = Memory.readUint8(target);
        workItemNext = workItemExtra;
        if (workItemNext != 9) {
            if (workItemNext != 16) {
                if (workItemNext == 10) {
                    queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "potatomine", 10);
                    workItemAlt = (((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                    if (queryResultNext != 0) {
                        queryResultAlt = Memory.compare(workItemAlt, "cherrybomb", 10);
                        workItemAlt = (queryResultAlt == 0) << 1;
                        WeakRef.clear(entityWeakRef);
                        return workItemAlt;
                    }
                }
                workItemAlt = 0;
                WeakRef.clear(entityWeakRef);
                return workItemAlt;
            }
            queryResultAux = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "primalpotatomine", 16);
            workItemAlt = queryResultAux == 0;
            WeakRef.clear(entityWeakRef);
            return workItemAlt;
        }
        let queryResultExtra = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "grapeshot", 9);
        workItemAlt = (queryResultExtra == 0) ? 3 : 0;
        WeakRef.clear(entityWeakRef);
        return workItemAlt;
    }

    static processEscapeRootStepVariant12(zombie, target) {
        let computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, queryResult = 0;
        let result = 0, computedMetric = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let entityWeakRef = 0, localData = 0;
        PlantEscapeRoot.processEscapeRootStepVariant9(zombie);
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(zombie + 88);
        resolvedEntityAlt = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        let computedMetricNext = (((zombie.gridCol) - 1) < 3) ? ((zombie.gridCol) + 4) : 4;
        PlantEscapeRoot.processEscapeRootStepFourth((resolvedEntityAlt + 176), 5, computedMetricNext, entityWeakRef);
        resolvedEntityAlt = WeakRef.resolve(entityWeakRef);
        PlantEscapeRoot.processBombardmintStepFourth(resolvedEntityNext, (resolvedEntityAlt + 64));
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        localData = Memory.readInt64(target);
        PlantEscapeRoot.processBombardmintStepVariant10(resolvedEntityNext, localData);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        let queryResultNext = PlantEscapeRoot.processBombardmintStepTertiary(resolvedEntity);
        result = queryResultNext;
        computedMetric = zombie.gridCol;
        if (computedMetric == 2) {
            computedMetricAlt = (Memory.readInt32(target)) - (Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24) + -200.0) * 0.015625));
            computedMetricAux = (Memory.readInt32(target, 4)) - (Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + -160.0) / 76.0));
            Memory.writeFloat32(zombie, 28, (computedMetricAlt << 6));
            Memory.writeFloat32(zombie, 32, (computedMetricAux * 76));
            Memory.writeInt32(zombie, 36, 0);
            computedMetricExtra = PlantEscapeRoot.getEffect_PopAnim(zombie, (computedMetricAlt << 6), (computedMetricAux * 76), 76.0, Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28));
            result = computedMetricExtra;
            computedMetric = zombie.gridCol;
        }
        if ((computedMetric) == 3) {
            computedMetricFifth = (Memory.readInt32(target)) - (Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24) + -200.0) * 0.015625));
            computedMetricSixth = (Memory.readInt32(target, 4)) - (Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + -160.0) / 76.0));
            Memory.writeFloat32(zombie, 28, (computedMetricFifth << 6));
            Memory.writeFloat32(zombie, 32, (computedMetricSixth * 76));
            Memory.writeInt32(zombie, 36, 0);
            computedMetricSeventh = PlantEscapeRoot.processGrapeshotProjectile(zombie, (computedMetricFifth << 6), (computedMetricSixth * 76), 76.0, Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28));
            result = computedMetricSeventh;
        }
        return result;
    }

    static processEscapeRootStepVariant13(zombie) {
        let queryResult = 0, workItemAlt = 0, queryResultNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let props = PlantEscapeRoot.getProps(zombie);
        if ((zombie.positionX) < (Memory.readInt32(props, 460))) {
            Memory.writeInt32(zombie, 24, ((zombie.positionX) + 1));
            PlantEscapeRoot.processEscapeRootStepVariant10(zombie, localData);
            workItem = localDataNext;
            workItemNext = Memory.readInt64(zombie, 8);
            if ((Memory.readInt32(workItemNext, 184)) != workItem) {
                workItemNext = localData;
                localDataAlt = workItemNext;
                queryResult = PlantEscapeRoot.getAsEffectObject_TargetPlantSecondary(zombie, localDataAlt);
                return queryResult;
            }
            workItemAlt = (Memory.readInt32(workItemNext, 188)) != localData;
            workItemNext = localData;
            if (workItemAlt) {
                localDataAlt = workItemNext;
                queryResult = PlantEscapeRoot.getAsEffectObject_TargetPlantSecondary(zombie, localDataAlt);
                return queryResult;
            }
            queryResultNext = PlantEscapeRoot.getAsPlantAnimRig_EscapeRootSecondary(zombie);
            return queryResultNext;
        }
        Memory.writeInt32(zombie, 24, 0);
        resolvedEntity = WeakRef.resolve(zombie + 88);
        PlantEscapeRoot.processBombardmintStepVariant10(resolvedEntity, computedMetric);
        Memory.writeInt32(zombie, 28, 0);
        Memory.writeInt64(zombie, 32, 0);
        let computedMetricNext = zombie.finishPlantFood();
        return computedMetricNext;
    }

    static processEscapeRootStepVariant14(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        PlantEscapeRoot.processPotatomineSecondary(zombie);
        localData = 0;
        localDataFifth = 12;
        WeakRef.copy(entityWeakRef, target);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                    }
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    getAsEffectObject_TargetPlantTertiary() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultEighth = 0, rtClass = 0, rtClassNext = 0, queryResultSlot13 = 0, queryResultExtra = 0, queryResultNinth = 0, queryResultTenth = 0;
        let computedMetric = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemAlt = 0, resolvedEntityAux = 0, resolvedEntityExtra = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataNext = 0, entityWeakRefSixth = 0;
        localData = Memory.readInt32(this.plant + 188);
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.targetPlant, entityWeakRefFifth);
        let isMatch = WeakRef.isNull(entityWeakRefFifth);
        entityWeakRef = this.targetPlant;
        workItemNext = this;
        resolvedEntity = queryResult;
        resolvedEntityAlt = Memory.readInt32(this.plant + 184);
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefFifth);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefFifth);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefFifth);
        resolvedEntityNext = queryResultExtra;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let queryResultFifth = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot86);
        entityWeakRefFifth = resolvedEntity;
        localDataNext = Memory.readInt32(resolvedEntityNext, 184);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        let workItemFifth = resolvedEntity;
        resolvedEntity = Memory.readInt64(queryResultFifth, 8);
        resolvedEntityNext = Memory.readInt32(resolvedEntityNext, 184);
        workItemAlt = workItemFifth;
        resolvedEntityAux = engine.messageRouter;
        resolvedEntityExtra = this.plant;
        workItemAux = Memory.readInt64(queryResultFifth);
        workItemExtra = engine.messageRouter;
        if (workItemAux != resolvedEntity) {
            do {
                workItemAux.registerOrSerializeFields(resolvedEntityExtra, entityWeakRefFifth);
                workItemAux = workItemAux + 48;
            } while (resolvedEntity != workItemAux);
            workItem = Memory.readInt32(resolvedEntityAux, 80);
        }
        Memory.writeInt32(resolvedEntityAux, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntityAux);
        }
        resolvedEntityAux = Memory.readInt64(workItemExtra);
        workItemExtra = resolvedEntityAlt;
        resolvedEntityAlt = localData;
        resolvedEntityAlt = localData;
        resolvedEntityExtra = WeakRef.resolve(entityWeakRef);
        let queryResultSixth = resolvedEntityAux.destroyAndFree(EngineGlobals.staticSlot86);
        entityWeakRefFifth = resolvedEntityAlt;
        localDataNext = workItemExtra;
        Memory.writeInt32(resolvedEntityAux, 80, ((Memory.readInt32(resolvedEntityAux, 80)) + 1));
        workItem = (Memory.readInt32(resolvedEntityAux, 80)) + 1;
        resolvedEntity = Memory.readInt64(queryResultSixth, 8);
        workItemAux = Memory.readInt64(queryResultSixth);
        if (workItemAux != resolvedEntity) {
            do {
                workItemAux.registerOrSerializeFields(resolvedEntityExtra, entityWeakRefFifth);
                workItemAux = workItemAux + 48;
            } while (resolvedEntity != workItemAux);
            workItem = Memory.readInt32(resolvedEntityAux, 80);
        }
        Memory.writeInt32(resolvedEntityAux, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntityAux);
        }
        PlantEscapeRoot.processEscapeRootStepVariant17(this.plant, (workItemAlt), (resolvedEntityNext));
        resolvedEntityAux = WeakRef.resolve(entityWeakRef);
        PlantEscapeRoot.processEscapeRootStepVariant17(resolvedEntityAux, (resolvedEntityAlt), (workItemExtra));
        resolvedEntityAlt = WeakRef.resolve(entityWeakRef);
        resolvedEntityAlt.isActionReadyToFire(0, (((resolvedEntityAlt.gridCol) >> 2) & 1));
        Memory.writeInt32(resolvedEntityAlt, 40, ((resolvedEntityAlt.gridCol) & 4294967291));
        resolvedEntityAlt = WeakRef.resolve(entityWeakRef);
        let queryResultSeventh = PlantEscapeRoot.processEscapeRootStepVariant18(resolvedEntityAlt);
        if ((queryResultSeventh & 1) != 0) {
            queryResultEighth = PlantEscapeRoot.processEscapeRootStepSixth((workItemAlt), (resolvedEntityNext));
            queryResultEighth.isActionReadyToFire(0, (((Memory.readInt32(queryResultEighth, 40)) >> 2) & 1));
            Memory.writeInt32(queryResultEighth, 40, ((Memory.readInt32(queryResultEighth, 40)) & 4294967291));
        }
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        PlantEscapeRoot.processEscapeRootStepVariant20(resolvedEntity, 13);
        resolvedEntityNext = queryResultNinth;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        resolvedEntityAlt = queryResultTenth;
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        let queryResultSlot11 = PlantEscapeRoot.processEscapeRootStepSecondary(resolvedEntity, "escaperoot_targetplant", (resolvedEntityNext), Memory.readInt32(resolvedEntityAlt, 184));
        resolvedEntity = queryResultSlot11;
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<EffectObject_TargetPlant>resolvedEntity;
        }
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        let queryResultSlot12 = resolvedEntityNext.selectActionTarget();
        Memory.writeInt32(resolvedEntity, 28, (queryResultSlot12 + 1));
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefExtra);
        WeakRef.copy(entityWeakRefFifth, entityWeakRefAux);
        WeakRef.assign((resolvedEntity + 288), entityWeakRefFifth);
        WeakRef.clear(entityWeakRefFifth);
        PlantEscapeRoot.updateEscaperootLayer(resolvedEntity);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefExtra);
        computedMetric = "unwrap_quick2";
        EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 0);
        this.isSelected = 0;
        let animRig = Plant.getAnimRig(this.plant);
        resolvedEntity = animRig;
        let workItemSixth = rt_dynamic_cast<PlantAnimRig_EscapeRoot>resolvedEntity;
        Memory.writeUint8(workItemSixth, 1061, 0);
        (workItemSixth).playPlantIdleAnimation();
        Memory.writeInt32(this.plant + 156, 10);
        let animRigNext = Plant.getAnimRig(this.plant);
        resolvedEntity = animRigNext;
        if (resolvedEntity != 0) {
            workItemAlt = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 32);
            if (Memory.readInt64(resolvedEntityAlt, 976) == 0) {
                rtClass = RtClass.create();
                Memory.writeInt64(resolvedEntityAlt, 976, rtClass);
                rtClassNext = PlantAnimRig.getStaticClass();
                rtClass.initializeRtClass("PlantAnimRig_EscapeRoot", rtClassNext, PlantAnimRig_EscapeRoot.createInstance);
                PlantEscapeRoot.registerReflectionVariant6();
            }
            queryResultSlot13 = FunctionPointer.invoke(workItemAlt)(resolvedEntity);
            resolvedEntity = ((queryResultSlot13 & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        computedMetric = "onAnimStoppedCallback";
        PopAnimRig.bindCallbackDelegate(entityWeakRefSixth, entityWeakRefAlt, computedMetric);
        PlantEscapeRoot.processEscapeRootStepSeventh(resolvedEntity, entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initFromObject(entityWeakRefFifth, 0);
        WeakRef.assign(entityWeakRef, entityWeakRefFifth);
        let queryResultSlot14 = WeakRef.clear(entityWeakRefFifth);
        return queryResultSlot14;
    }

    getAsPlantAnimRig_EscapeRootTertiary() {
        let entityWeakRef = {};
        let workItem = 0;
        Memory.writeInt32(this.plant + 156, 11);
        PlantEscapeRoot.processEscapeRootStepVariant20(this.plant, 13);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(this.targetPlant, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        this.isSelected = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        let workItemNext = rt_dynamic_cast<PlantAnimRig_EscapeRoot>workItem;
        Memory.writeUint8(workItemNext, 1061, 0);
        let queryResult = (workItemNext).playPlantIdleAnimation();
        return queryResult;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_EscapeRoot", 1136);
        }
    }

    static processEscapeRootStepVariant15(zombie, target) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        workItem = target;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(workItem, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        queryResult = PlantDusklobber.processDusklobberStepFourth((zombie + 1072), zombie, computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResult = PlantDusklobber.processDusklobberStepFourth((zombie + 1072), zombie, computedMetric);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            queryResult = PlantDusklobber.processDusklobberStepFourth((zombie + 1072), zombie, computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processPotatomineSecondary(zombie) {
        let queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAux = 0;
        localDataAlt = 0;
        workItem = Memory.readInt32(zombie, 1064);
        if (workItem <= 3) {
            switch (Memory.readInt32(PlantEscapeRoot.staticDescriptorPrimary + (workItem << 2)) + PlantEscapeRoot.staticDescriptorPrimary) {
                case 0:
                    {
                        StringUtils.assign(localDataAlt, "potatomine", 10);
                        break;
                    }
                case 1:
                    {
                        StringUtils.assign(localDataAlt, "primalpotatomine", 16);
                        break;
                    }
                case 2:
                    {
                        StringUtils.assign(localDataAlt, "cherrybomb", 10);
                        break;
                    }
                case 3:
                    {
                        StringUtils.assign(localDataAlt, "grapeshot", 9);
                        break;
                    }
                default:
                    break;
            }
        }
        localData = 0;
        localDataNext = 0;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if ((localDataAlt & 1) == 0) {
                localDataNext = localDataAux;
                Memory.writeBlock128(localData, Memory.readBlock128(localDataAlt));
            } else {
                if (workItemNext >= -16) break stepGuard;
                shouldJumpFirst = false;
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, workItemAlt, workItemNext);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                queryResultAlt = PlantEscapeRoot.processEscapeRootStepVariant15(zombie, computedMetric);
                result = queryResultAlt;
                if ((localData & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    result = queryResult;
                }
                if ((localDataAlt & 1) != 0) {
                    queryResultNext = Memory.release(localDataAux);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectObject_TargetPlant", 376);
        }
    }

    static updateEscaperootLayer(zombie) {
        let queryResultAux = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let workItem = 0, workItemNext = 0, queryResult = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, queryResultNext = 0;
        let result = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, targetX = 0, resolvedEntity = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localData = 0;
        localDataNext = 0;
        localData = 20;
        localDataAlt = 29807;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        localDataAux = 0;
        PlantEscapeRoot.processLoDCostumes(localData, localDataFifth, 3);
        workItemNinth = zombie;
        targetX = Memory.readInt64("escaperoot");
        workItemTenth = ThreadRuntime.getThreadLocalStorage();
        localData = 0;
        localDataNext = 0;
        localDataExtra = 0;
        localData = 20;
        localDataAlt = 29807;
        localDataAux = 0;
        let queryResultAlt = PlantEscapeRoot.processEscapeRootStepVariant21(localData);
        workItemSlot14 = queryResultAlt;
        resolvedEntity = WeakRef.resolve(zombie + 288);
        let animRig = Plant.getAnimRig(Memory.readInt64((Memory.readInt64(resolvedEntity, 128)) + 8));
        PlantEscapeRoot.processEscapeRootStepVariant16(localData, (animRig + 1024));
        if (workItemSlot11 != workItemSlot12) {
            do {
                workItemSixth = workItemSixth - workItemSlot13;
                if (workItemSixth == 0) {
                    workItemSeventh = 0;
                } else {
                    workItem = (((Memory.readUint8(workItemSlot11)) & 1) == 0) ? ((Memory.readUint8(workItemSlot11)) >> 1) : Memory.readInt64(workItemSlot11, 8);
                    targetX = workItemSixth >> 3;
                    resolvedEntity = workItem;
                    workItemSlot12 = workItemSlot14;
                    workItemSlot14 = 0;
                    workItemSlot15 = Memory.readUint8(workItemSlot11);
                    workItemSlot16 = workItemSlot11 + 1;
                    stepGuard: {
                        do {
                            workItemNext = (((Memory.readUint8(Memory.readInt64(workItemSlot13 + (workItemSlot14 << 3)) + 64)) & 1) == 0) ? ((Memory.readUint8(Memory.readInt64(workItemSlot13 + (workItemSlot14 << 3)) + 64)) >> 1) : Memory.readInt64((Memory.readInt64(workItemSlot13 + (workItemSlot14 << 3))) + 72);
                            workItemSixth = Memory.readInt64(workItemSlot13 + (workItemSlot14 << 3)) + 64;
                            workItemSeventh = (Memory.readUint8(Memory.readInt64(workItemSlot13 + (workItemSlot14 << 3)) + 64)) >> 1;
                            workItemEighth = Memory.readUint8(Memory.readInt64(workItemSlot13 + (workItemSlot14 << 3)) + 64);
                            workItemTenth = Memory.readInt64(workItemSlot13 + (workItemSlot14 << 3));
                            stepGuardSecond: {
                                if (workItemNext == resolvedEntity) {
                                    result = (((workItemEighth) & 1) != 0) ? Memory.readInt64(workItemTenth, 80) : (workItemSixth + 1);
                                    workItemFifth = (((workItemSlot15) & 1) == 0) ? workItemSlot16 : Memory.readInt64(workItemSlot11, 16);
                                    if (((workItemEighth) & 1) == 0) {
                                        if (resolvedEntity == 0) {
                                            workItemSixth = 1;
                                            workItemSeventh = (workItemTenth.positionZ) == (workItemSlot12);
                                            workItemSlot14 = workItemSlot12;
                                            break stepGuard;
                                        }
                                        workItemSixth = workItemSixth + 1;
                                        workItemSeventh = -workItemSeventh;
                                        do {
                                            if ((Memory.readUint8(workItemSixth)) != (Memory.readUint8(workItemFifth))) break stepGuardSecond;
                                            workItemFifth = workItemFifth + 1;
                                            workItemSixth = workItemSixth + 1;
                                            workItemSeventh = workItemSeventh + 1;
                                        } while (workItemSeventh != 0);
                                        workItemSixth = 1;
                                        workItemSeventh = (workItemTenth.positionZ) == (workItemSlot12);
                                        workItemSlot14 = workItemSlot12;
                                        break stepGuard;
                                    }
                                    if (resolvedEntity == 0) {
                                        workItemSixth = 1;
                                        workItemSeventh = (workItemTenth.positionZ) == (workItemSlot12);
                                        workItemSlot14 = workItemSlot12;
                                        break stepGuard;
                                    }
                                    queryResultAux = Memory.compare(result, workItemFifth, resolvedEntity);
                                    if (queryResultAux == 0) {
                                        workItemSixth = 1;
                                        workItemSeventh = (workItemTenth.positionZ) == (workItemSlot12);
                                        workItemSlot14 = workItemSlot12;
                                        break stepGuard;
                                    }
                                }
                            }
                            workItemSlot14 = workItemSlot14 + 1;
                        } while (targetX > workItemSlot14);
                        workItemSixth = 0;
                        workItemSeventh = 0;
                        workItemSlot14 = workItemSlot12;
                    }
                }
                targetX = workItemSlot11.positionX;
                workItemSlot13 = workItemSlot11 + 32;
                stepGuardThird: {
                    if (targetX != workItemSlot13) {
                        resolvedEntity = (workItemSixth) & (workItemSeventh);
                        repeatStep4: while (true) {
                            queryResult = Engine.executeHelperVariant62(zombie);
                            PopAnimRig.setLayerVisible(queryResult, (targetX + 32), (resolvedEntity));
                            workItemSixth = Memory.readInt64(targetX, 8);
                            shouldJumpFirst = false;
                            if (workItemSixth != 0) {
                                do {
                                    workItemAlt = workItemSixth;
                                    workItemSixth = Memory.readInt64(workItemSixth);
                                    targetX = workItemAlt;
                                } while (targetX != 0);
                                shouldJumpFirst = true;
                            }
                            enterBranchSecond = Boolean(shouldJumpFirst);
                            if (!enterBranchSecond) {
                                workItemSixth = targetX + 16;
                                workItemSeventh = Memory.readInt64(targetX, 16);
                            }
                            shouldJumpThird = false;
                            if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemSixth)) != targetX)) {
                                if (!enterBranchSecond) {
                                    do {
                                        workItemAux = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSixth) + 16)) != Memory.readInt64(workItemSixth);
                                        workItemExtra = workItemSixth;
                                        workItemSixth = Memory.readInt64(workItemSixth) + 16;
                                        targetX = Memory.readInt64(Memory.readInt64(workItemExtra) + 16);
                                    } while (workItemAux);
                                }
                                if (targetX != workItemSlot13) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    break stepGuardThird;
                                }
                            }
                            if (shouldJumpThird) {
                                continue repeatStep4;
                            }
                            targetX = workItemSeventh;
                            if (targetX != workItemSlot13) {
                                continue repeatStep4;
                            }
                            break;
                        }
                    }
                }
                workItemSlot11 = workItemSlot11 + 48;
            } while (workItemSlot11 != workItemSlot12);
        }
        if (workItemSlot11 != 0) {
            if (targetX != workItemSlot11) {
                workItemNinth = targetX;
                do {
                    Engine.executeHelperVariant48((targetX - 24), Memory.readInt64(targetX - 16));
                    workItemNinth = workItemNinth - 48;
                    if (((Memory.readUint8(workItemNinth)) & 1) != 0) {
                        Memory.release(Memory.readInt64(targetX - 32));
                    }
                    targetX = workItemNinth;
                } while (workItemSlot11 != targetX);
                result = localData;
                Memory.release(result);
                result = localDataFifth;
                if (result != 0) {
                    localDataSixth = result;
                    queryResultNext = Memory.release(result);
                    result = queryResultNext;
                }
                return result;
            }
            result = workItemSlot11;
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            localDataSixth = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processEscapeRootStepVariant16(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItem = target;
        stepGuard: {
            if (result != 0) {
                computedMetric = (result >> 4) * 12297829382473034411;
                if (computedMetric >= (384307168202282326)) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (computedMetric * 48)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target, 8);
                computedMetric = Memory.readInt64(target);
                if (computedMetric != workItem) {
                    do {
                        Engine.executeHelperVariant455(result, computedMetric);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 48));
                        result = Memory.readInt64(zombie, 8) + 48;
                        computedMetric = computedMetric + 48;
                    } while (workItem != computedMetric);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processBombardmintStepVariant9(zombie) {
        let result = 0, timeMgr = 0;
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(zombie, 352, (timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0)));
        return timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0);
    }

    static processBombardmintStepVariant10(zombie, target) {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = PlantEscapeRoot.processBombardmintStepVariant11(zombie, computedMetric);
        result = queryResult;
        workItem = Memory.readInt32(target);
        if (localData == workItem) {
            Memory.writeUint8(zombie, 57, (localDataNext != (Memory.readInt32(target, 4))));
            workItemNext = Memory.readInt32(target, 4);
            if (localDataNext != workItemNext) {
                workItemNext = workItemNext << 32;
                Memory.writeInt64(zombie, 60, (workItem | workItemNext));
                return result;
            }
            workItem = -1;
            workItemNext = 18446744069414584320;
            Memory.writeInt64(zombie, 60, (workItem | workItemNext));
            return result;
        }
        Memory.writeUint8(zombie, 57, 1);
        workItemNext = Memory.readInt32(target, 4);
        workItemNext = workItemNext << 32;
        Memory.writeInt64(zombie, 60, (workItem | workItemNext));
        return result;
    }

    static processBombardmintStepVariant11(zombie, outResult) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        resolvedEntityNext = zombie + 48;
        resolvedEntity = WeakRef.resolve(zombie + 48);
        if (resolvedEntity != 0) {
            rtClass = Plant.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, resolvedEntityNext);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        if (resolvedEntityNext != 0) {
            rtClassNext = GridItem.getStaticClass();
            isMatchNext = resolvedEntityNext.isInstanceOf(rtClassNext);
            resolvedEntityNext = ((isMatchNext & 1) != 0) ? resolvedEntityNext : 0;
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if (resolvedEntity != 0) {
            queryResultNext = Engine.executeHelperVariant571(resolvedEntity);
            result = queryResultNext;
            if ((result & 1) == 0) {
                workItem = Memory.readInt32(resolvedEntity, 184);
                workItemNext = Memory.readInt32(resolvedEntity, 188);
                Memory.writeInt32(outResult, (workItemNext));
                Memory.writeInt32(outResult, 4, (workItem));
                return result;
            }
        }
        if (resolvedEntityNext != 0) {
            workItem = Memory.readInt32(resolvedEntityNext, 292);
            workItemNext = resolvedEntityNext.pushStepCount;
        } else {
            workItem = -1;
            workItemNext = -1;
        }
        Memory.writeInt32(outResult, (workItemNext));
        Memory.writeInt32(outResult, 4, (workItem));
        return result;
    }

    static processEscapeRootStepVariant17(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(zombie, 184, context);
        Memory.writeInt32(zombie, 188, target);
        workItem = target;
        workItemNext = context;
        if (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) != 0) {
            Memory.writeFloat32(localData, (((workItem) << 6) + 232));
            Memory.writeFloat32(localDataNext, ((((workItemNext) * 76) + 222) + -10.0));
            zombie.onPlantDamaged(localData, ((((workItemNext) * 76) + 222) + -10.0), (((workItem) << 6) + 232), (((workItemNext) * 76) + 222));
        }
        let queryResult = engine.messageRouter.destroyAndFree(PlantEscapeRoot.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItemAlt = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemAux = engine.messageRouter;
        workItemExtra = Memory.readInt64(queryResult);
        workItemFifth = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemExtra.registerOrSerializeFields(zombie);
                result = queryResultNext;
                workItemExtra = workItemExtra + 48;
            } while (workItemFifth != workItemExtra);
            workItemAlt = Memory.readInt32(workItemAux, 80);
        }
        Memory.writeInt32(workItemAux, 80, ((workItemAlt) - 1));
        if (((workItemAlt) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(workItemAux);
            result = queryResultAlt;
        }
        return result;
    }

    static processEscapeRootStepVariant18(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 408);
        if ((Memory.readUint8(workItem, 6)) != 0) {
            return 1;
        }
        return (Memory.readUint8(workItem, 20)) != 0;
    }

    static processEscapeRootStepVariant19(zombie, target) {
        let workItem = (Memory.readUint8((Memory.readInt64(zombie, 408)) + target)) != 0;
        return workItem;
    }

    static processEscapeRootStepVariant20(zombie, target) {
        Memory.writeFloat64((Memory.readInt64(zombie, 432)) + ((target << 32) >> 28), simd_splat_gpr(Number.MAX_VALUE));
        Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
        Memory.writeUint8((Memory.readInt64(zombie, 408)) + target, 0);
        return Engine.executeHelperVariant579(zombie);
    }

    static processElectricCurrantStepVariant37(zombie) {
        return (Memory.readUint8((Memory.readInt64(zombie, 408)) + 13)) != 0;
    }

    static getStaticClassVariant3() {
        if (!EffectObject._cachedRtClass) {
            EffectObject._cachedRtClass = RtClass.create("EffectObject", PlantFramework.getStaticClass());
            EffectObject.registerReflection();
        }
        return EffectObject._cachedRtClass;
    }

    static registerReflectionVariant8() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectObject", 288);
        }
    }

    static getStaticClassVariant4() {
        if (!GridItemBoardEntityConditionTarget._cachedRtClass) {
            GridItemBoardEntityConditionTarget._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTarget", PlantFramework.getStaticClass());
            GridItemBoardEntityConditionTarget.registerReflection();
        }
        return GridItemBoardEntityConditionTarget._cachedRtClass;
    }

    static processEscapeRootStepVariant21(zombie) {
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant212(zombie);
        let queryResultNext = PlantType.processTypeStepSeventh(queryResult, zombie);
        workItem = queryResultNext;
        if (workItem <= -2) {
            localData = 0;
            localDataNext = 0;
            PlantType.processLoDCostumes(zombie, computedMetric, 3);
            result = localData;
            if (result != localDataNext) {
                workItem = Memory.readInt32(result);
            } else {
                if (result == 0) return (workItem);
            }
            localDataNext = result;
            Memory.release(result);
        }
        return workItem;
    }

    static processLoDCostumes(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0, workItemSlot11 = 0, workItemSlot12 = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let queryResult = Engine.executeHelperVariant143(zombie);
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "LoDCostumes");
        result = queryResultNext;
        workItemSixth = context;
        workItemSeventh = queryResultNext;
        if (((workItemSeventh) & 1) != 0) {
            queryResultAlt = Engine.executeHelperVariant212();
            queryResultAux = Engine.executeHelperVariant697();
            result = queryResultAux;
            workItemSeventh = queryResultAlt;
            workItemEighth = queryResultAux;
            workItemNinth = Memory.readInt64(queryResultAux, 40);
            if (result.gridCol != result.prevPositionX) {
                workItemTenth = zombie + 1;
                do {
                    workItemSlot11 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                    workItemSlot12 = (((workItemNinth.gridCol) & 1) == 0) ? ((workItemNinth.gridCol) >> 1) : Memory.readInt64((workItemNinth + 40) + 8);
                    workItemNext = workItemSlot11;
                    workItemAlt = (Memory.readUint8(zombie)) >> 1;
                    workItemAux = workItemNinth + 40;
                    workItemExtra = Memory.readUint8(zombie);
                    workItemFifth = workItemNinth.gridCol;
                    stepGuardSecond: {
                        if (workItemNext == workItemSlot12) {
                            result = (((workItemExtra) & 1) == 0) ? workItemTenth : Memory.readInt64(zombie, 16);
                            workItem = (((workItemFifth) & 1) != 0) ? workItemNinth.velocityX : (workItemAux + 1);
                            stepGuard: {
                                if (((workItemExtra) & 1) == 0) {
                                    if (workItemNext == 0) break stepGuard;
                                    workItemAlt = -workItemAlt;
                                    workItemAux = workItemTenth;
                                    do {
                                        if ((Memory.readUint8(workItemAux)) != (Memory.readUint8(workItem))) break stepGuardSecond;
                                        workItem = workItem + 1;
                                        workItemAlt = workItemAlt + 1;
                                        workItemAux = workItemAux + 1;
                                    } while (workItemAlt != 0);
                                } else {
                                    if (workItemNext != 0) {
                                        queryResultExtra = Memory.compare();
                                        result = queryResultExtra;
                                        if (result != 0) break stepGuardSecond;
                                    }
                                }
                            }
                            queryResultFifth = Plant.processEntityStepFifth(workItemSeventh, workItemNinth.positionZ);
                            result = queryResultFifth;
                            if ((result & 1) != 0) {
                                if (((Memory.readInt32(workItemNinth, 136)) & (workItemSixth)) != 0) {
                                    workItemAlt = Memory.readInt64(target, 8);
                                    if (workItemAlt < (Memory.readInt64(target, 16))) {
                                        Memory.writeInt64(workItemAlt, workItemNinth);
                                        Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                                    } else {
                                        queryResultSixth = Plant.processEntityStepVariant20(target, computedMetric);
                                        result = queryResultSixth;
                                    }
                                }
                            }
                        }
                    }
                    workItemNinth = workItemNinth + 144;
                } while (workItemNinth != workItemEighth.prevPositionX);
            }
        }
        return result;
    }

    static processEscapeRootStepVariant22(zombie, target) {
        let computedMetric = (Memory.readFloat32(zombie) * Memory.readFloat32(target)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 4));
        let computedMetricNext = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 16));
        let targetX = (Memory.readFloat32(target) * zombie.positionX) + (Memory.readFloat32(target, 4) * zombie.positionY);
        return;
    }

}
