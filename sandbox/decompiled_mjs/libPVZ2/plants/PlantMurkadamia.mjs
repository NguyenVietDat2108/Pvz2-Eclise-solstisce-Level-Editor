/**
 * PlantMurkadamia extends PlantFramework
 * Hierarchy: PlantMurkadamia -> PlantFramework -> RtObject
 */
"use strict";

export class PlantMurkadamia extends PlantFramework {
    constructor() {
        super();
        this.plantfoodShield = null;
        this.murkShield = null;
        this.shadowBoosted = false;
        this.lastDamageReflectedTime = null;
        this.tentacleEffect = null;
        this.isStateFlagActive = false;
        this.stateCounter = 0;
        this.stateCounterSecondary = 0;
        this.stateCounterTertiary = 0;
    }

    getRtClass() {
        if (!PlantMurkadamia._cachedRtClass) {
            PlantMurkadamia._cachedRtClass = RtClass.create("PlantMurkadamia", PlantFramework.getStaticClass());
            PlantMurkadamia.registerReflection();
        }
        return PlantMurkadamia._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantMurkadamia.ClassDescriptor;
        WeakRef.clear(this.tentacleEffect);
        WeakRef.clear(this.murkShield);
        WeakRef.clear(this.plantfoodShield);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantMurkadamia.ClassDescriptor;
        WeakRef.clear(this.tentacleEffect);
        WeakRef.clear(this.murkShield);
        WeakRef.clear(this.plantfoodShield);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultAlt = 0, queryResultSixth = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        let props = this.getProps();
        let animRig = Plant.getAnimRig(this.plant);
        resolvedEntity = props;
        resolvedEntityNext = animRig;
        if (resolvedEntityNext != 0) {
            resolvedEntityNext = rt_dynamic_cast<PlantAnimRig_Murkadamia>resolvedEntityNext;
        }
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntityNext + 8));
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        let queryResult = PlantMurkadamia.getStaticClassVariant4();
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 1);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAlt);
        WeakRef.assign(this.plantfoodShield, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAlt);
        resolvedEntityAlt = queryResultAlt;
        resolvedEntityNext = WeakRef.resolve(this.plantfoodShield);
        Engine.executeHelperVariant412((resolvedEntity + 176), 4, entityWeakRefNext);
        resolvedEntityAux = WeakRef.resolve(entityWeakRefNext);
        let queryResultAux = PlantMurkadamia.getStaticClassVariant3();
        let isMatch = resolvedEntityAux.isInstanceOf(queryResultAux);
        computedMetric = simd_scvtf(Memory.readFloat32((((isMatch & 1) != 0) ? resolvedEntityAux : 0) + 64));
        Memory.writeFloat32(entityWeakRefAlt, computedMetric);
        PlantMurkadamia.processBlockoliStepFifth(resolvedEntityAlt, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
        PlantMurkadamia.processBlockoliStepSixth(resolvedEntityNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = PlantMurkadamia.getStaticClassVariant5();
        let queryResultFifth = Board.createBoardEffect(queryResultExtra, 65, 1);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultFifth + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAlt);
        WeakRef.assign(this.murkShield, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAlt);
        resolvedEntityAlt = queryResultSixth;
        resolvedEntityNext = WeakRef.resolve(this.murkShield);
        Memory.writeFloat32(entityWeakRefExtra, (Memory.readFloat32(resolvedEntity, 460)));
        PlantMurkadamia.processBlockoliStepFifth(resolvedEntityAlt, entityWeakRefExtra);
        resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
        PlantMurkadamia.processMurkadamiaStepVariant9(resolvedEntityAlt, Memory.readFloat32(resolvedEntity, 456), Memory.readFloat32(resolvedEntity, 452));
        resolvedEntity = WeakRef.resolve(resolvedEntityNext);
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefAux);
        PlantMurkadamia.processBlockoliStepSixth(resolvedEntity, entityWeakRefFifth);
        WeakRef.clear(entityWeakRefFifth);
        resolvedEntity = WeakRef.resolve(entityWeakRefAux);
        Memory.writeInt64(resolvedEntity, 1088, this);
        Memory.writeInt32(resolvedEntity, 1096, 1);
        Memory.writeInt64(resolvedEntity, 1104, PlantMurkadamia.staticDescriptorPrimary);
        Memory.writeBlock128(resolvedEntity + 1072, simd_insert_u64(0.0, 0, PlantMurkadamia.staticDescriptorSecondary));
        this.lastDamageReflectedTime = Number.MAX_VALUE;
        this.getAsPlantAnimRig_Murkadamia();
        let queryResultSeventh = WeakRef.clear(entityWeakRefAux);
        return queryResultSeventh;
    }

    getZombieEatSound() {
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Chomp_Soft", 0.0);
        return computedMetric;
    }

    onPlantStateEntered() {
        return this.processMurkadamiaStepTertiary();
    }

    executeMeleeOrSpecialAction() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, animRig = 0, queryResultSixth = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.murkShield, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        timeMgr = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(timeMgr, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    timeMgr = queryResultAux;
                    break stepGuard;
                }
            }
            timeMgr = 0;
        }
        WeakRef.clear(entityWeakRef);
        PlantMurkadamia.processMurkadamiaStepVariant10(timeMgr);
        this.processMurkadamiaStepFourth();
        let queryResultExtra = PlantMurkadamia.processDusklobberStepVariant13(this.plant);
        result = queryResultExtra;
        workItem = queryResultExtra & 1;
        if (this.shadowBoosted != (result & 1)) {
            this.shadowBoosted = workItem;
            if (((result) & 1) != 0) {
                this.processMurkadamiaTentacles();
            } else {
                this.processMurkadamiaStepSixth();
            }
            queryResultFifth = this.getAsPlantAnimRig_Murkadamia();
            result = queryResultFifth;
        }
        computedMetric = this.lastDamageReflectedTime;
        stepGuardSecond: {
            if (computedMetric < Number.MAX_VALUE) {
                timeMgr = TimeManager.getInstance();
                if ((timeMgr.currentTime - computedMetric) < 0.5) {
                    workItem = this.shadowBoosted;
                    if (workItem == 0) break stepGuardSecond;
                    workItem = this.stateCounterSecondary > 0;
                    break stepGuardSecond;
                }
            }
            workItem = 0;
        }
        if (this.isStateFlagActive != (workItem)) {
            this.isStateFlagActive = workItem;
            animRig = Plant.getAnimRig(this.plant);
            timeMgr = animRig;
            if (timeMgr != 0) {
                timeMgr = rt_dynamic_cast<PlantAnimRig_Murkadamia>timeMgr;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (timeMgr + 8));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            timeMgr = WeakRef.resolve(entityWeakRefNext);
            workItemNext = this.isStateFlagActive;
            if ((Memory.readUint8(timeMgr, 1160)) != workItemNext) {
                Memory.writeUint8(timeMgr, 1160, (workItemNext));
                workItem = timeMgr + 588;
                workItemAlt = Memory.readInt32(timeMgr, 588);
                if ((workItemNext) != 0) {
                    if ((workItemAlt) != 2) {
                        Memory.writeFloat64(workItem, 1e-323);
                    }
                    entityWeakRef = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    PopAnimRig.playClipWithCallback(timeMgr, (timeMgr + 1136), 0, entityWeakRef);
                    queryResultSixth = WeakRef.clear(entityWeakRefNext);
                    return queryResultSixth;
                }
                if ((workItemAlt) != 1) {
                    Memory.writeFloat64(workItem, 5e-324);
                }
                timeMgr.playPlantIdleAnimation();
            }
            queryResultSixth = WeakRef.clear(entityWeakRefNext);
            result = queryResultSixth;
        }
        return result;
    }

    canActivatePlantFood() {
        let queryResultExtra = 0, queryResultFifth = 0, entityWeakRef = 0;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let queryResultAux = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultAux, this.plantfoodShield, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = this;
        resolvedEntity = queryResultAux;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultExtra = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultExtra;
                if (result != 0) {
                    queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultFifth;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultSixth = PlantMurkadamia.processBlockoliStepVariant11(resolvedEntity);
        if ((queryResultSixth & 1) != 0) {
            result = 1;
        } else {
            queryResultNext = PlantMurkadamia.processDusklobberStepVariant13(this.plant);
            if ((queryResultNext & 1) != 0) {
                resolvedEntity = WeakRef.resolve(this.murkShield);
                queryResultAlt = PlantMurkadamia.processBlockoliStepVariant11(workItem);
                result = queryResultAlt;
            }
        }
    }

    activatePlantFood() {
        let queryResultExtra = 0, queryResultFifth = 0, queryResult = 0, queryResultAux = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        Engine.executeHelperVariant576(this.plant);
        Memory.writeInt32(this.plant + 156, 5);
        super.activatePlantFood();
        resolvedEntityNext = this.plantfoodShield;
        resolvedEntityAlt = queryResult;
        resolvedEntity = WeakRef.resolve(this.plantfoodShield);
        let queryResultNext = PlantMurkadamia.processBlockoliStepVariant11(resolvedEntityAlt);
        if ((queryResultNext & 1) != 0) {
            resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
            resolvedEntityNext.onPlantDamaged();
        }
        let queryResultAlt = PlantMurkadamia.processDusklobberStepVariant13(this.plant);
        result = queryResultAlt;
        if ((result & 1) != 0) {
            resolvedEntityNext = queryResultAux;
            resolvedEntity = WeakRef.resolve(this.murkShield);
            queryResultExtra = PlantMurkadamia.processBlockoliStepVariant11(resolvedEntityNext);
            result = queryResultExtra;
            if ((result & 1) != 0) {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                queryResultFifth = resolvedEntity.onPlantDamaged();
                result = queryResultFifth;
            }
        }
        return result;
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        return queryResult;
    }

    isShadowPowered() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.plantfoodShield, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                queryResultExtra = PlantMurkadamia.processBlockoliStepVariant9(workItem);
                result = queryResultExtra;
                return (result) & 1;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantMurkadamia.processBlockoliStepVariant9(workItem);
        result = queryResultExtra;
        return (result) & 1;
    }

    queryPlantStatusFlags(targetPlant, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.plantfoodShield, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = targetPlant;
        workItemNext = this.plantfoodShield;
        workItemAlt = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAlt = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(targetPlant, (workItemAlt.positionX));
        let targetX = ObjectIdManager.getInstance(workItemAlt.positionX);
        ObjectIdManager.lookupHandle(targetX, workItemNext, entityWeakRef);
        let isMatchNext = WeakRef.isNull(entityWeakRef);
        workItem = targetX;
        if ((isMatchNext & 1) == 0) {
            queryResultExtra = WeakRef.getTableId(entityWeakRef);
            queryResultFifth = ObjectIdManager.getTable(workItem, queryResultExtra);
            result = queryResultFifth;
            if (result != 0) {
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultSixth;
                queryResultSeventh = WeakRef.clear(entityWeakRef);
                Memory.writeInt32(context, (workItem.positionY));
                return queryResultSeventh;
            }
        }
        workItem = 0;
        queryResultSeventh = WeakRef.clear(entityWeakRef);
        Memory.writeInt32(context, (workItem.positionY));
        return queryResultSeventh;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.murkShield, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = this;
        resolvedEntity = damageInfo;
        workItemAlt = queryResult;
        computedMetricNext = Memory.readFloat32(damageInfo, 8);
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAlt = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRef);
        PlantMurkadamia.processBlockoliStepEighth(workItemAlt, damageInfo, outResult);
        computedMetric = Memory.readFloat32(outResult, 8);
        if (computedMetricNext > computedMetric) {
            if (((Memory.readUint8(damageInfo, 18)) & 5) != 0) {
                this.processMurkadamiaStepFifth(Memory.readInt64(damageInfo), (computedMetricNext - computedMetric));
            }
        }
        resolvedEntity = WeakRef.resolve(this.plantfoodShield);
        PlantMurkadamia.processBlockoliStepEighth(workItemNext, outResult, entityWeakRef);
        PlantMurkadamia.processMurkadamiaStepSecondary(outResult, entityWeakRef);
        if (outResult != 0) {
            workItem = localDataExtra;
            if (workItem != outResult) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (outResult != workItem);
                result = localDataAux;
            } else {
                result = outResult;
            }
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            queryResultExtra = Memory.release(result);
            result = queryResultExtra;
        }
        return result;
    }

    getEffectiveAttackDamage(damageInfo) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.plantfoodShield, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                queryResultExtra = PlantMurkadamia.processBlockoliStepVariant10(workItem, damageInfo);
                result = queryResultExtra;
                if ((result & 1) == 0) {
                queryResultFifth = Engine.executeHelperVariant574(this.plant, 68719476736, 0);
                result = queryResultFifth;
                }
                return result;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantMurkadamia.processBlockoliStepVariant10(workItem, damageInfo);
        result = queryResultExtra;
        if ((result & 1) == 0) {
            queryResultFifth = Engine.executeHelperVariant574(this.plant, 68719476736, 0);
            result = queryResultFifth;
        }
        return result;
    }

    getEffectiveSplashDamage(damageInfo) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.plantfoodShield, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                queryResultExtra = PlantMurkadamia.processMurkadamiaStepSeventh(workItem, damageInfo);
                result = queryResultExtra;
                return (result) & 1;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantMurkadamia.processMurkadamiaStepSeventh(workItem, damageInfo);
        result = queryResultExtra;
        return (result) & 1;
    }

    getCustomStatusEffectInfo(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.murkShield, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = this.murkShield;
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
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (resolvedEntity.positionX > 0.0) {
            resolvedEntity = WeakRef.resolve(workItem);
            Engine.executeHelperVariant725("\nMurkShield %.2f", (workItem.positionX), entityWeakRef);
            queryResultFifth = Engine.executeHelperVariant69(outResult, (((entityWeakRef & 1) == 0) ? (entityWeakRef | 1) : localDataNext), (((entityWeakRef & 1) == 0) ? (entityWeakRef >> 1) : localData));
            result = queryResultFifth;
            if ((entityWeakRef & 1) != 0) {
                queryResultSixth = Memory.release(localDataNext);
                result = queryResultSixth;
            }
        }
        return result;
    }

    static processBoingsettaStep(zombie, target) {
        let queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(zombie, 624, 0);
        result = zombie;
        workItemAux = Memory.readInt64(zombie, 608);
        workItemFifth = target;
        workItemSixth = zombie;
        workItemSeventh = Memory.readInt64(zombie, 600);
        if (Memory.readInt64(result, 608) != Memory.readInt64(result, 600)) {
            workItemEighth = workItemAux;
            do {
                workItemEighth = workItemEighth - 32;
                if (((Memory.readUint8(workItemEighth)) & 1) != 0) {
                    queryResult = Memory.release(Memory.readInt64(workItemAux - 16));
                    result = queryResult;
                }
                workItemAux = workItemEighth;
            } while (workItemSeventh != workItemAux);
        }
        Memory.writeInt64(zombie, 608, workItemSeventh);
        workItemFifth = target + 8;
        workItemSlot11 = Memory.readInt64(target);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (workItemSlot11 != workItemFifth) {
                workItemSixth = zombie + 600;
                workItemTenth = computedMetric | 1;
                shouldJumpThird = false;
                do {
                    localDataNext = 0;
                    localData = 0;
                    workItemAux = workItemSlot11 + 32;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                        localDataNext = Memory.readInt64(workItemAux, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemAux));
                    } else {
                        workItemSeventh = workItemSlot11.gridCol;
                        if (workItemSeventh >= -16) break stepGuard;
                        workItemEighth = workItemSlot11.prevPositionX;
                        shouldJumpFirst = false;
                        if (workItemSeventh < 23) {
                            localData = workItemSeventh << 1;
                            workItemNinth = workItemTenth;
                            if (workItemSeventh != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                            localData = ((workItemSeventh + 16) & 18446744073709551600) | 1;
                            workItemNinth = allocatedBuffer;
                            Memory.copy(workItemNinth, workItemEighth, workItemSeventh);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemNinth + workItemSeventh, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    queryResultAlt = PopAnim.hasLayerOrImage(workItemSixth, computedMetric, workItemSlot11.velocityX);
                    result = queryResultAlt;
                    if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                    }
                    workItemAux = Memory.readInt64(workItemSlot11, 8);
                    stepGuardSecond: {
                        if (workItemAux != 0) {
                            do {
                                workItem = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux);
                                workItemSlot11 = workItem;
                            } while (workItemSlot11 != 0);
                        } else {
                            workItemAux = workItemSlot11 + 16;
                            workItemExtra = Memory.readInt64(workItemSlot11, 16);
                            if (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemSlot11) {
                                do {
                                    workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                    workItemAlt = workItemAux;
                                    workItemAux = Memory.readInt64(workItemAux) + 16;
                                    workItemSlot11 = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                } while (workItemNext);
                                break stepGuardSecond;
                            }
                            workItemSlot11 = workItemExtra;
                        }
                    }
                } while (workItemSlot11 != workItemFifth);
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
        RuntimeError.throwLengthError(computedMetric);
    }

    static processBoingsettaStepSecondary(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemSlot21 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let result = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0;
        let localData = 0;
        localData = context;
        workItemSlot15 = options;
        workItemSlot18 = zombie + 8;
        shouldJumpSeventh = false;
        shouldJumpStep13 = false;
        stepGuard: {
            shouldJumpSixth = false;
            shouldJumpStep12 = false;
            if (workItemSlot18 != target) {
                workItem = (((target.positionZ) & 1) == 0) ? ((target.positionZ) >> 1) : Memory.readInt64((target + 32) + 8);
                workItemNext = (((Memory.readUint8(workItemSlot21)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21)) >> 1) : Memory.readInt64(workItemSlot21, 8);
                workItemSlot14 = target.positionZ;
                workItemSlot16 = workItemNext;
                workItemSlot17 = Memory.readUint8(workItemSlot21);
                workItemSlot19 = target + 32;
                workItemSlot20 = workItem;
                shouldJumpFifth = false;
                shouldJumpStep11 = false;
                enterBranchStep17 = false;
                while (true) {
                    if (enterBranchStep17 || (((workItemSlot20 < workItemSlot16) ? workItemSlot20 : workItemSlot16) != 0)) {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        if (!enterBranchStep18) {
                            queryResult = Memory.compare(((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)), ((((workItemSlot14) & 1) != 0) ? target.prevPositionX : (workItemSlot19 + 1)));
                            result = queryResult;
                            shouldJumpFourth = false;
                            shouldJumpStep10 = false;
                        }
                        if (enterBranchStep18 || (result != 0)) {
                            if (!enterBranchStep18) {
                                if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                            }
                            enterBranchStep17 = false;
                            if (((workItemSlot16 < workItemSlot20) ? workItemSlot16 : workItemSlot20) == 0) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                queryResultNext = Memory.compare(((((workItemSlot14) & 1) != 0) ? target.prevPositionX : (workItemSlot19 + 1)), ((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)));
                                result = queryResultNext;
                                if (result == 0) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        Memory.writeInt64(localData, target);
                                        Memory.writeInt64(options, target);
                                        return workItemSlot15;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                        }
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                    shouldJumpStep16 = false;
                    if (!shouldJumpStep12) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        shouldJumpStep15 = false;
                        if (!shouldJumpSixth) {
                            if (workItemSlot16 >= workItemSlot20) {
                                shouldJumpStep15 = true;
                            }
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        enterBranchStep17 = true;
                        continue;
                    }
                    break;
                }
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
            }
            if (!shouldJumpStep13) {
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
        }
        enterBranchStep14 = Boolean(shouldJumpStep13);
        if (!enterBranchStep14) {
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                workItemSlot15 = Memory.readInt64(target);
                workItemSlot16 = target;
                shouldJumpFirst = false;
                if (Memory.readInt64(zombie) != workItemSlot16) {
                    if (workItemSlot15 != 0) {
                        workItemSlot11 = workItemSlot15;
                        do {
                            workItemAlt = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11, 8);
                            workItemSlot16 = workItemAlt;
                        } while (workItemSlot16 != 0);
                    } else {
                        workItemSlot11 = target;
                        do {
                            workItemAux = Memory.readInt64(Memory.readInt64(workItemSlot11, 16)) == workItemSlot11;
                            workItemExtra = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11, 16);
                            workItemSlot16 = Memory.readInt64(workItemExtra, 16);
                        } while (workItemAux);
                    }
                    workItemFifth = (((Memory.readUint8(workItemSlot21)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21)) >> 1) : Memory.readInt64(workItemSlot21, 8);
                    workItemSixth = (((workItemSlot16.positionZ) & 1) == 0) ? ((workItemSlot16.positionZ) >> 1) : Memory.readInt64((workItemSlot16 + 32) + 8);
                    workItemSlot11 = workItemSlot16 + 32;
                    workItemSlot12 = workItemSlot16.positionZ;
                    workItemSlot13 = Memory.readUint8(workItemSlot21);
                    workItemSlot14 = workItemFifth;
                    workItemSlot17 = workItemSixth;
                    if (((workItemSlot14 < workItemSlot17) ? workItemSlot14 : workItemSlot17) == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultAlt = Memory.compare(((((workItemSlot12) & 1) != 0) ? workItemSlot16.prevPositionX : (workItemSlot11 + 1)), ((((workItemSlot13) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)));
                        result = queryResultAlt;
                        if (result == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            if (((result) & BitUtils.bitMask(31)) == 0) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                        }
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
            }
        }
        do {
            if (!enterBranchStep14) {
                skipSectionStep9 = Boolean(enterBranchEighth);
                if (!skipSectionStep9) {
                    skipSectionThird = Boolean(enterBranchSecond);
                }
                if (!skipSectionStep9) {
                    if (!skipSectionThird) {
                        if (workItemSlot15 != 0) {
                            Memory.writeInt64(localData, workItemSlot16);
                            workItemSlot15 = workItemSlot16 + 8;
                        } else {
                            workItemSlot11 = localData;
                            workItemSlot15 = target;
                            Memory.writeInt64(workItemSlot11, target);
                        }
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionThird) {
                        return workItemSlot15;
                    }
                }
            }
            if (!skipSectionStep9) {
                if (!skipSectionThird) {
                    if (workItemSlot20 >= workItemSlot16) {
                        Memory.writeInt64(localData, target);
                        Memory.writeInt64(options, target);
                        return workItemSlot15;
                    }
                }
            }
            skipSectionStep9 = false;
            if (!skipSectionThird) {
                workItemSlot11 = Memory.readInt64(target, 8);
            }
            if (!skipSectionThird) {
                workItemSlot15 = target + 8;
            }
            if (!skipSectionThird) {
                if (workItemSlot11 != 0) {
                    do {
                        workItemSeventh = workItemSlot11;
                        workItemSlot11 = Memory.readInt64(workItemSlot11);
                        workItemSlot19 = workItemSeventh;
                    } while (workItemSlot19 != 0);
                } else {
                    workItemSlot11 = target + 16;
                    workItemSlot19 = Memory.readInt64(target, 16);
                    if (Memory.readInt64(Memory.readInt64(workItemSlot11)) != target) {
                        do {
                            workItemEighth = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot11) + 16)) != Memory.readInt64(workItemSlot11);
                            workItemNinth = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11) + 16;
                            workItemSlot19 = Memory.readInt64(Memory.readInt64(workItemNinth) + 16);
                        } while (workItemEighth);
                    }
                }
            }
            if (!skipSectionThird) {
                if (workItemSlot19 != workItemSlot18) {
                    workItemTenth = (((workItemSlot19.positionZ) & 1) == 0) ? ((workItemSlot19.positionZ) >> 1) : Memory.readInt64((workItemSlot19 + 32) + 8);
                    workItemSlot11 = workItemSlot19 + 32;
                    workItemSlot12 = workItemSlot19.positionZ;
                    workItemSlot14 = workItemTenth;
                    if (((workItemSlot14 < workItemSlot16) ? workItemSlot14 : workItemSlot16) != 0) {
                        queryResultAux = Memory.compare(((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)), ((((workItemSlot12) & 1) != 0) ? workItemSlot19.prevPositionX : (workItemSlot11 + 1)));
                        result = queryResultAux;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) == 0) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                            if (Memory.readInt64(target, 8) != 0) {
                                Memory.writeInt64(localData, workItemSlot19);
                                return workItemSlot19;
                            }
                            workItemSlot11 = localData;
                            Memory.writeInt64(workItemSlot11, target);
                            return workItemSlot15;
                        }
                    }
                    if (workItemSlot16 >= workItemSlot14) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                }
            }
            if (!skipSectionThird) {
                if (Memory.readInt64(target, 8) != 0) {
                    Memory.writeInt64(localData, workItemSlot19);
                    return workItemSlot19;
                }
            }
            if (!skipSectionThird) {
                workItemSlot11 = localData;
            }
            if (!skipSectionThird) {
                Memory.writeInt64(workItemSlot11, target);
            }
            if (!skipSectionThird) {
                return workItemSlot15;
            }
            skipSectionThird = false;
        } while (workItemSlot17 < workItemSlot14);
        return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
    }

    static processBoingsettaStepTertiary(zombie, target, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let allocatedBuffer = Memory.allocate(64);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        result = allocatedBuffer + 32;
        workItem = allocatedBuffer;
        stepGuard: {
            if (((Memory.readUint8(target)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(target, 16));
                Memory.writeBlock128(result, Memory.readBlock128(target));
            } else {
                workItemNext = Memory.readInt64(target, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemNext < 23) {
                    Memory.writeUint8(workItem, 32, (workItemNext << 1));
                    workItemAux = workItem + 33;
                    if (workItemNext != 0) {
                        queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                        result = queryResult;
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        Memory.writeUint8(outResult, 16, 1);
                        Memory.writeInt32(workItem, 56, (target.positionX));
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    Memory.writeUint8(outResult, 16, 1);
                    Memory.writeInt32(workItem, 56, (target.positionX));
                    return result;
                }
                allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(workItem, 40, workItemNext);
                Memory.writeInt64(workItem, 48, allocatedBufferNext);
                Memory.writeInt64(workItem, 32, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItemAux = allocatedBufferNext;
                queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                result = queryResult;
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            Memory.writeUint8(outResult, 16, 1);
            Memory.writeInt32(workItem, 56, (target.positionX));
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processTieredExplosions(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, resolvedEntityNext = 0, queryResultAux = 0, isMatch = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemExtra = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = Engine.executeHelperVariant683(zombie);
        workItemAlt = zombie;
        stepGuardSecond: {
            stepGuard: {
                if ((queryResult & 1) != 0) {
                    queryResultNext = Engine.executeHelperVariant143();
                    queryResultAlt = Engine.executeHelperVariant144(queryResultNext, "TieredExplosions");
                    resolvedEntity = queryResultAlt;
                    if (((resolvedEntity) & 1) != 0) {
                        resolvedEntity = Memory.readInt64(PlantMurkadamia.staticDescriptorPrimary);
                        if (resolvedEntity == 0) {
                            Memory.allocate(144);
                            Engine.executeHelperVariant685();
                            resolvedEntity = Memory.readInt64(workItemAux, 1912);
                        }
                        WeakRef.initEmpty("TieredExplosions");
                        WeakRef.copyAssign(entityWeakRef, (zombie + 272));
                        PlantMurkadamia.processBombardmintStepVariant12(resolvedEntity, entityWeakRef, entityWeakRefAlt);
                        WeakRef.clear(entityWeakRef);
                        resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                        if ((resolvedEntityNext & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                            if (resolvedEntity != 0) {
                                queryResultAux = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultAux, entityWeakRefAlt, entityWeakRefNext);
                                isMatch = WeakRef.isNull(entityWeakRefNext);
                                workItemAlt = queryResultAux;
                                resolvedEntity = Memory.readInt32(zombie, 300);
                                if ((isMatch & 1) != 0) break stepGuard;
                                queryResultExtra = WeakRef.getTableId(entityWeakRefNext);
                                queryResultFifth = ObjectIdManager.getTable(workItemAlt, queryResultExtra);
                                result = queryResultFifth;
                                if (result == 0) break stepGuard;
                                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                workItemAlt = queryResultSixth;
                                break stepGuardSecond;
                            }
                        }
                        WeakRef.clear(entityWeakRefAlt);
                    }
                }
                return 0;
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        workItem = workItemAlt.positionZ;
        workItemNext = workItemAlt.gridCol - workItemAlt.positionZ;
        if ((workItemAlt.gridCol - workItem) != 0) {
            workItemExtra = ((workItemNext >> 2) > resolvedEntity) ? (resolvedEntity) : ((workItemNext >> 2) - 1);
            workItemAlt = (Memory.readInt32(workItem + (workItemExtra << 2))) - 1;
        } else {
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        return workItemAlt;
    }

    static plant_GetAnimRig(zombie, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 280), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                WeakRef.initEmpty(outResult);
                queryResultExtra = WeakRef.copyAssign(outResult, (workItem + 80));
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(outResult);
        queryResultExtra = WeakRef.copyAssign(outResult, (workItem + 80));
        return queryResultExtra;
    }

    static processMurkadamiaStep(zombie, target, context) {
        let computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, queryResult = 0;
        let result = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        result = zombie;
        workItemSlot11 = target + 8;
        workItemSlot15 = Memory.readInt64(target);
        shouldJumpThird = false;
        shouldJumpSixth = false;
        enterBranchStep9 = false;
        while (true) {
            if (enterBranchStep9 || (workItemSlot11 != workItemSlot15)) {
                enterBranchStep10 = Boolean(enterBranchStep9);
                if (!enterBranchStep10) {
                    workItemSlot14 = context + 1;
                }
                do {
                    if (!enterBranchStep10) {
                        workItem = (((workItemSlot15.positionZ) & 1) == 0) ? ((workItemSlot15.positionZ) >> 1) : Memory.readInt64((workItemSlot15 + 32) + 8);
                    }
                    if (!enterBranchStep10) {
                        workItemNext = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                    }
                    if (!enterBranchStep10) {
                        workItemSixth = workItem;
                    }
                    if (!enterBranchStep10) {
                        workItemSeventh = workItemSlot15 + 32;
                    }
                    if (!enterBranchStep10) {
                        workItemEighth = workItemSlot15.positionZ;
                    }
                    if (!enterBranchStep10) {
                        workItemNinth = (workItemSlot15.positionZ) >> 1;
                    }
                    if (!enterBranchStep10) {
                        workItemTenth = Memory.readUint8(context);
                    }
                    if (!enterBranchStep10) {
                        shouldJumpSecond = false;
                    }
                    if (!enterBranchStep10) {
                        shouldJumpFifth = false;
                    }
                    if (!enterBranchStep10) {
                        if (workItemSixth == workItemNext) {
                            result = (((workItemEighth) & 1) != 0) ? workItemSlot15.prevPositionX : (workItemSeventh + 1);
                            workItemFifth = (((workItemTenth) & 1) == 0) ? workItemSlot14 : Memory.readInt64(context, 16);
                            if (((workItemEighth) & 1) != 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (workItemSixth == 0) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    workItemSeventh = workItemSeventh + 1;
                                    workItemEighth = -workItemNinth;
                                    do {
                                        shouldJumpFirst = false;
                                        shouldJumpStep12 = false;
                                        if ((Memory.readUint8(workItemSeventh)) == (Memory.readUint8(workItemFifth))) {
                                            workItemFifth = workItemFifth + 1;
                                            workItemSeventh = workItemSeventh + 1;
                                            workItemEighth = workItemEighth + 1;
                                            if (workItemEighth != 0) {
                                                shouldJumpStep12 = true;
                                            }
                                            if (!shouldJumpStep12) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    } while (shouldJumpStep12);
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchStep10) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    shouldJumpStep15 = false;
                    if (enterBranchStep10 || (!shouldJumpSixth)) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        shouldJumpStep14 = false;
                        if (enterBranchStep11 || (!shouldJumpThird)) {
                            if (!enterBranchStep11) {
                                workItemSlot12 = 0;
                            }
                            enterBranchStep9 = false;
                            workItemSlot13 = workItemSlot15.velocityX;
                            workItemSlot16 = workItemSlot15.velocityZ;
                            if (workItemSlot13 != workItemSlot16) {
                                do {
                                    computedMetric = Engine.executeHelperVariant790(Memory.readInt64((zombie.positionZ) + 96), workItemSlot13, (workItemSlot12));
                                    result = computedMetric;
                                    workItemSlot13 = workItemSlot13 + 24;
                                } while (workItemSlot16 != workItemSlot13);
                            }
                            workItemSeventh = Memory.readInt64(workItemSlot15, 8);
                            shouldJumpSeventh = false;
                            if (workItemSeventh != 0) {
                                do {
                                    workItemAlt = workItemSeventh;
                                    workItemSeventh = Memory.readInt64(workItemSeventh);
                                    workItemSlot15 = workItemAlt;
                                } while (workItemSlot15 != 0);
                                shouldJumpSeventh = true;
                            }
                            enterBranchEighth = Boolean(shouldJumpSeventh);
                            if (!enterBranchEighth) {
                                workItemSeventh = workItemSlot15 + 16;
                                workItemEighth = Memory.readInt64(workItemSlot15, 16);
                            }
                            shouldJumpStep13 = false;
                            if (enterBranchEighth || (Memory.readInt64(Memory.readInt64(workItemSeventh)) != workItemSlot15)) {
                                if (!enterBranchEighth) {
                                    do {
                                        workItemAux = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSeventh) + 16)) != Memory.readInt64(workItemSeventh);
                                        workItemExtra = workItemSeventh;
                                        workItemSeventh = Memory.readInt64(workItemSeventh) + 16;
                                        workItemSlot15 = Memory.readInt64(Memory.readInt64(workItemExtra) + 16);
                                    } while (workItemAux);
                                }
                                if (target != workItemSlot15) {
                                    shouldJumpStep13 = true;
                                }
                                if (!shouldJumpStep13) {
                                    return result;
                                }
                            }
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                            if (!shouldJumpStep14) {
                                workItemSlot15 = workItemEighth;
                                if (target != workItemSlot15) {
                                    shouldJumpStep14 = true;
                                }
                            }
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpSixth) {
                enterBranchFourth = Boolean(shouldJumpThird);
                if (!enterBranchFourth) {
                    return result;
                }
            }
            if (!enterBranchFourth && (workItemSixth != 0)) {
                queryResult = Memory.compare();
                result = queryResult;
                workItemSlot12 = queryResult == 0;
            } else {
                workItemSlot12 = 1;
            }
            enterBranchStep9 = true; continue;
            break;
        }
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

    static processElectricCurrantStepFourth(zombie, target, context, options) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 40), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(zombie, 56, options);
        Memory.writeInt64(zombie, 48, Memory.readInt64(context));
        Memory.writeInt32(zombie, 16, ((Memory.readInt32(zombie, 16)) | 2));
        return queryResult;
    }

    static processMurkadamiaStepSecondary(zombie, target) {
        let shouldJumpFirst = false;
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0, workItemExtra = 0;
        Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        targetX = zombie.positionX;
        workItemNext = target + 24;
        workItemAlt = zombie + 24;
        if (targetX != 0) {
            Memory.writeInt64(zombie, 32, targetX);
            Memory.release(targetX);
            Memory.writeInt64(zombie, 0);
            Memory.writeInt64(zombie, 8, 0);
            Memory.writeInt64(zombie, 16, 0);
        }
        Memory.writeInt64(zombie, 24, target.positionX);
        Memory.writeInt64(zombie, 32, target.positionZ);
        Memory.writeInt64(zombie, 40, target.gridCol);
        Memory.writeInt64(workItemNext, 8, 0);
        Memory.writeInt64(workItemNext, 16, 0);
        Memory.writeInt64(workItemNext, 0);
        targetX = zombie.prevPositionX;
        workItemNext = target + 48;
        workItemAlt = zombie + 48;
        if (targetX != 0) {
            Memory.writeInt64(zombie, 56, targetX);
            Memory.release(targetX);
            Memory.writeInt64(workItemAlt, 0);
            Memory.writeInt64(workItemAlt, 8, 0);
            Memory.writeInt64(workItemAlt, 16, 0);
        }
        Memory.writeInt64(zombie, 48, target.prevPositionX);
        Memory.writeInt64(zombie, 56, target.velocityX);
        Memory.writeInt64(zombie, 64, target.velocityZ);
        Memory.writeInt64(workItemNext, 8, 0);
        Memory.writeInt64(workItemNext, 16, 0);
        Memory.writeInt64(workItemNext, 0);
        targetX = zombie.maxBaseHealth;
        workItemNext = target + 72;
        workItemAlt = zombie + 72;
        if (targetX != 0) {
            Memory.writeInt64(zombie, 80, targetX);
            Memory.release(targetX);
            Memory.writeInt64(workItemAlt, 0);
            Memory.writeInt64(workItemAlt, 8, 0);
            Memory.writeInt64(workItemAlt, 16, 0);
        }
        Memory.writeInt64(zombie, 72, target.maxBaseHealth);
        Memory.writeInt64(zombie, 80, Memory.readInt64(target, 80));
        Memory.writeInt64(zombie, 88, target.renderScale);
        Memory.writeInt64(workItemNext, 8, 0);
        Memory.writeInt64(workItemNext, 16, 0);
        Memory.writeInt64(workItemNext, 0);
        workItemNext = target + 96;
        workItemAux = zombie + 96;
        computedMetric = zombie.facingDirection;
        shouldJumpFirst = false;
        if (Memory.readInt64(workItemAux) != 0) {
            workItem = Memory.readInt64(zombie, 104);
            workItemAlt = zombie + 104;
            if (workItem == computedMetric) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemExtra;
                } while (computedMetric != workItem);
                targetX = Memory.readInt64(workItemAux);
            }
        } else {
            workItemAlt = zombie + 104;
            Memory.writeInt64(zombie, 96, target.facingDirection);
            Memory.writeInt64(workItemAlt, Memory.readInt64(target, 104));
            Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
            Memory.writeInt64(workItemNext, 8, 0);
            Memory.writeInt64(workItemNext, 16, 0);
            Memory.writeInt64(workItemNext, 0);
            Memory.writeInt32(zombie, 120, (Memory.readInt32(target, 120)));
            return zombie;
            targetX = computedMetric;
        }
        Memory.writeInt64(workItemAlt, computedMetric);
        Memory.release(targetX);
        Memory.writeInt64(workItemAux, 0);
        Memory.writeInt64(workItemAux, 8, 0);
        Memory.writeInt64(workItemAux, 16, 0);
        Memory.writeInt64(zombie, 96, target.facingDirection);
        Memory.writeInt64(workItemAlt, Memory.readInt64(target, 104));
        Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
        Memory.writeInt64(workItemNext, 8, 0);
        Memory.writeInt64(workItemNext, 16, 0);
        Memory.writeInt64(workItemNext, 0);
        Memory.writeInt32(zombie, 120, (Memory.readInt32(target, 120)));
        return zombie;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 216);
        }
    }

    static getAsEffectObjectAnimSequencePropertySheet(zombie) {
        let queryResultAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        Plant.getAnimRig(zombie, entityWeakRef);
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<EffectObjectAnimSequencePropertySheet>workItemNext;
        }
        WeakRef.clear(entityWeakRef);
        localData = 0;
        localDataNext = 0;
        let computedMetric = ((Memory.readInt64(workItemNext, 200) - Memory.readInt64(workItemNext, 192)) >> 3) * 2863311531;
        let workItemAlt = ((computedMetric - 1) > (resolvedEntity)) ? (resolvedEntity) : (computedMetric - 1);
        let computedMetricNext = Memory.readInt64((Memory.readInt64(workItemNext, 192) + ((((resolvedEntity) > 0) ? workItemAlt : 0) * 24)) + 8);
        let computedMetricAlt = Memory.readInt64(Memory.readInt64(workItemNext, 192) + ((((resolvedEntity) > 0) ? workItemAlt : 0) * 24)) == computedMetricNext;
        resolvedEntity = Memory.readInt64(Memory.readInt64(workItemNext, 192) + ((((resolvedEntity) > 0) ? workItemAlt : 0) * 24));
        workItemNext = computedMetricNext;
        if (!computedMetricAlt) {
            do {
                Engine.executeHelperVariant537(localDataNext, resolvedEntity, 0);
                resolvedEntity = resolvedEntity + 24;
            } while (workItemNext != resolvedEntity);
        }
        Engine.executeHelperVariant540(zombie, localDataNext);
        let queryResultNext = Engine.executeHelperVariant371(zombie, 0);
        result = queryResultNext;
        if (zombie != 0) {
            workItem = localData;
            if (workItem != zombie) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 32;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = resolvedEntity;
                } while (zombie != workItem);
                result = localDataNext;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = zombie;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MurkadamiaProps", 552);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantMurkadamia", 64);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<MurkadamiaProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getAsPlantAnimRig_Murkadamia() {
        let queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        let props = this.getProps();
        localDataNext = 0;
        localData = 0;
        let queryResult = PlantMurkadamia.processDusklobberStepVariant13(this.plant);
        workItem = props;
        workItemNext = this;
        if ((queryResult & 1) != 0) {
            StringUtils.assign(computedMetric, "MurkBoostedLayers", 17);
        } else {
            StringUtils.assign(computedMetric, "MurkUnboostedLayers", 19);
        }
        let animRig = Plant.getAnimRig(this.plant);
        workItemNext = animRig;
        if (workItemNext != 0) {
            result = rt_dynamic_cast<PlantAnimRig_Murkadamia>workItemNext;
            queryResultNext = PlantMurkadamia.processMurkadamiaStep(result, (workItem + 528), computedMetric);
            result = queryResultNext;
            if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
            }
            return result;
        }
        result = 0;
        queryResultNext = PlantMurkadamia.processMurkadamiaStep(result, (workItem + 528), computedMetric);
        result = queryResultNext;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        return result;
    }

    processMurkadamiaStepTertiary() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.tentacleEffect);
        result = isMatch;
        workItem = this.tentacleEffect;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = Board.attachEffectToEntity(resolvedEntity);
            result = queryResult;
        }
        return result;
    }

    processMurkadamiaStepFourth() {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, workItemAux = 0, queryResultEighth = 0, queryResultExtra = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, skipSectionSecond = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        this.getProps();
        workItemNext = this.murkShield;
        workItemAlt = queryResultExtra;
        resolvedEntity = WeakRef.resolve(this.murkShield);
        shouldJumpFirst = false;
        if (workItemAlt.positionX > 1.0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, workItemNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItemAlt = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultFifth = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultFifth;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultSixth;
                    WeakRef.clear(entityWeakRef);
                    queryResultAlt = PlantMurkadamia.processMurkadamiaStepEighth(workItemNext);
                    workItemNext = 3 - queryResultAlt;
                }
            }
        } else {
            workItemNext = 0;
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        repeatStep3: while (true) {
            if (!skipSectionSecond) {
                queryResultSeventh = this.executePlantAction(-1, -1, 0);
            }
            if (!skipSectionSecond) {
            }
            if (!skipSectionSecond) {
                workItemAux = ((Memory.readFloat32(this.plant + 164) / queryResultSeventh) <= Memory.readFloat32(resolvedEntity, 472)) ? 2 : (0 + 1);
            }
            if (!skipSectionSecond) {
                result = queryResultSeventh;
            }
            if (!skipSectionSecond) {
                resolvedEntity = workItemAux;
            }
            if (!skipSectionSecond) {
                if ((workItemNext) >= 1) {
                    queryResultAux = PlantMurkadamia.processTieredExplosions(this.plant);
                    result = queryResultAux;
                    workItem = queryResultAux + 1;
                } else {
                    workItem = 0;
                }
            }
            if (!skipSectionSecond) {
                if (this.stateCounter == (workItem)) {
                    if (this.stateCounterSecondary == (workItemNext)) {
                        if (this.stateCounterTertiary == (resolvedEntity)) return result;
                    }
                }
            }
            if (!skipSectionSecond) {
                this.stateCounter = workItem;
            }
            if (!skipSectionSecond) {
                this.stateCounterSecondary = workItemNext;
            }
            if (!skipSectionSecond) {
                this.stateCounterTertiary = resolvedEntity;
            }
            if (!skipSectionSecond) {
                queryResultEighth = this.getAsPlantAnimRig_MurkadamiaSecondary();
            }
            if (!skipSectionSecond) {
                result = queryResultEighth;
            }
            if (!skipSectionSecond) {
                return result;
            }
            skipSectionSecond = false;
            workItemNext = 0;
            WeakRef.clear(entityWeakRef);
            queryResultAlt = PlantMurkadamia.processMurkadamiaStepEighth(workItemNext);
            workItemNext = 3 - queryResultAlt;
            continue repeatStep3;
            break;
        }
    }

    processMurkadamiaStepFifth(target, duration) {
        let rtClass = 0, isMatch = 0, props = 0, queryResult = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = this;
        timeMgr = target;
        if (timeMgr != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) != 0) {
                props = this.getProps();
                Memory.fill((localDataSixth + 24), 0, 100, localDataSixth);
                Memory.writeFloat32(localData, (Memory.readFloat32(props, 468) * duration));
                localDataSixth = this.plant;
                target.onAttackAnimationComplete(localDataSixth);
                timeMgr = TimeManager.getInstance();
                this.lastDamageReflectedTime = BitUtils.toInt32Bits(timeMgr.curTime);
                if (this != 0) {
                    workItem = localDataFifth;
                    if (workItem != this) {
                        timeMgr = workItem;
                        do {
                            timeMgr = timeMgr - 24;
                            if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = timeMgr;
                        } while (this != workItem);
                        result = localDataExtra;
                    } else {
                        result = this;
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
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
            }
        }
        return result;
    }

    static getAsPlantAnimRig_MurkadamiaSecondary(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, animRig = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, allocatedBufferExtra = 0;
        let result = 0, computedMetric = 0, workItemAux = 0, resolvedEntity = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, entityWeakRefNext = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        localDataTenth = 0;
        localDataSlot11 = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        computedMetric = zombie.prevPositionY;
        resolvedEntity = zombie;
        computedMetricNext = zombie.velocityX;
        computedMetricAlt = zombie.prevPositionX;
        workItemSeventh = localDataNinth + 8;
        workItemEighth = entityWeakRefNext;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        if (computedMetric != 0) {
            shouldJumpFirst = false;
            shouldJumpFifth = false;
            shouldJumpStep9 = false;
            if ((computedMetricAlt) != 0) {
                Engine.executeHelperVariant725("nutdamage%d_murkdamage%d_tier%d_idle", (computedMetricNext), (4 - (computedMetric)), (computedMetricAlt), entityWeakRefNext);
                queryResult = Engine.executeHelperVariant7(localDataNinth, localDataSlot13, entityWeakRefNext);
                workItemExtra = 4 - (computedMetric);
                workItemFifth = Memory.readInt64(queryResult);
                workItemSixth = queryResult;
                if (workItemFifth != 0) {
                    shouldJumpFirst = true;
                }
                shouldJumpFourth = false;
                shouldJumpEighth = false;
                if (!shouldJumpFirst) {
                    allocatedBuffer = Memory.allocate(64);
                    localDataSlot14 = 0;
                    localDataSlot15 = 0;
                    entityWeakRefNext = 0;
                    Memory.writeInt32(allocatedBuffer, 56, 0);
                    Memory.writeInt64(allocatedBuffer, 0);
                    Memory.writeInt64(allocatedBuffer, 8, 0);
                    Memory.writeInt64(allocatedBuffer, 48, localDataSlot15);
                    Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(workItemEighth));
                    Memory.writeInt64(allocatedBuffer, 16, localDataSlot13);
                    Memory.writeInt64(workItemSixth, allocatedBuffer);
                    computedMetric = Memory.readInt64(localDataNinth);
                    workItemFifth = allocatedBuffer;
                    if (computedMetric == 0) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        localDataNinth = computedMetric;
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
            }
        }
        skipSectionStep11 = Boolean(shouldJumpStep10);
        if (!skipSectionStep11) {
            skipSectionSeventh = Boolean(shouldJumpSixth);
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                skipSectionThird = Boolean(shouldJumpSecond);
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    Engine.executeHelperVariant725("nutdamage%d_murknone_idle", (computedMetricNext), entityWeakRefNext);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    queryResultNext = Engine.executeHelperVariant7(localDataNinth, localDataSlot13, entityWeakRefNext);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    computedMetricAlt = Memory.readInt64(queryResultNext);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    workItemExtra = queryResultNext;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    if (computedMetricAlt == 0) {
                        allocatedBufferNext = Memory.allocate(64);
                        localDataSlot14 = 0;
                        localDataSlot15 = 0;
                        entityWeakRefNext = 0;
                        Memory.writeInt32(allocatedBufferNext, 56, 0);
                        Memory.writeInt64(allocatedBufferNext, 0);
                        Memory.writeInt64(allocatedBufferNext, 8, 0);
                        Memory.writeInt64(allocatedBufferNext, 48, localDataSlot15);
                        Memory.writeBlock128(allocatedBufferNext + 32, Memory.readBlock128(workItemEighth));
                        Memory.writeInt64(allocatedBufferNext, 16, localDataSlot13);
                        Memory.writeInt64(workItemExtra, allocatedBufferNext);
                        computedMetric = Memory.readInt64(localDataNinth);
                        computedMetricAlt = allocatedBufferNext;
                        if (computedMetric != 0) {
                            localDataNinth = computedMetric;
                        }
                        Engine.executeHelperVariant5(localDataTenth);
                        localDataSlot11 = localDataSlot11 + 1;
                    }
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    Memory.writeInt32(computedMetricAlt, 56, 10);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    Engine.executeHelperVariant725("nutdamage%d_murknone_idle_02", (computedMetricNext), entityWeakRefNext);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    queryResultAlt = Engine.executeHelperVariant7(localDataNinth, localDataSlot13, entityWeakRefNext);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    computedMetricAlt = Memory.readInt64(queryResultAlt);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    workItemExtra = queryResultAlt;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    if (computedMetricAlt == 0) {
                        allocatedBufferAlt = Memory.allocate(64);
                        localDataSlot14 = 0;
                        localDataSlot15 = 0;
                        entityWeakRefNext = 0;
                        Memory.writeInt32(allocatedBufferAlt, 56, 0);
                        Memory.writeInt64(allocatedBufferAlt, 0);
                        Memory.writeInt64(allocatedBufferAlt, 8, 0);
                        Memory.writeInt64(allocatedBufferAlt, 48, localDataSlot15);
                        Memory.writeBlock128(allocatedBufferAlt + 32, Memory.readBlock128(workItemEighth));
                        Memory.writeInt64(allocatedBufferAlt, 16, localDataSlot13);
                        Memory.writeInt64(workItemExtra, allocatedBufferAlt);
                        computedMetric = Memory.readInt64(localDataNinth);
                        computedMetricAlt = allocatedBufferAlt;
                        if (computedMetric != 0) {
                            localDataNinth = computedMetric;
                        }
                        Engine.executeHelperVariant5(localDataTenth);
                        localDataSlot11 = localDataSlot11 + 1;
                    }
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    Memory.writeInt32(computedMetricAlt, 56, 1);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    Engine.executeHelperVariant725("nutdamage%d_murknone_idle_03", (computedMetricNext), entityWeakRefNext);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    queryResultAux = Engine.executeHelperVariant7(localDataNinth, localDataSlot13, entityWeakRefNext);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    computedMetricNext = Memory.readInt64(queryResultAux);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    computedMetricAlt = queryResultAux;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    if (computedMetricNext == 0) {
                        allocatedBufferAux = Memory.allocate(64);
                        localDataSlot14 = 0;
                        localDataSlot15 = 0;
                        entityWeakRefNext = 0;
                        Memory.writeInt32(allocatedBufferAux, 56, 0);
                        Memory.writeInt64(allocatedBufferAux, 0);
                        Memory.writeInt64(allocatedBufferAux, 8, 0);
                        Memory.writeInt64(allocatedBufferAux, 48, localDataSlot15);
                        Memory.writeBlock128(allocatedBufferAux + 32, Memory.readBlock128(workItemEighth));
                        Memory.writeInt64(allocatedBufferAux, 16, localDataSlot13);
                        Memory.writeInt64(computedMetricAlt, allocatedBufferAux);
                        computedMetric = Memory.readInt64(localDataNinth);
                        computedMetricNext = allocatedBufferAux;
                        if (computedMetric != 0) {
                            localDataNinth = computedMetric;
                        }
                        Engine.executeHelperVariant5(localDataTenth);
                        localDataSlot11 = localDataSlot11 + 1;
                    }
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    Memory.writeInt32(computedMetricNext, 56, 1);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    StringUtils.assign(localDataSixth, "nutdamage1_murknone_plantfood_on", 32);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    StringUtils.assign(localDataAux, PlantMurkadamia.staticDescriptorPrimary, 0);
                }
            }
        }
        repeatStep23: while (true) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        resolvedEntity = animRig;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        if (resolvedEntity != 0) {
                            resolvedEntity = rt_dynamic_cast<PlantAnimRig_Murkadamia>resolvedEntity;
                        }
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        WeakRef.initEmpty(entityWeakRefNext);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        WeakRef.initEmpty(entityWeakRef);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        WeakRef.clear(entityWeakRefNext);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        localDataNext = 0;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        localDataAlt = 0;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricNext = localData + 8;
                    }
                }
            }
            shouldJumpStep20 = false;
            if (!skipSectionStep11) {
                shouldJumpStep19 = false;
                if (!skipSectionSeventh) {
                    shouldJumpStep18 = false;
                    if (!skipSectionThird) {
                        shouldJumpStep17 = false;
                        stepGuard: {
                            shouldJumpStep16 = false;
                            if (workItemFifth != workItemSeventh) {
                                do {
                                    queryResultExtra = PlantMurkadamia.processBoingsettaStepSecondary(localData, computedMetricNext, localDataSlot13, localDataSlot12, (workItemFifth + 32));
                                    computedMetricAlt = queryResultExtra;
                                    workItemExtra = workItemFifth + 32;
                                    shouldJumpStep13 = false;
                                    shouldJumpStep15 = false;
                                    if (Memory.readInt64(computedMetricAlt) != 0) {
                                        computedMetric = Memory.readInt64(workItemFifth, 8);
                                        if (computedMetric != 0) {
                                            shouldJumpStep15 = true;
                                        }
                                    } else {
                                        PlantMurkadamia.processBoingsettaStepTertiary(localData, workItemExtra, entityWeakRefNext);
                                        Memory.writeInt64(entityWeakRefNext, 0);
                                        Memory.writeInt64(entityWeakRefNext, 8, 0);
                                        Memory.writeInt64(entityWeakRefNext, 16, localDataSlot13);
                                        Memory.writeInt64(computedMetricAlt, entityWeakRefNext);
                                        computedMetric = Memory.readInt64(localData);
                                        if (computedMetric != 0) {
                                            localData = computedMetric;
                                        }
                                        Engine.executeHelperVariant5(localDataNext);
                                        localDataAlt = localDataAlt + 1;
                                        computedMetric = Memory.readInt64(workItemFifth, 8);
                                        shouldJumpStep12 = false;
                                        if (computedMetric != 0) {
                                            do {
                                                workItem = computedMetric;
                                                computedMetric = Memory.readInt64(computedMetric);
                                                workItemFifth = workItem;
                                            } while (workItemFifth != 0);
                                            shouldJumpStep12 = true;
                                        }
                                        if (shouldJumpStep12) {
                                            shouldJumpStep13 = true;
                                        }
                                    }
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                    shouldJumpStep22 = false;
                                    if (!shouldJumpStep16) {
                                        enterBranchStep14 = Boolean(shouldJumpStep13);
                                        if (!enterBranchStep14) {
                                            computedMetric = workItemFifth + 16;
                                            workItemAux = Memory.readInt64(workItemFifth, 16);
                                        }
                                        shouldJumpStep21 = false;
                                        if (enterBranchStep14 || (Memory.readInt64(Memory.readInt64(computedMetric)) != workItemFifth)) {
                                            if (!enterBranchStep14) {
                                                do {
                                                    workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(computedMetric) + 16)) != Memory.readInt64(computedMetric);
                                                    workItemAlt = computedMetric;
                                                    computedMetric = Memory.readInt64(computedMetric) + 16;
                                                    workItemFifth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                                } while (workItemNext);
                                            }
                                            if (workItemFifth != workItemSeventh) {
                                                shouldJumpStep21 = true;
                                            }
                                            if (!shouldJumpStep21) {
                                                break stepGuard;
                                            }
                                        }
                                        if (shouldJumpStep21) {
                                            shouldJumpStep22 = true;
                                        }
                                        if (!shouldJumpStep22) {
                                            workItemFifth = workItemAux;
                                            if (workItemFifth != workItemSeventh) {
                                                shouldJumpStep22 = true;
                                            }
                                        }
                                    }
                                } while (shouldJumpStep22);
                            }
                            if (shouldJumpStep16) {
                                shouldJumpStep17 = true;
                            }
                        }
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                        }
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                    }
                }
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        PlantMurkadamia.processBoingsettaStep(resolvedEntity, localData);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Engine.executeHelperVariant2(localData, localDataNext);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        result = resolvedEntity + 1112;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetric = localDataSixth;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        if (computedMetric != result) {
                            StringUtils.assign(result, (((localDataSixth & 1) == 0) ? (computedMetric | 1) : localDataEighth), (((localDataSixth & 1) == 0) ? (localDataSixth >> 1) : localDataSeventh));
                        }
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        result = resolvedEntity + 1136;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetric = localDataAux;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        if (computedMetric != result) {
                            StringUtils.assign(result, (((localDataAux & 1) == 0) ? (computedMetric | 1) : localDataFifth), (((localDataAux & 1) == 0) ? (localDataAux >> 1) : localDataExtra));
                        }
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        if ((Memory.readInt32(resolvedEntity, 588)) == 1) {
                            resolvedEntity.playPlantIdleAnimation();
                        } else {
                            localDataSlot14 = 0;
                            localDataSlot15 = 0;
                            entityWeakRefNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                            PopAnimRig.playClipWithCallback(resolvedEntity, (resolvedEntity + 1136), 0, entityWeakRefNext);
                        }
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        WeakRef.clear(entityWeakRef);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        queryResultFifth = Engine.executeHelperVariant2(localDataNinth, localDataTenth);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        result = queryResultFifth;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        return result;
                    }
                }
            }
            skipSectionStep11 = false;
            skipSectionSeventh = false;
            if (!skipSectionThird) {
                Engine.executeHelperVariant5(localDataTenth);
            }
            if (!skipSectionThird) {
                localDataSlot11 = localDataSlot11 + 1;
            }
            skipSectionThird = false;
            Memory.writeInt32(workItemFifth, 56, 10);
            Engine.executeHelperVariant725("nutdamage%d_murkdamage%d_tier%d_idle_02", (computedMetricNext), (workItemExtra), (computedMetricAlt), entityWeakRefNext);
            queryResultSixth = Engine.executeHelperVariant7(localDataNinth, localDataSlot13, entityWeakRefNext);
            workItemFifth = Memory.readInt64(queryResultSixth);
            workItemSixth = queryResultSixth;
            if (workItemFifth == 0) {
                allocatedBufferExtra = Memory.allocate(64);
                localDataSlot14 = 0;
                localDataSlot15 = 0;
                entityWeakRefNext = 0;
                Memory.writeInt32(allocatedBufferExtra, 56, 0);
                Memory.writeInt64(allocatedBufferExtra, 0);
                Memory.writeInt64(allocatedBufferExtra, 8, 0);
                Memory.writeInt64(allocatedBufferExtra, 48, localDataSlot15);
                Memory.writeBlock128(allocatedBufferExtra + 32, Memory.readBlock128(workItemEighth));
                Memory.writeInt64(allocatedBufferExtra, 16, localDataSlot13);
                Memory.writeInt64(workItemSixth, allocatedBufferExtra);
                computedMetric = Memory.readInt64(localDataNinth);
                workItemFifth = allocatedBufferExtra;
                if (computedMetric != 0) {
                    localDataNinth = computedMetric;
                }
                Engine.executeHelperVariant5(localDataTenth);
                localDataSlot11 = localDataSlot11 + 1;
            }
            Memory.writeInt32(workItemFifth, 56, 1);
            Engine.executeHelperVariant725("nutdamage1_murkdamage1_tier%d_plantfood_on", (computedMetricAlt), entityWeakRefNext);
            if ((localDataSixth & 1) == 0) {
                localDataSixth = 0;
            } else {
                Memory.writeUint8(localDataEighth, 0);
                localDataSeventh = 0;
            }
            Engine.executeHelperVariant46(localDataSixth, 0);
            localDataEighth = localDataSlot15;
            Memory.writeBlock128(localDataSixth, Memory.readBlock128(workItemEighth));
            Engine.executeHelperVariant725("nutdamage%d_murkdamage%d_tier%d_attack", (computedMetricNext), (workItemExtra), (computedMetricAlt), entityWeakRefNext);
            if ((localDataAux & 1) == 0) {
                localDataAux = 0;
            } else {
                Memory.writeUint8(localDataFifth, 0);
                localDataExtra = 0;
            }
            Engine.executeHelperVariant46(localDataAux, 0);
            localDataFifth = localDataSlot15;
            Memory.writeBlock128(localDataAux, Memory.readBlock128(workItemEighth));
            continue repeatStep23;
            break;
        }
    }

    processMurkadamiaTentacles() {
        let queryResult = 0;
        let entityWeakRef = {};
        let typeDirectory = 0, workItem = 0, resolvedEntity = 0;
        let gridCoords = 0, localData = 0, entityWeakRefNext = 0, localDataNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        this.getProps();
        workItem = this.murkShield;
        resolvedEntity = queryResult;
        typeDirectory = WeakRef.resolve(this.murkShield);
        resolvedEntity.onPlantDamaged();
        resolvedEntity = WeakRef.resolve(workItem);
        Memory.writeInt32(workItem, 24, (Memory.readInt32(typeDirectory, 464)));
        PlantMurkadamia.processBlockoliStepSeventh(workItem);
        this.processMurkadamiaStepTertiary();
        typeDirectory = Memory.readInt64(PlantMurkadamia.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getEffectObjectTypeDirectory();
        let queryResultNext = PlantMurkadamia.processEscapeRootStep((typeDirectory + 8), "murkadamia_tentacles");
        workItem = queryResultNext;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefAlt);
        }
        BoardEntity.getGridCoords(this.plant, gridCoords);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefAlt);
        let queryResultAlt = Engine.executeHelperVariant86(this.plant);
        let queryResultAux = PlantMurkadamia.processEscapeRootStepTertiary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefAux, gridCoords, localData, queryResultAlt);
        WeakRef.clear(entityWeakRefAux);
        Engine.executeHelperVariant371(queryResultAux, 1);
        let queryResultExtra = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), -100);
        let queryResultFifth = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), -120);
        Memory.writeFloat32(entityWeakRefNext, queryResultExtra);
        Memory.writeFloat32(localDataNext, queryResultFifth);
        PlantMurkadamia.processElectricCurrantStepFourth(queryResultAux, this.plant, entityWeakRefNext, -1);
        let queryResultSixth = BoardEntity.computeRenderOrder(401999, Memory.readInt32(this.plant + 184), 10);
        Memory.writeInt32(queryResultAux, 28, queryResultSixth);
        WeakRef.initEmpty("murkadamia_tentacles");
        WeakRef.copyAssign(entityWeakRef, (queryResultAux + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(this.tentacleEffect, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResultSeventh = WeakRef.clear(entityWeakRefAlt);
        return queryResultSeventh;
    }

    processMurkadamiaStepSixth() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRef = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.murkShield, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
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
        resolvedEntity.getPlantHitOffset();
        let isMatchNext = WeakRef.isValid(this.tentacleEffect);
        result = isMatchNext;
        workItem = this.tentacleEffect;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResultExtra = Engine.executeHelperVariant86(this.plant);
            queryResultFifth = PlantMurkadamia.getAsEffectObjectAnimSequencePropertySheet(resolvedEntity, queryResultExtra);
            result = queryResultFifth;
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Murkadamia", 1168);
        }
    }

    static processDusklobberStepVariant13(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 408);
        if ((Memory.readUint8(workItem, 11)) != 0) {
            return 1;
        }
        return (Memory.readUint8(workItem, 12)) != 0;
    }

    static getStaticClass() {
        if (!EffectObjectPropertySheet._cachedRtClass) {
            EffectObjectPropertySheet._cachedRtClass = RtClass.create("EffectObjectPropertySheet", PlantFramework.getStaticClass());
            EffectObjectPropertySheet.registerReflection();
        }
        return EffectObjectPropertySheet._cachedRtClass;
    }

    static processPopAnimRig(zombie, target, context) {
        let queryResultNext = 0, workItemExtra = 0, queryResult = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0;
        WeakRef.copyAssign(zombie + 280);
        Plant.getAnimRig(zombie, entityWeakRef);
        workItem = context;
        workItemNext = workItemExtra;
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if ((Memory.readUint8(workItemAlt, 120)) != 0) {
            EffectPopAnim.setCentered(zombie, 1);
        }
        zombie.spawnAttackProjectile(Memory.readFloat32(workItemAlt, 124), Memory.readFloat32(workItemAlt, 128));
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if ((Memory.readInt32(workItemAlt, 140)) != -1) {
                Board.getCurrent();
                queryResultNext = BoardEntity.computeRenderOrder(Memory.readInt32(workItemAlt, 140), (resolvedEntity), 1);
                workItemAux = queryResultNext;
                if ((Memory.readUint8(workItemAlt, 121)) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    PlantBombardmint.processBombardmintStep((workItem), (resolvedEntity), 1, 1, localData);
                    computedMetric = simd_splat_imm(1);
                }
            } else {
                workItemAux = -1;
                if ((Memory.readUint8(workItemAlt, 121)) != 0) {
                    PlantBombardmint.processBombardmintStep((workItem), (resolvedEntity), 1, 1, localData);
                    computedMetric = simd_splat_imm(1);
                    break stepGuard;
                }
                computedMetric = simd_add_2s(simd_insert_u32(simd_splat_gpr(232), 1, ((resolvedEntity) * 76)), simd_insert_u32(simd_splat_gpr(222), 0, ((workItem) << 6)));
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        computedMetric = simd_scvtf_2s(computedMetric);
        let computedMetricNext = simd_pack_f32x2((simd_lane_f32(computedMetric, 0) - workItemAlt.velocityZ), (simd_lane_f32(computedMetric, 1) - Memory.readFloat32(workItemAlt, 68)));
        computedMetric = simd_fcvtzs_2s(computedMetricNext);
        computedMetric = simd_scvtf_2s(computedMetric);
        Memory.writeFloat64(localData, computedMetric);
        EffectPopAnim.setPosition3D(zombie, localData, (workItemAux), computedMetric, workItemAlt.velocityZ);
        PlantStrawburst.processStrawburstStepEighth(zombie, (workItemAlt + 40), "PopAnimRig");
        zombie.canPerformAttackAction(workItemNext);
        WeakRef.initEmpty("PopAnimRig");
        WeakRef.copyAssign(entityWeakRefNext, target);
        zombie.evaluateTargetInActionRect(entityWeakRefNext, (workItem), (resolvedEntity));
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        result = queryResultAlt;
        if ((Memory.readInt32(workItemAlt, 132)) == 0) {
            if ((Memory.readInt32(workItemAlt, 136)) == 0) return result;
        }
        let board = Board.getCurrent();
        let computedMetricAlt = Board.triggerScreenShake(board, Memory.readInt32(workItemAlt, 132), Memory.readInt32(workItemAlt, 136), 0.0);
        return computedMetricAlt;
    }

    static getStaticClassVariant2() {
        if (!PlantAnimRig_Shielded._cachedRtClass) {
            PlantAnimRig_Shielded._cachedRtClass = RtClass.create("PlantAnimRig_Shielded", PlantFramework.getStaticClass());
            PlantAnimRig_Shielded.registerReflection();
        }
        return PlantAnimRig_Shielded._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Shielded", 1064);
        }
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantMurkadamia.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantMurkadamia.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantMurkadamia.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1968, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PowerPropertySheet", rtClassAlt, PowerPropertySheet.createInstance);
                DuplicatableProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1968);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsShield", workItem, PowerPropsShield.createInstance);
            PlantMurkadamia.registerReflectionVariant6();
            result = Memory.readInt64(PlantMurkadamia.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsShield", 72);
        }
    }

    static getStaticClassVariant4() {
        if (!Shield._cachedRtClass) {
            Shield._cachedRtClass = RtClass.create("Shield", PlantFramework.getStaticClass());
            Shield.registerReflection();
        }
        return Shield._cachedRtClass;
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ShieldProps", 8);
        }
    }

    static processBlockoliStepFifth(zombie, target) {
        Memory.writeInt64(zombie, 28, Memory.readInt64(target));
        return;
    }

    static processBlockoliStepSixth(zombie) {
        WeakRef.copyAssign(zombie + 16);
        return PlantMurkadamia.processBlockoliStepSeventh(zombie);
    }

    static processBlockoliStepSeventh(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricAlt = 0, entityWeakRef = 0;
        let result = 0, computedMetric = 0, workItem = 0, resolvedEntity = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 16), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = zombie + 16;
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
        let computedMetricNext = resolvedEntity.isWallOrDefensivePlant(zombie.positionZ);
        let targetX = (zombie.positionY - zombie.positionX) / zombie.positionY;
        result = computedMetricNext;
        computedMetric = targetX * computedMetricNext;
        if ((zombie.entityFlags) != (targetX * result)) {
            Memory.writeInt32(zombie, 36, (computedMetric));
            resolvedEntity = WeakRef.resolve(workItem);
            computedMetricAlt = workItem.onGridCellUpdated(zombie.entityFlags, zombie.positionZ);
            result = computedMetricAlt;
        }
        return result;
    }

    static processBlockoliStepEighth(zombie, target, outResult) {
        let computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0;
        let targetX = 0.0;
        DamageInfo.initialize(outResult);
        workItem = zombie + 24;
        targetX = zombie.positionX;
        if (Memory.readFloat32(workItem) > 0.0) {
            if (Memory.readFloat32(target, 8) <= targetX) {
                computedMetric = zombie.getZombieEatSound();
                result = computedMetric;
                workItem = outResult + 8;
                Memory.writeInt32(workItem, 0);
                return result;
            }
            computedMetricNext = zombie.onPlantEatenByZombie();
            Memory.writeFloat32(outResult, 8, (Memory.readFloat32(zombie) + Memory.readFloat32(outResult, 8)));
            result = computedMetricNext;
            Memory.writeInt32(workItem, 0);
            return result;
        }
        let computedMetricAlt = zombie.onPlantKilled();
        return computedMetricAlt;
    }

    static processBlockoliStepVariant9(zombie) {
        return zombie.positionX > 0.0;
    }

    static processBlockoliStepVariant10(zombie) {
        let result = 0;
        result = zombie;
        if (result.positionX > 0.0) {
            result.getPlantHitOffset();
            return 1;
        }
        return 0;
    }

    static processMurkadamiaStepSeventh(zombie) {
        let result = 0;
        result = zombie;
        if (result.positionX > 0.0) {
            result.getPlantHitOffset();
            return 1;
        }
        return 0;
    }

    static processBlockoliStepVariant11(zombie) {
        return zombie.positionX != zombie.positionY;
    }

    static processMurkadamiaStepEighth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let targetY = 0.0, targetX = 0.0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 16), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                computedMetric = workItem.isWallOrDefensivePlant(zombie.positionZ);
                result = computedMetric;
                targetY = zombie.positionY;
                targetX = zombie.positionX;
                return ((targetY - targetX) / targetY) * result;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        computedMetric = workItem.isWallOrDefensivePlant(zombie.positionZ);
        result = computedMetric;
        targetY = zombie.positionY;
        targetX = zombie.positionX;
        return ((targetY - targetX) / targetY) * result;
    }

    static getStaticClassVariant5() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantMurkadamia.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantMurkadamia.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantMurkadamia.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 2584, rtClassNext);
                rtClassAlt = GameObject.getStaticClass();
                rtClassNext.initializeRtClass("Shield", rtClassAlt, Shield.createInstance);
                PlantMurkadamia.registerReflectionVariant7();
                workItem = Memory.readInt64(workItemAux, 2584);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "RegeneratingShield", workItem, RegeneratingShield.createInstance);
            PlantMurkadamia.registerReflectionVariant8();
            result = Memory.readInt64(PlantMurkadamia.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant8() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RegeneratingShield", 56);
        }
    }

    static processMurkadamiaStepVariant9(zombie, duration, targetX) {
        Memory.writeFloat32(zombie, 40, duration);
        Memory.writeFloat32(zombie, 44, targetX);
        Memory.writeInt32(zombie, 48, Number.MAX_VALUE);
        return;
    }

    static processMurkadamiaStepVariant10(zombie) {
        let allocatedBuffer = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let targetY = 0.0, computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        result = zombie;
        stepGuard: {
            if ((result.prevPositionY) != 0) {
                timeMgr = TimeManager.getInstance();
                computedMetricNext = timeMgr.curTime;
                computedMetricAlt = zombie.prevPositionX + zombie.gridRow;
                if (computedMetricAlt <= computedMetricNext) break stepGuard;
            }
            return result;
        }
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            timeMgr = allocatedBuffer;
        }
        computedMetric = (timeMgr.deltaTime > (computedMetricNext - computedMetricAlt)) ? (computedMetricNext - computedMetricAlt) : timeMgr.deltaTime;
        Memory.writeFloat32(zombie, 24, (zombie.positionX + (zombie.gridCol * computedMetric)));
        targetY = zombie.positionY;
        if ((zombie.positionX + (zombie.gridCol * computedMetric)) > targetY) {
            Memory.writeFloat32(zombie, 24, targetY);
        }
        return PlantMurkadamia.processBlockoliStepSeventh(zombie);
    }

    static processBombardmintStepVariant12(target, outResult) {
        let queryResultNext = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(target);
        let queryResult = Engine.executeHelperVariant684(queryResultNext, (resolvedEntity + 8), outResult);
        return queryResult;
    }

}
