/**
 * PlantGrimrose extends PlantStatefulFramework
 * Hierarchy: PlantGrimrose -> PlantStatefulFramework -> PlantFramework -> RtObject
 */
"use strict";

export class PlantGrimrose extends PlantStatefulFramework {
    constructor() {
        super();
        this.previouslyTargetedZombiesForPF = null;
        this.shadowStretcher = null;
        this.targettedZombie = null;
        this.lastOpenedShadowPortal = null;
        this.numTimesActivated = null;
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
    }

    getRtClass() {
        if (!PlantGrimrose._cachedRtClass) {
            PlantGrimrose._cachedRtClass = RtClass.create("PlantGrimrose", PlantStatefulFramework.getStaticClass());
            PlantGrimrose.registerReflection();
        }
        return PlantGrimrose._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantGrimrose.ClassDescriptor;
        WeakRef.clear(this.lastOpenedShadowPortal);
        WeakRef.clear(this.targettedZombie);
        WeakRef.clear(this.shadowStretcher);
        PlantGrimrose.processGrimroseStepVariant32(this.previouslyTargetedZombiesForPF, this.cachedHandleSixth);
        this.classDescriptor = PlantStatefulFramework.ClassDescriptor;
        PlantGrimrose.processGrimroseStepVariant18(this.cachedHandleFourth, this.cachedHandleFifth);
        PlantGrimrose.processGrimroseStepVariant19(this.cachedHandleSecondary, this.cachedHandleTertiary);
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let workItem = 0, workItemNext = 0;
        this.numTimesActivated = 0;
        let props = this.getProps();
        let animRig = Plant.getAnimRig(this.plant);
        workItem = props;
        workItemNext = animRig;
        let workItemAlt = rt_dynamic_cast<PlantAnimRig_Grimrose>workItemNext;
        Memory.writeInt64(workItemAlt, 1128, Memory.readInt64(workItem, 456));
        this.registerStates(4, 0);
        return this.getAsPlantAnimRig_GrimroseEighth();
    }

    executeMeleeOrSpecialAction() {
        super.executeMeleeOrSpecialAction();
        return this.getAsPlantAnimRig_GrimroseEighth();
    }

    updatePlantStateMachine() {
        return (Memory.readInt32(this.plant + 156)) < 16;
    }

    canActivatePlantFood() {
        let queryResultNext = 0, isMatch = 0, entityWeakRef = 0;
        let workItem = 0;
        let queryResult = this.updatePlantStateMachine();
        workItem = this;
        if ((queryResult & 1) != 0) {
            queryResultNext = this.canFireAtTargetsInLane();
            if ((queryResultNext & 1) == 0) {
                this.processGrimroseStepVariant23(1, entityWeakRef);
                isMatch = WeakRef.isValid(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                workItem = isMatch;
                return (workItem) & 1;
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    activatePlantFood() {
        super.activatePlantFood();
        return this.registerStates(16, 0);
    }

    finishPlantFood() {
        super.finishPlantFood();
        return this.registerStates(4, 0);
    }

    canBePushedOrPulled() {
        let queryResult = this.getChargeOrStageLevel();
        return (~queryResult) & 1;
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    getChargeOrStageLevel() {
        let workItem = 0;
        workItem = (Memory.readInt32(this.plant + 156)) - 11;
        if (workItem < 5) {
            if (((27 >> (((workItem) & 255) & 31)) & 1) != 0) {
                return 1;
            }
        }
        return Plant.hasTargetInLane();
    }

    handleVirtualFrameworkStepVariant10() {
        return this.getAsPlantAnimRig_GrimroseEighth();
    }

    handleVirtualFrameworkStepVariant11() {
        return this.getAsPlantAnimRig_GrimroseEighth();
    }

    canTargetZombieEntity() {
        return this.processGrimroseStepVariant21();
    }

    enterStateIDLE() {
        let entityWeakRef = {};
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(this.targettedZombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        PlantGrimrose.processGrimroseStepVariant32((this.cachedHandleSixth - 8), Memory.readInt64(this.cachedHandleSixth));
        Memory.writeInt64(this.cachedHandleSixth - 8, this.cachedHandleSixth);
        Memory.writeInt64(this.cachedHandleSixth, 0);
        Memory.writeInt64(this.cachedHandleSixth + 8, 0);
        let animRig = Plant.getAnimRig(Memory.readInt64(this.cachedHandleSixth - 240));
        let queryResult = animRig.playWalkAnim();
        return queryResult;
    }

    updateStateIDLE() {
        let result = 0;
        let queryResult = this.processGrimroseStepVariant24();
        result = queryResult;
        if ((result & 1) != 0) {
            return this.registerStates(11, 0);
        }
        return result;
    }

    enterStateATTACKING() {
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = this;
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Grimrose>workItemNext;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantGrimrose.processAttackStart(workItemNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateATTACKING() {
        return;
    }

    exitStateATTACKING() {
        return;
    }

    handleVirtualGrimroseStep() {
        let workItem = 0;
        let queryResult = this.processGrimroseStepVariant24();
        if ((queryResult & 1) != 0) {
            workItem = 12;
        } else {
            workItem = 14;
        }
        return this.registerStates(workItem, 0);
    }

    handleVirtualGrimroseStepSecondary() {
        return;
    }

    enterStateATTACKINGSecondary() {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<PlantAnimRig_Grimrose>workItem;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantGrimrose.processAttackLoop(workItem, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        this.processShadowStretcher();
        let computedMetric = this.processGrimroseStepVariant26(0.0);
        return computedMetric;
    }

    updateStateATTACKINGSecondary() {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResultExtra = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultExtra, this.targettedZombie, entityWeakRefNext);
        let isMatchNext = WeakRef.isNull(entityWeakRefNext);
        entityWeakRef = this.targettedZombie;
        resolvedEntity = queryResultExtra;
        stepGuard: {
            if ((isMatchNext & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRefNext);
                queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultFifth;
                if (result != 0) {
                    queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    resolvedEntity = queryResultSixth;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultSeventh = this.processGrimroseStepVariant21(resolvedEntity);
        shouldJumpFirst = false;
        if ((queryResultSeventh & 1) != 0) {
            queryResultNext = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNext, entityWeakRef, entityWeakRefNext);
            isMatch = WeakRef.isNull(entityWeakRefNext);
            resolvedEntity = queryResultNext;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                queryResultEighth = ObjectIdManager.getTable(resolvedEntity, queryResultAlt);
                result = queryResultEighth;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    resolvedEntity = queryResultNinth;
                }
            }
        } else {
            workItem = 14;
            queryResultTenth = this.registerStates(workItem, 0);
            return queryResultTenth;
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultSlot11 = ObjectIdManager.getInstance();
        ObjectIdManager.lookupHandle(queryResultSlot11, this.shadowStretcher, entityWeakRefNext);
        let isMatchAlt = WeakRef.isNull(entityWeakRefNext);
        let workItemNext = resolvedEntity;
        resolvedEntity = this.shadowStretcher;
        resolvedEntityNext = queryResultSlot11;
        computedMetric = Memory.readFloat32(workItemNext, 24);
        computedMetricNext = Memory.readFloat32(workItemNext, 28);
        stepGuardSecond: {
            if ((isMatchAlt & 1) == 0) {
                queryResultAux = WeakRef.getTableId(entityWeakRefNext);
                queryResultSlot12 = ObjectIdManager.getTable(resolvedEntityNext, queryResultAux);
                result = queryResultSlot12;
                if (result != 0) {
                    queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    resolvedEntityNext = queryResultSlot13;
                    break stepGuardSecond;
                }
            }
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRefNext, 20.0, 0.0);
        PlantGrimrose.processGrimroseStepVariant11(resolvedEntityNext, (computedMetric + 20.0), (computedMetricNext + 0.0));
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        let queryResultSlot14 = PlantGrimrose.processGrimroseStepEighth(resolvedEntity);
        result = queryResultSlot14;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            this.processPlantGrimroseTentacle(resolvedEntity);
            this.numTimesActivated = this.numTimesActivated + 1;
            WeakRef.initFromObject(entityWeakRefNext, 0);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            workItem = 13;
            queryResultTenth = this.registerStates(workItem, 0);
            return queryResultTenth;
        }
        return result;
    }

    exitStateATTACKINGSecondary() {
        return;
    }

    getAsPlantAnimRig_Grimrose() {
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = this;
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Grimrose>workItemNext;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantGrimrose.processAttackLoop(workItemNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    handleVirtualGrimroseStepTertiary() {
        return;
    }

    enterStateFORATTACKTOFINISH() {
        return;
    }

    updateStateFORATTACKTOFINISH() {
        let result = 0;
        let isMatch = WeakRef.isValid(this.lastOpenedShadowPortal);
        result = isMatch;
        if ((result & 1) != 0) {
            return result;
        }
        return this.registerStates(14, 0);
    }

    exitStateFORATTACKTOFINISH() {
        return;
    }

    getAsPlantAnimRig_GrimroseSecondary() {
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = this;
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Grimrose>workItemNext;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantGrimrose.processAttackLoop(workItemNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    handleVirtualGrimroseStepFourth() {
        return;
    }

    enterStateATTACKINGTertiary() {
        let animRig = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.processGrimroseStepVariant27();
        result = queryResult;
        workItem = this;
        if ((result & 1) == 0) {
            animRig = Plant.getAnimRig(this.plant);
            workItemNext = animRig;
            if (workItemNext != 0) {
                workItemNext = rt_dynamic_cast<PlantAnimRig_Grimrose>workItemNext;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            PlantGrimrose.processAttackEnd(workItemNext, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
        }
        return result;
    }

    updateStateATTACKINGTertiary() {
        let queryResult = 0, animRig = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let isMatch = WeakRef.isValid(this.shadowStretcher);
        result = isMatch;
        workItem = this;
        workItemNext = this.shadowStretcher;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            queryResult = PlantGrimrose.processGrimroseStepEighth(resolvedEntity);
            result = queryResult;
            if ((result & 1) != 0) {
                this.processGrimroseStepVariant28();
                animRig = Plant.getAnimRig(this.plant);
                resolvedEntity = animRig;
                if (resolvedEntity != 0) {
                    resolvedEntity = rt_dynamic_cast<PlantAnimRig_Grimrose>resolvedEntity;
                }
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
                PlantGrimrose.processAttackEnd(resolvedEntity, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
            }
        }
        return result;
    }

    exitStateATTACKINGTertiary() {
        return;
    }

    getAsPlantAnimRig_GrimroseTertiary() {
        let animRig = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let isMatch = WeakRef.isValid(this.shadowStretcher);
        workItemNext = this;
        if ((isMatch & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            workItemAlt = animRig;
            if (workItemAlt != 0) {
                workItemAlt = rt_dynamic_cast<PlantAnimRig_Grimrose>workItemAlt;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            PlantGrimrose.processAttackLoop(workItemAlt, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        let props = this.getProps();
        let queryResultNext = PlantGrimrose.processDusklobberStepVariant13(this.plant);
        if (this.numTimesActivated < (Memory.readInt32(((queryResultNext & 1) != 0) ? (props + 460) : (props + 456)))) {
            workItem = 4;
        } else {
            workItem = 15;
        }
        let queryResultAlt = this.registerStates(workItem, 0);
        return queryResultAlt;
    }

    getAsPlantAnimRig_GrimroseFourth(targetPlant) {
        let queryResult = 0, animRig = 0, workItemExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(targetPlant)) & 1) == 0) ? ((Memory.readUint8(targetPlant)) >> 1) : Memory.readInt64(targetPlant, 8);
        result = this;
        workItem = targetPlant;
        workItemNext = Memory.readUint8(targetPlant);
        if (workItemAux == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            result = queryResult;
            if (result == 0) {
                animRig = Plant.getAnimRig(this.plant);
                workItemAlt = animRig;
                workItemExtra = rt_dynamic_cast<PlantAnimRig_Grimrose>workItemAlt;
                Memory.writeInt32(workItemExtra, 1136, this.numTimesActivated);
                return this.getAsPlantAnimRig_GrimroseEighth();
            }
        }
        return result;
    }

    enterStateAWAY() {
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = this;
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Grimrose>workItemNext;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantGrimrose.processDisappear(workItemNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateAWAY() {
        return;
    }

    exitStateAWAY() {
        return;
    }

    handleVirtualGrimroseStepFifth() {
        return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
    }

    handleVirtualGrimroseStepSixth() {
        return;
    }

    enterStateBEGIN() {
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.processGrimroseStepVariant28();
        let animRig = Plant.getAnimRig(this.plant);
        workItem = this;
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Grimrose>workItemNext;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantGrimrose.processPlantfoodStart(workItemNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateBEGIN() {
        return;
    }

    exitStateBEGIN() {
        return;
    }

    handleVirtualGrimroseStepSeventh() {
        let workItem = 0;
        let queryResult = this.processGrimroseStepVariant24();
        if ((queryResult & 1) != 0) {
            workItem = 17;
        } else {
            workItem = 19;
        }
        return this.registerStates(workItem, 0);
    }

    handleVirtualGrimroseStepEighth() {
        return;
    }

    enterStateSEEKTONEXTTARGET() {
        let animRig = 0;
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let isMatch = WeakRef.isValid(this.shadowStretcher);
        workItem = this.shadowStretcher;
        if ((isMatch & 1) == 0) {
            this.processShadowStretcher();
            animRig = Plant.getAnimRig(this.plant);
            resolvedEntity = animRig;
            if (resolvedEntity != 0) {
                resolvedEntity = rt_dynamic_cast<PlantAnimRig_Grimrose>resolvedEntity;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            PlantGrimrose.processPlantfoodLoop(resolvedEntity, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
        }
        resolvedEntity = WeakRef.resolve(workItem);
        PlantGrimrose.processGrimroseStepSeventh(workItem);
        let queryResult = this.processGrimroseStepVariant26();
        return queryResult;
    }

    updateStateSEEKTONEXTTARGET() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, isMatchNext = 0, workItem = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let props = 0, queryResultTenth = 0, queryResultSlot11 = 0, entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.targettedZombie, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        entityWeakRef = this.targettedZombie;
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
        let queryResultExtra = this.processGrimroseStepVariant21(resolvedEntity);
        if ((queryResultExtra & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            queryResultFifth = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultFifth, this.shadowStretcher, entityWeakRefNext);
            isMatchNext = WeakRef.isNull(entityWeakRefNext);
            workItem = resolvedEntity;
            resolvedEntity = this.shadowStretcher;
            resolvedEntityNext = queryResultFifth;
            computedMetric = Memory.readFloat32(workItem, 24);
            computedMetricNext = Memory.readFloat32(workItem, 28);
            stepGuardSecond: {
                if ((isMatchNext & 1) == 0) {
                    queryResultSixth = WeakRef.getTableId(entityWeakRefNext);
                    queryResultSeventh = ObjectIdManager.getTable(resolvedEntityNext, queryResultSixth);
                    result = queryResultSeventh;
                    if (result != 0) {
                        queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                        resolvedEntityNext = queryResultEighth;
                        break stepGuardSecond;
                    }
                }
                resolvedEntityNext = 0;
            }
            WeakRef.clear(entityWeakRefNext, 20.0, 0.0);
            PlantGrimrose.processGrimroseStepVariant11(resolvedEntityNext, (computedMetric + 20.0), (computedMetricNext + 0.0));
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            queryResultNinth = PlantGrimrose.processGrimroseStepEighth(resolvedEntity);
            result = queryResultNinth;
            if ((result & 1) == 0) return result;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            this.processPlantGrimroseTentacle(resolvedEntity);
            PlantGrimrose.processGrimroseStepVariant37(this.previouslyTargetedZombiesForPF, entityWeakRef, entityWeakRef);
            WeakRef.initFromObject(entityWeakRefNext, 0);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            props = this.getProps();
            if (this.cachedHandleSeventh < (Memory.readInt32(props, 452))) {
                queryResultTenth = this.processGrimroseStepVariant24();
                if ((queryResultTenth & 1) != 0) {
                    queryResultSlot11 = PlantGrimrose.registerStates();
                    return queryResultSlot11;
                }
            }
        }
        queryResultSlot11 = PlantGrimrose.registerStates();
        return queryResultSlot11;
    }

    exitStateSEEKTONEXTTARGET() {
        return;
    }

    getAsPlantAnimRig_GrimroseFifth() {
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = this;
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Grimrose>workItemNext;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantGrimrose.processPlantfoodLoop(workItemNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    handleVirtualGrimroseStepVariant9() {
        return;
    }

    enterStateWAITFORLASTPORTALTOCLOSE() {
        return;
    }

    updateStateWAITFORLASTPORTALTOCLOSE() {
        let result = 0;
        let isMatch = WeakRef.isValid(this.lastOpenedShadowPortal);
        result = isMatch;
        if ((result & 1) != 0) {
            return result;
        }
        return this.registerStates(19, 0);
    }

    exitStateWAITFORLASTPORTALTOCLOSE() {
        return;
    }

    getAsPlantAnimRig_GrimroseSixth() {
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = this;
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Grimrose>workItemNext;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantGrimrose.processPlantfoodLoop(workItemNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    handleVirtualGrimroseStepVariant10() {
        return;
    }

    enterStateEND() {
        let animRig = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.processGrimroseStepVariant27();
        result = queryResult;
        workItem = this;
        if ((result & 1) == 0) {
            animRig = Plant.getAnimRig(this.plant);
            workItemNext = animRig;
            if (workItemNext != 0) {
                workItemNext = rt_dynamic_cast<PlantAnimRig_Grimrose>workItemNext;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            PlantGrimrose.processPlantfoodEnd(workItemNext, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
        }
        return result;
    }

    updateStateEND() {
        let queryResult = 0, animRig = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let isMatch = WeakRef.isValid(this.shadowStretcher);
        result = isMatch;
        workItem = this;
        workItemNext = this.shadowStretcher;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            queryResult = PlantGrimrose.processGrimroseStepEighth(resolvedEntity);
            result = queryResult;
            if ((result & 1) != 0) {
                this.processGrimroseStepVariant28();
                animRig = Plant.getAnimRig(this.plant);
                resolvedEntity = animRig;
                if (resolvedEntity != 0) {
                    resolvedEntity = rt_dynamic_cast<PlantAnimRig_Grimrose>resolvedEntity;
                }
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
                PlantGrimrose.processPlantfoodEnd(resolvedEntity, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
            }
        }
        return result;
    }

    exitStateEND() {
        return;
    }

    getAsPlantAnimRig_GrimroseSeventh() {
        let animRig = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let isMatch = WeakRef.isValid(this.shadowStretcher);
        workItem = this;
        if ((isMatch & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            workItemNext = animRig;
            if (workItemNext != 0) {
                workItemNext = rt_dynamic_cast<PlantAnimRig_Grimrose>workItemNext;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            PlantGrimrose.processPlantfoodLoop(workItemNext, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        let queryResultNext = this.finishPlantFood();
        return queryResultNext;
    }

    handleVirtualGrimroseStepVariant11() {
        return;
    }

    static getStaticClass() {
        if (!ComponentVisualStretcher._cachedRtClass) {
            ComponentVisualStretcher._cachedRtClass = RtClass.create("ComponentVisualStretcher", PlantStatefulFramework.getStaticClass());
            ComponentVisualStretcher.registerReflection();
        }
        return ComponentVisualStretcher._cachedRtClass;
    }

    static processGrimroseStep(zombie, target, context) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        Memory.writeInt64(zombie, 280, 0);
        Memory.writeInt64(zombie, 288, 0);
        Memory.writeInt32(zombie, 352, 1.0);
        Memory.writeInt32(zombie, 344, 0);
        Memory.writeUint8(zombie, 356, 0);
        PlantGrimrose.processGrimroseStepFourth(zombie, 0);
        PlantGrimrose.processGrimroseStepTertiary((zombie + 64), target);
        Memory.writeInt32(zombie, 352, 1.0);
        PlantGrimrose.getEffect_PopAnim((zombie + 112), context, (zombie + 184), entityWeakRefNext);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 296), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        PlantGrimrose.getEffect_PopAnim((zombie + 136), (context + 1), (zombie + 208), entityWeakRefNext);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 304), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        PlantGrimrose.getEffect_PopAnim((zombie + 160), (context + 2), (zombie + 232), entityWeakRefNext);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 312), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0);
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(zombie, 256) * queryResult), (Memory.readFloat32(zombie, 260) * queryResult));
        Memory.writeFloat32(zombie, 320, (Memory.readFloat32(zombie, 256) * queryResult));
        Memory.writeFloat32(zombie, 324, (Memory.readFloat32(zombie, 260) * queryResult));
        let queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0, Memory.readFloat64(zombie, 256));
        let computedMetricNext = simd_pack_f32x2((zombie.gridCellX * queryResultNext), (zombie.gridCellY * queryResultNext));
        Memory.writeFloat32(zombie, 328, (zombie.gridCellX * queryResultNext));
        Memory.writeFloat32(zombie, 332, (zombie.gridCellY * queryResultNext));
        let computedMetricAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0, zombie.gridCellX);
        let computedMetricAux = simd_pack_f32x2((zombie.gridItemTypeRef * computedMetricAlt), (Memory.readFloat32(zombie, 276) * computedMetricAlt));
        Memory.writeFloat32(zombie, 336, (zombie.gridItemTypeRef * computedMetricAlt));
        Memory.writeFloat32(zombie, 340, (Memory.readFloat32(zombie, 276) * computedMetricAlt));
        let computedMetricExtra = PlantGrimrose.processGrimroseStepFourth(zombie, 0, computedMetricAux, zombie.gridItemTypeRef);
        return computedMetricExtra;
    }

    static processGrimroseStepSecondary(zombie) {
        Memory.writeInt64(zombie, 280, 0);
        Memory.writeInt64(zombie, 288, 0);
        Memory.writeInt32(zombie, 344, 0);
        Memory.writeInt32(zombie, 352, 1.0);
        Memory.writeUint8(zombie, 356, 0);
        return PlantGrimrose.processGrimroseStepFourth(zombie, 0);
    }

    static processGrimroseStepTertiary(zombie, target) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let workItemTenth = 0, workItemSlot11 = 0;
        WeakRef.copyAssign((zombie + 8), (target + 8));
        if (zombie != target) {
            Engine.executeHelperVariant146((zombie + 16), Memory.readInt64(target, 16), target.positionX);
            Memory.writeInt32(zombie, 40, (target.gridCol));
            workItem = (((target.prevPositionX) & 1) == 0) ? (target + 49) : target.velocityZ;
            workItemNext = (((target.prevPositionX) & 1) == 0) ? ((target.prevPositionX) >> 1) : target.velocityX;
            StringUtils.assign((zombie + 48), workItem, workItemNext);
            workItemAlt = (((target.maxBaseHealth) & 1) == 0) ? (target + 73) : target.renderScale;
            workItemAux = (((target.maxBaseHealth) & 1) == 0) ? ((target.maxBaseHealth) >> 1) : Memory.readInt64(target, 80);
            StringUtils.assign((zombie + 72), workItemAlt, workItemAux);
            workItemExtra = (((target.facingDirection) & 1) == 0) ? (target + 97) : Memory.readInt64(target, 112);
            workItemFifth = (((target.facingDirection) & 1) == 0) ? ((target.facingDirection) >> 1) : Memory.readInt64(target, 104);
            StringUtils.assign((zombie + 96), workItemExtra, workItemFifth);
            workItemSixth = (((Memory.readUint8(target, 120)) & 1) == 0) ? (target + 121) : Memory.readInt64(target, 136);
            workItemSeventh = (((Memory.readUint8(target, 120)) & 1) == 0) ? ((Memory.readUint8(target, 120)) >> 1) : Memory.readInt64(target, 128);
            StringUtils.assign((zombie + 120), workItemSixth, workItemSeventh);
            workItemEighth = (((Memory.readUint8(target, 144)) & 1) == 0) ? (target + 145) : Memory.readInt64(target, 160);
            workItemNinth = (((Memory.readUint8(target, 144)) & 1) == 0) ? ((Memory.readUint8(target, 144)) >> 1) : Memory.readInt64(target, 152);
            StringUtils.assign((zombie + 144), workItemEighth, workItemNinth);
            workItemTenth = (((Memory.readUint8(target, 168)) & 1) == 0) ? (target + 169) : Memory.readInt64(target, 184);
            workItemSlot11 = (((Memory.readUint8(target, 168)) & 1) == 0) ? ((Memory.readUint8(target, 168)) >> 1) : Memory.readInt64(target, 176);
            StringUtils.assign((zombie + 168), workItemTenth, workItemSlot11);
        } else {
            Memory.writeInt32(zombie, 40, (target.gridCol));
        }
        Memory.writeInt64(zombie, 208, Memory.readInt64(target, 208));
        Memory.writeBlock128(zombie + 192, Memory.readBlock128(target + 192));
        return zombie;
    }

    static processGrimroseStepFourth(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0;
        let isMatch = WeakRef.isValid(zombie + 296);
        workItem = target;
        resolvedEntity = zombie;
        workItemNext = zombie + 296;
        if ((isMatch & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(workItemNext);
            Engine.executeHelperVariant368(resolvedEntityNext, ((workItem) & 1));
        }
        let isMatchNext = WeakRef.isValid(zombie + 304);
        workItemNext = zombie + 304;
        if ((isMatchNext & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(workItemNext);
            Engine.executeHelperVariant368(resolvedEntityNext, ((workItem) & 1));
        }
        let isMatchAlt = WeakRef.isValid(zombie + 312);
        result = isMatchAlt;
        resolvedEntityNext = zombie + 312;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntityNext);
            queryResult = Engine.executeHelperVariant368(resolvedEntity, ((workItem) & 1));
            result = queryResult;
        }
        return result;
    }

    static processGrimroseStepFifth() {
        return;
    }

    static processGrimroseStepSixth() {
        return;
    }

    static processGrimroseStepSeventh() {
        return;
    }

    static processGrimroseStepEighth(zombie) {
        let queryResult = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let healthThreshold = simd_pack_f32x2((zombie.pushStepCount - zombie.currentHealth), (Memory.readFloat32(zombie, 292) - zombie.maxHealth));
        let vl0_2_x = (zombie.pushStepCount - zombie.currentHealth) * (zombie.pushStepCount - zombie.currentHealth);
        let vl0_3_y = (Memory.readFloat32(zombie, 292) - zombie.maxHealth) * (Memory.readFloat32(zombie, 292) - zombie.maxHealth);
        computedMetric = Math.sqrt(vl0_2_x + vl0_3_y);
        computedMetricNext = vl0_2_x + vl0_3_y;
        if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
            queryResult = Math.sqrt(computedMetricAlt);
            computedMetric = queryResult;
        }
        return (zombie.animRigWeakRef > 0.0) ? (zombie.stateElapsedTime >= computedMetric) : (zombie.stateElapsedTime <= 0.0);
    }

    static processGrimroseStepVariant9(zombie, duration, targetX, targetY, scaleFactor) {
        let queryResult = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localDataAlt, workItem);
        computedMetric = Math.sqrt(((targetY - duration) * (targetY - duration)) + ((scaleFactor - targetX) * (scaleFactor - targetX)));
        computedMetricNext = ((targetY - duration) * (targetY - duration)) + ((scaleFactor - targetX) * (scaleFactor - targetX));
        if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
            queryResult = Math.sqrt(computedMetricAlt);
            computedMetric = queryResult;
        }
        Memory.writeFloat32(localDataNext, computedMetric);
        Memory.writeFloat32(zombie, 280, duration);
        Memory.writeFloat32(zombie, 284, targetX);
        Memory.writeFloat32(zombie, 288, targetY);
        Memory.writeFloat32(zombie, 292, scaleFactor);
        localData = 0;
        let computedMetricAux = (Memory.readFloat32((computedMetric > workItem) ? localDataAlt : localDataNext) > 0.0) ? ((computedMetric > workItem) ? localDataAlt : localDataNext) : localData;
        Memory.writeInt32(zombie, 352, 1.0);
        Memory.writeInt32(zombie, 344, (Memory.readInt32(computedMetricAux)));
        Memory.writeUint8(zombie, 356, 1);
        let queryResultNext = PlantGrimrose.processGrimroseStepFourth(zombie, 1, Memory.readFloat32((computedMetric > workItem) ? localDataAlt : localDataNext));
        return queryResultNext;
    }

    static processGrimroseStepVariant10(zombie, duration, targetX, targetY, scaleFactor) {
        let queryResult = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localDataAlt, workItem);
        computedMetric = Math.sqrt(((targetY - duration) * (targetY - duration)) + ((scaleFactor - targetX) * (scaleFactor - targetX)));
        computedMetricNext = ((targetY - duration) * (targetY - duration)) + ((scaleFactor - targetX) * (scaleFactor - targetX));
        if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
            queryResult = Math.sqrt(computedMetricAlt);
            computedMetric = queryResult;
        }
        Memory.writeFloat32(localDataNext, computedMetric);
        Memory.writeFloat32(zombie, 280, duration);
        Memory.writeFloat32(zombie, 284, targetX);
        Memory.writeFloat32(zombie, 288, targetY);
        Memory.writeFloat32(zombie, 292, scaleFactor);
        localData = 0;
        let computedMetricAux = (Memory.readFloat32((computedMetric > workItem) ? localDataAlt : localDataNext) > 0.0) ? ((computedMetric > workItem) ? localDataAlt : localDataNext) : localData;
        Memory.writeInt32(zombie, 352, -1.0);
        Memory.writeInt32(zombie, 344, (Memory.readInt32(computedMetricAux)));
        Memory.writeUint8(zombie, 356, 1);
        let queryResultNext = PlantGrimrose.processGrimroseStepFourth(zombie, 1, Memory.readFloat32((computedMetric > workItem) ? localDataAlt : localDataNext));
        return queryResultNext;
    }

    static processGrimroseStepVariant11(zombie, duration, targetX) {
        let healthThreshold = 0, queryResult = 0;
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0;
        result = zombie;
        if ((Memory.readUint8(result, 356)) != 0) {
            healthThreshold = ((duration - zombie.currentHealth) * (duration - zombie.currentHealth)) + ((targetX - zombie.maxHealth) * (targetX - zombie.maxHealth));
            computedMetric = Math.sqrt(healthThreshold);
            computedMetricNext = healthThreshold;
            if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
                queryResult = Math.sqrt(computedMetricAlt);
                result = queryResult;
                computedMetric = queryResult;
            }
            Memory.writeFloat32(localData, computedMetric);
            Memory.writeFloat32(zombie, 288, duration);
            Memory.writeFloat32(zombie, 292, targetX);
            Memory.writeInt32(zombie, 344, (Memory.readInt32((zombie.stateElapsedTime < computedMetric) ? (zombie + 344) : localData)));
        }
        return result;
    }

    static processGrimroseStepVariant12(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        localDataNext = workItemAlt + 16;
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataAux, computedMetric);
        let queryResult = Engine.executeHelperVariant358(zombie, computedMetricNext, localDataNext);
        result = localDataAlt;
        workItemNext = queryResult;
        if (localDataNext != result) {
            if (result == 0) return workItemNext;
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext;
    }

    static getStaticClassVariant2() {
        if (!ZombieGargantuar._cachedRtClass) {
            ZombieGargantuar._cachedRtClass = RtClass.create("ZombieGargantuar", PlantStatefulFramework.getStaticClass());
            ZombieGargantuar.registerReflection();
        }
        return ZombieGargantuar._cachedRtClass;
    }

    static processConcealmintStepFourth(zombie) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 600);
        workItemNext = Memory.readInt64(zombie, 592);
        workItemAlt = Memory.readInt64(zombie, 568);
        workItemExtra = Memory.readUint8((Memory.readInt64(zombie, 568)) + 44);
        shouldJumpFirst = false;
        enterBranchSecond = false;
        enterBranchFourth = false;
        while (true) {
            while (enterBranchFourth || true) {
                enterBranchFifth = Boolean(enterBranchFourth);
                if (enterBranchFifth || (enterBranchSecond || (((Memory.readInt64(result, 600) - Memory.readInt64(result, 592)) >> 4) >= 1))) {
                    enterBranchSixth = Boolean(enterBranchFifth);
                    if (!enterBranchSixth) {
                        skipSectionThird = Boolean(enterBranchSecond);
                        if (!skipSectionThird) {
                            workItemAux = 0;
                        }
                        if (!skipSectionThird) {
                            workItemFifth = 0;
                        }
                        if (!skipSectionThird) {
                            workItemSixth = 1;
                        }
                        if (!skipSectionThird) {
                            computedMetricNext = simd_splat_gpr(Number.MAX_VALUE);
                        }
                    }
                    if (enterBranchSixth || (!skipSectionThird)) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh && ((Memory.readUint8(workItemAlt, 0)) == 0)) {
                        } else {
                            enterBranchFourth = false;
                            Memory.writeFloat64(workItemNext + workItemFifth, computedMetricNext);
                            Memory.writeUint8(Memory.readInt64(zombie, 640), (workItemSixth));
                            Memory.writeUint8((Memory.readInt64(zombie, 568)) + workItemAux, 0);
                            queryResult = Zombie.refreshChillAndFreezeVisuals(zombie, (workItemAux));
                            result = queryResult;
                            workItem = Memory.readInt64(zombie, 600);
                            workItemNext = Memory.readInt64(zombie, 592);
                        }
                    }
                    skipSectionThird = false;
                    enterBranchSecond = false;
                    workItemAux = workItemAux + 1;
                    if (workItemAux < ((workItem - workItemNext) >> 4)) {
                        shouldJumpFirst = true;
                    }
                }
                if (!shouldJumpFirst) {
                    if ((workItemExtra) != 0) {
                        computedMetric = zombie.handleVirtualGrimroseStepSixth();
                        result = computedMetric;
                        if ((result & 1) == 0) {
                            if ((Memory.readUint8(zombie, 1084)) == 0) return Zombie.applyCondition(zombie, "shrunken", 0, Number.MAX_VALUE, 0.0);
                        }
                    }
                    return result;
                }
                workItemFifth = workItemFifth + 16;
                if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + workItemAux)) == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            enterBranchFourth = true; continue;
            break;
        }
    }

    static processConcealmintStepFifth(zombie) {
        return (Memory.readUint8((Memory.readInt64(zombie, 568)) + 27)) != 0;
    }

    static processConcealmintStepSixth(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 524288) : ((Memory.readInt32(zombie, 368)) & 4294443007);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processGrimroseStepVariant13() {
        let computedMetric = {};
        let localData = 0;
        BoardEntity.getGridCoords(computedMetric);
        return localData < 9;
    }

    static processConcealmintStepSeventh(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) + 1) >> 62) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 2) <= (2305843009213693950)) {
                        workItemEighth = ((workItemNext >> 1) < workItem) ? workItem : (workItemNext >> 1);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 62) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt32((workItemSixth + (workItemSeventh << 2)), (Memory.readInt32(target)));
            workItemFifth = workItemSixth + (workItemEighth << 2);
            workItemSeventh = (workItemSixth + (workItemSeventh << 2)) + 4;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static getStaticClassVariant3() {
        if (!PlantStatefulFramework._cachedRtClass) {
            PlantStatefulFramework._cachedRtClass = RtClass.create("PlantStatefulFramework", PlantStatefulFramework.getStaticClass());
            PlantStatefulFramework.registerReflection();
        }
        return PlantStatefulFramework._cachedRtClass;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantStatefulFramework", 240);
        }
        StateMachineTableBuilder.registerClassStates(PlantGrimrose.getStaticClass(), [
            { stateId: 0, name: "STATE_NOTREADY", onEnter: "enterStateNOTREADY", onUpdate: "updateStateNOTREADY", onExit: "exitStateNOTREADY" },
            { stateId: 1, name: "STATE_READY", onEnter: "enterStateREADY", onUpdate: "updateStateREADY", onExit: "exitStateREADY" },
            { stateId: 2, name: "STATE_DOINGSPECIAL", onEnter: "enterStateDOINGSPECIAL", onUpdate: "updateStateDOINGSPECIAL", onExit: "exitStateDOINGSPECIAL" },
            { stateId: 3, name: "STATE_BEINGREMOVED", onEnter: "enterStateBEINGREMOVED", onUpdate: "updateStateBEINGREMOVED", onExit: "exitStateBEINGREMOVED" },
            { stateId: 4, name: "STATE_IDLE", onEnter: "enterStateIDLE", onUpdate: "updateStateIDLE", onExit: "exitStateIDLE" },
            { stateId: 5, name: "STATE_PLANTFOOD", onEnter: "enterStatePLANTFOOD", onUpdate: "updateStatePLANTFOOD", onExit: "exitStatePLANTFOOD" },
            { stateId: 6, name: "STATE_BEING_HELPED", onEnter: "enterStateHELPED", onUpdate: "updateStateHELPED", onExit: "exitStateHELPED" },
            { stateId: 7, name: "STATE_EXHAUSTED", onEnter: "enterStateEXHAUSTED", onUpdate: "updateStateEXHAUSTED", onExit: "exitStateEXHAUSTED" },
            { stateId: 8, name: "STATE_CHARGING", onEnter: "enterStateCHARGING", onUpdate: "updateStateCHARGING", onExit: "exitStateCHARGING" },
            { stateId: 9, name: "STATE_CYCLING", onEnter: "enterStateCYCLING", onUpdate: "updateStateCYCLING", onExit: "exitStateCYCLING" },
            { stateId: 10, name: "STATE_FRAMEWORK_BEGIN", onEnter: "enterStateBEGIN", onUpdate: "updateStateBEGIN", onExit: "exitStateBEGIN" },
            { stateId: 11, name: "GRIMROSE_BEGIN_ATTACKING", onEnter: "enterStateATTACKING", onUpdate: "updateStateATTACKING", onExit: "exitStateATTACKING" },
            { stateId: 12, name: "GRIMROSE_ATTACKING", onEnter: "enterStateATTACKING", onUpdate: "updateStateATTACKING", onExit: "exitStateATTACKING" },
            { stateId: 13, name: "GRIMROSE_WAITING_FOR_ATTACK_TO_FINISH", onEnter: "enterStateFORATTACKTOFINISH", onUpdate: "updateStateFORATTACKTOFINISH", onExit: "exitStateFORATTACKTOFINISH" },
            { stateId: 14, name: "GRIMROSE_END_ATTACKING", onEnter: "enterStateATTACKING", onUpdate: "updateStateATTACKING", onExit: "exitStateATTACKING" },
            { stateId: 15, name: "GRIMROSE_FADE_AWAY", onEnter: "enterStateAWAY", onUpdate: "updateStateAWAY", onExit: "exitStateAWAY" },
            { stateId: 16, name: "GRIMROSE_PLANTFOOD_BEGIN", onEnter: "enterStateBEGIN", onUpdate: "updateStateBEGIN", onExit: "exitStateBEGIN" },
            { stateId: 17, name: "GRIMROSE_PLANTFOOD_SEEK_TO_NEXT_TARGET", onEnter: "enterStateSEEKTONEXTTARGET", onUpdate: "updateStateSEEKTONEXTTARGET", onExit: "exitStateSEEKTONEXTTARGET" },
            { stateId: 18, name: "GRIMROSE_PLANTFOOD_WAIT_FOR_LAST_PORTAL_TO_CLOSE", onEnter: "enterStateWAITFORLASTPORTALTOCLOSE", onUpdate: "updateStateWAITFORLASTPORTALTOCLOSE", onExit: "exitStateWAITFORLASTPORTALTOCLOSE" },
            { stateId: 19, name: "GRIMROSE_PLANTFOOD_END", onEnter: "enterStateEND", onUpdate: "updateStateEND", onExit: "exitStateEND" },
        ]);
    }

    static processGrimroseStepVariant14(zombie, target) {
        let queryResult = 0, workItemFifth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0;
        let computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAlt = 0;
        let allocatedBufferNext = Memory.allocate(24);
        Memory.writeInt64(allocatedBufferNext, 8, 0);
        Memory.writeInt64(allocatedBufferNext, 16, 0);
        Memory.writeInt64(allocatedBufferNext, 0);
        computedMetricNext = Memory.readInt64(zombie, 16);
        workItem = allocatedBufferNext;
        workItemNext = zombie;
        workItemAlt = target;
        if (computedMetricNext < (workItemNext.positionX)) {
            Memory.writeInt64(computedMetricNext, workItem);
            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
        } else {
            Engine.executeHelperVariant44((zombie + 8), computedMetric);
        }
        workItemExtra = zombie + 40;
        computedMetricAlt = zombie.gridCol;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (Memory.readInt64(workItemExtra) != 0) {
                workItemExtra = zombie + 40;
                repeatStep14: while (true) {
                    shouldJumpFirst = false;
                    shouldJumpStep12 = false;
                    if ((computedMetricAlt.positionZ) > workItemAlt) {
                        computedMetricNext = Memory.readInt64(computedMetricAlt);
                        shouldJumpStep11 = false;
                        if (computedMetricNext != 0) {
                            workItemExtra = computedMetricAlt;
                            computedMetricAlt = computedMetricNext;
                            shouldJumpStep11 = true;
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                        if (!shouldJumpStep12) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpStep12) {
                        continue repeatStep14;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpStep13 = false;
                    if (!shouldJumpSecond) {
                        if ((workItemFifth & 2) != 0) break stepGuard;
                        computedMetricNext = Memory.readInt64(computedMetricAlt, 8);
                        workItemExtra = computedMetricAlt + 8;
                        if (computedMetricNext == 0) break stepGuard;
                        computedMetricAlt = computedMetricNext;
                        shouldJumpStep13 = true;
                    }
                    if (shouldJumpStep13) {
                        continue repeatStep14;
                    }
                    break;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                computedMetricAlt = workItemExtra;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            workItemAux = Memory.readInt64(workItemExtra);
        }
        enterBranchStep9 = false;
        while (true) {
            if (enterBranchStep9 || (!skipSectionFourth)) {
                enterBranchStep10 = Boolean(enterBranchStep9);
                if (enterBranchStep10 || (workItemAux == 0)) {
                    enterBranchStep9 = false;
                    allocatedBuffer = Memory.allocate(48);
                    Memory.writeInt64(allocatedBuffer, 32, workItemAlt);
                    Memory.writeInt64(allocatedBuffer, 40, 0);
                    Memory.writeInt64(allocatedBuffer, 0);
                    Memory.writeInt64(allocatedBuffer, 8, 0);
                    Memory.writeInt64(allocatedBuffer, 16, computedMetricAlt);
                    Memory.writeInt64(workItemExtra, allocatedBuffer);
                    computedMetricNext = Memory.readInt64(workItemNext.positionZ);
                    workItemAux = allocatedBuffer;
                    if (computedMetricNext != 0) {
                        Memory.writeInt64(workItemNext, 32, computedMetricNext);
                    }
                    Engine.executeHelperVariant5(workItemNext.gridCol);
                    Memory.writeInt64(workItemNext, 48, (workItemNext.prevPositionX + 1));
                }
            }
            shouldJumpEighth = false;
            repeatStep6: while (true) {
                if (!skipSectionFourth) {
                    Memory.writeInt64(workItemAux, 40, workItem);
                }
                if (!skipSectionFourth) {
                    workItemAux = Memory.readInt64(workItemAlt, 16);
                }
                if (!skipSectionFourth) {
                    if (workItemAux != 0) {
                        do {
                            queryResult = PlantGrimrose.processGrimroseStepVariant16(workItemNext, workItemAux);
                            workItemAlt = queryResult;
                            shouldJumpFifth = false;
                            if (workItemAlt == 0) {
                                workItemAux = Memory.readInt64(workItemAux, 16);
                                if (workItemAux != 0) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    return workItem;
                                }
                            }
                        } while (shouldJumpFifth);
                        computedMetricNext = Memory.readInt64(workItemAlt);
                        if (Memory.readInt64(workItemAlt, 8) != computedMetricNext) {
                            workItemNext = 0;
                            workItemAux = 0;
                            workItemExtra = 3353953467947191203;
                            do {
                                PlantGrimrose.processGrimroseStepVariant15(workItem, (workItemNext), (computedMetricNext + workItemAux));
                                computedMetricNext = Memory.readInt64(workItemAlt);
                                workItemNext = workItemNext + 1;
                                workItemAux = workItemAux + 176;
                            } while ((((Memory.readInt64(workItemAlt, 8) - computedMetricNext) >> 4) * workItemExtra) > workItemNext);
                        }
                    }
                }
                if (!skipSectionFourth) {
                    return workItem;
                }
                skipSectionFourth = false;
                workItemAux = Memory.readInt64(computedMetricAlt);
                workItemExtra = computedMetricAlt;
                shouldJumpSeventh = false;
                if (workItemAux == 0) {
                    shouldJumpSeventh = true;
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                    break;
                }
                continue repeatStep6;
                break;
            }
            if (shouldJumpEighth) {
                enterBranchStep9 = true;
                continue;
            }
            break;
        }
    }

    static processGrimroseStepVariant15(zombie, context) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItem = context;
        workItemFifth = Memory.readInt64(zombie, 8);
        stepGuard: {
            if (Memory.readInt64(result, 8) != Memory.readInt64(result, 16)) {
                Memory.writeInt64(workItemFifth, 8, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeInt32(workItemFifth, (Memory.readInt32(workItem)));
                Memory.writeBlock128(workItemFifth + 28, Memory.readBlock128(workItem + 28));
                Memory.writeInt64(workItemFifth, 8, Sexy_Delegate1_PlantState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 16, Memory.readBlock128(workItem + 16));
                Memory.writeInt64(workItemFifth, 48, workItem.prevPositionX);
                Memory.writeInt64(workItemFifth, 56, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 76, Memory.readBlock128(workItem + 76));
                Memory.writeInt64(workItemFifth, 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 64, Memory.readBlock128(workItem + 64));
                Memory.writeInt64(workItemFifth, 96, workItem.facingDirection);
                Memory.writeInt64(workItemFifth, 104, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 124, Memory.readBlock128(workItem + 124));
                Memory.writeInt64(workItemFifth, 104, Sexy_Delegate1_PlantState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 112, Memory.readBlock128(workItem + 112));
                Memory.writeInt64((workItemFifth + 152), 0);
                Memory.writeInt64((workItemFifth + 152) + 8, 0);
                Memory.writeInt64((workItemFifth + 152) + 16, 0);
                Memory.writeInt64((workItemFifth + 152) - 8, Memory.readInt64(workItem, 144));
                workItemNext = workItem + 152;
                workItemAlt = workItemFifth + 152;
                if (((Memory.readUint8(workItemNext)) & 1) != 0) break stepGuard;
                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItemNext, 16));
                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItemNext));
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                return result;
            }
            return PlantGrimrose.processGrimroseStepVariant20(zombie, workItem);
        }
        workItemAux = Memory.readInt64(workItem, 160);
        if (workItemAux < -16) {
            workItemExtra = Memory.readInt64(workItem, 168);
            if (workItemAux < 23) {
                Memory.writeUint8(workItemAlt, (workItemAux << 1));
                workItemAlt = workItemAlt + 1;
                if (workItemAux != 0) {
                    queryResult = Memory.copy(workItemAlt, workItemExtra, workItemAux);
                    result = queryResult;
                    Memory.writeUint8(workItemAlt + workItemAux, 0);
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                    return result;
                }
                Memory.writeUint8(workItemAlt + workItemAux, 0);
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
            Memory.writeInt64(workItemFifth, 160, workItemAux);
            Memory.writeInt64(workItemFifth, 168, allocatedBuffer);
            Memory.writeInt64(workItemFifth, 152, (((workItemAux + 16) & 18446744073709551600) | 1));
            workItemAlt = allocatedBuffer;
            queryResult = Memory.copy(workItemAlt, workItemExtra, workItemAux);
            result = queryResult;
            Memory.writeUint8(workItemAlt + workItemAux, 0);
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
            return result;
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    static processGrimroseStepVariant16(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, workItem = 0, computedMetricNext = 0;
        workItem = zombie + 40;
        computedMetricNext = zombie.gridCol;
        if (Memory.readInt64(workItem) != 0) {
            computedMetric = workItem;
            do {
                computedMetric = ((computedMetricNext.positionZ) < target) ? computedMetric : computedMetricNext;
                computedMetricNext = Memory.readInt64(((computedMetricNext.positionZ) < target) ? (computedMetricNext + 8) : computedMetricNext);
            } while (computedMetricNext != 0);
            if (computedMetric != workItem) {
                if ((computedMetric.positionZ) <= target) {
                    return computedMetric.gridCol;
                }
            }
        }
        if (Memory.readInt64(target, 16) != 0) {
            queryResult = PlantGrimrose.processGrimroseStepVariant16(zombie);
            result = queryResult;
            if (result == 0) {
                return result;
            }
            queryResultNext = PlantGrimrose.processGrimroseStepVariant14(zombie, target);
            return queryResultNext;
        }
        return 0;
    }

    static registerStates() {
        let stateId = 0;
        StateMachineTableBuilder.registerClassStates(PlantGrimrose.getStaticClass(), [
            { stateId: 0, name: "STATE_NOTREADY", onEnter: "enterStateNOTREADY", onUpdate: "updateStateNOTREADY", onExit: "exitStateNOTREADY" },
            { stateId: 1, name: "STATE_READY", onEnter: "enterStateREADY", onUpdate: "updateStateREADY", onExit: "exitStateREADY" },
            { stateId: 2, name: "STATE_DOINGSPECIAL", onEnter: "enterStateDOINGSPECIAL", onUpdate: "updateStateDOINGSPECIAL", onExit: "exitStateDOINGSPECIAL" },
            { stateId: 3, name: "STATE_BEINGREMOVED", onEnter: "enterStateBEINGREMOVED", onUpdate: "updateStateBEINGREMOVED", onExit: "exitStateBEINGREMOVED" },
            { stateId: 4, name: "STATE_IDLE", onEnter: "enterStateIDLE", onUpdate: "updateStateIDLE", onExit: "exitStateIDLE" },
            { stateId: 5, name: "STATE_PLANTFOOD", onEnter: "enterStatePLANTFOOD", onUpdate: "updateStatePLANTFOOD", onExit: "exitStatePLANTFOOD" },
            { stateId: 6, name: "STATE_BEING_HELPED", onEnter: "enterStateHELPED", onUpdate: "updateStateHELPED", onExit: "exitStateHELPED" },
            { stateId: 7, name: "STATE_EXHAUSTED", onEnter: "enterStateEXHAUSTED", onUpdate: "updateStateEXHAUSTED", onExit: "exitStateEXHAUSTED" },
            { stateId: 8, name: "STATE_CHARGING", onEnter: "enterStateCHARGING", onUpdate: "updateStateCHARGING", onExit: "exitStateCHARGING" },
            { stateId: 9, name: "STATE_CYCLING", onEnter: "enterStateCYCLING", onUpdate: "updateStateCYCLING", onExit: "exitStateCYCLING" },
            { stateId: 10, name: "STATE_FRAMEWORK_BEGIN", onEnter: "enterStateBEGIN", onUpdate: "updateStateBEGIN", onExit: "exitStateBEGIN" },
            { stateId: 11, name: "GRIMROSE_BEGIN_ATTACKING", onEnter: "enterStateATTACKING", onUpdate: "updateStateATTACKING", onExit: "exitStateATTACKING" },
            { stateId: 12, name: "GRIMROSE_ATTACKING", onEnter: "enterStateATTACKING", onUpdate: "updateStateATTACKING", onExit: "exitStateATTACKING" },
            { stateId: 13, name: "GRIMROSE_WAITING_FOR_ATTACK_TO_FINISH", onEnter: "enterStateFORATTACKTOFINISH", onUpdate: "updateStateFORATTACKTOFINISH", onExit: "exitStateFORATTACKTOFINISH" },
            { stateId: 14, name: "GRIMROSE_END_ATTACKING", onEnter: "enterStateATTACKING", onUpdate: "updateStateATTACKING", onExit: "exitStateATTACKING" },
            { stateId: 15, name: "GRIMROSE_FADE_AWAY", onEnter: "enterStateAWAY", onUpdate: "updateStateAWAY", onExit: "exitStateAWAY" },
            { stateId: 16, name: "GRIMROSE_PLANTFOOD_BEGIN", onEnter: "enterStateBEGIN", onUpdate: "updateStateBEGIN", onExit: "exitStateBEGIN" },
            { stateId: 17, name: "GRIMROSE_PLANTFOOD_SEEK_TO_NEXT_TARGET", onEnter: "enterStateSEEKTONEXTTARGET", onUpdate: "updateStateSEEKTONEXTTARGET", onExit: "exitStateSEEKTONEXTTARGET" },
            { stateId: 18, name: "GRIMROSE_PLANTFOOD_WAIT_FOR_LAST_PORTAL_TO_CLOSE", onEnter: "enterStateWAITFORLASTPORTALTOCLOSE", onUpdate: "updateStateWAITFORLASTPORTALTOCLOSE", onExit: "exitStateWAITFORLASTPORTALTOCLOSE" },
            { stateId: 19, name: "GRIMROSE_PLANTFOOD_END", onEnter: "enterStateEND", onUpdate: "updateStateEND", onExit: "exitStateEND" },
        ]);
    }

    static processGrimroseStepVariant17(zombie, target) {
        let workItemAlt = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        workItem = Memory.readInt32(target);
        workItemNext = Memory.readInt32(zombie);
        if (workItemNext == workItem) {
            result = 0;
        } else {
            if (((workItemNext) & BitUtils.bitMask(31)) == 0) {
                if (!(Memory.readInt64(zombie, 128) == 0) || !(Memory.readInt64(zombie, 112) == 0)) {
                    (zombie + 104).updateCombatActions();
                    workItem = Memory.readInt32(target);
                }
            }
            Memory.writeInt32(zombie, (workItem));
            Memory.writeBlock128(zombie + 28, Memory.readBlock128(target + 28));
            Memory.writeBlock128(zombie + 16, Memory.readBlock128(target + 16));
            Memory.writeInt64(zombie, 48, target.prevPositionX);
            Memory.writeBlock128(zombie + 76, Memory.readBlock128(target + 76));
            Memory.writeBlock128(zombie + 64, Memory.readBlock128(target + 64));
            Memory.writeInt64(zombie, 96, target.facingDirection);
            Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
            Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
            Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
            if (zombie != target) {
                workItemAlt = (((Memory.readUint8(target, 152)) & 1) != 0) ? Memory.readInt64(target, 168) : ((target + 152) + 1);
                workItemAux = (((Memory.readUint8(target, 152)) & 1) == 0) ? ((Memory.readUint8(target, 152)) >> 1) : Memory.readInt64(target, 160);
                StringUtils.assign((zombie + 152), workItemAlt, workItemAux);
            }
            if (zombie.positionZ == 0) {
                if (Memory.readInt64(zombie, 16) == 0) {
                    return 1;
                }
            }
            (zombie + 8).onPostSerialize(workItemNext);
            result = 1;
        }
        return result;
    }

    static processGrimroseStepVariant18(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            PlantGrimrose.processGrimroseStepVariant18(zombie, Memory.readInt64(target));
            PlantGrimrose.processGrimroseStepVariant18(zombie, Memory.readInt64(target, 8));
            return Memory.release(target);
        }
        return result;
    }

    static processGrimroseStepVariant19(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            PlantGrimrose.processGrimroseStepVariant19(zombie, Memory.readInt64(target));
            PlantGrimrose.processGrimroseStepVariant19(zombie, Memory.readInt64(target, 8));
            return Memory.release(target);
        }
        return result;
    }

    static processGrimroseStepVariant20(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricAux = 0, workItemEighth = 0, computedMetricExtra = 0, workItemNinth = 0, computedMetricFifth = 0, workItemTenth = 0;
        result = zombie;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 3353953467947191203) + 1;
        computedMetricNext = 3353953467947191203;
        workItemExtra = zombie;
        workItemFifth = Memory.readInt64(zombie);
        workItemSeventh = target;
        workItemEighth = Memory.readInt64(zombie, 8);
        workItemNinth = 104811045873349725;
        computedMetricFifth = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 3353953467947191203;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 4) * computedMetricNext) + 1) <= workItemNinth) {
                computedMetricNext = ((Memory.readInt64(zombie, 16) - workItemFifth) >> 4) * computedMetricNext;
                stepGuard: {
                    if (computedMetricNext <= (52405522936674861)) {
                        workItemNinth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                        if (workItemNinth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                    }
                    allocatedBuffer = Memory.allocate(workItemNinth * 176);
                    result = allocatedBuffer;
                    workItemSixth = allocatedBuffer;
                }
                Memory.writeInt32((workItemSixth + (computedMetricFifth * 176)), (Memory.readInt32(target)));
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 28, Memory.readBlock128(target + 28));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 8, Sexy_Delegate1_PlantState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 16, Memory.readBlock128(target + 16));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 48, target.prevPositionX);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 76, Memory.readBlock128(target + 76));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 64, Memory.readBlock128(target + 64));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 96, target.facingDirection);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 104, Sexy_Delegate1_PlantState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 124, Memory.readBlock128(target + 124));
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 112, Memory.readBlock128(target + 112));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 144, Memory.readInt64(target, 144));
                Memory.writeInt64(((workItemSixth + (computedMetricFifth * 176)) + 152), 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 160, 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 168, 0);
                computedMetric = target + 152;
                workItemAlt = Sexy_Delegate1_PlantState.ClassDescriptor;
                computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
                computedMetricAux = (workItemSixth + (computedMetricFifth * 176)) + 152;
                computedMetricExtra = workItemSixth + (computedMetricFifth * 176);
                workItemTenth = 176;
                shouldJumpSecond = false;
                if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                    Memory.writeInt64(computedMetricAux, 16, Memory.readInt64(computedMetric, 16));
                    Memory.writeBlock128(computedMetricAux, Memory.readBlock128(computedMetric));
                } else {
                    workItemFifth = Memory.readInt64(target, 160);
                    if (workItemFifth >= -16) break stepGuardSecond;
                    workItemSeventh = Memory.readInt64(target, 168);
                    shouldJumpFirst = false;
                    if (workItemFifth < 23) {
                        Memory.writeUint8(computedMetricAux, (workItemFifth << 1));
                        computedMetricAux = computedMetricAux + 1;
                        if (workItemFifth != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                        Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 160, workItemFifth);
                        Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 168, allocatedBufferNext);
                        Memory.writeInt64(computedMetricAux, (((workItemFifth + 16) & 18446744073709551600) | 1));
                        computedMetricAux = allocatedBufferNext;
                        queryResultNext = Memory.copy(computedMetricAux, workItemSeventh, workItemFifth);
                        result = queryResultNext;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(computedMetricAux + workItemFifth, 0);
                        workItemAlt = Sexy_Delegate1_PlantState.ClassDescriptor;
                        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    computedMetric = workItemSixth + (workItemNinth * workItemTenth);
                    computedMetricNext = computedMetricExtra + 176;
                    if (workItemEighth != workItemFifth) {
                        workItem = 0;
                        workItemNext = workItemFifth - workItemEighth;
                        workItemAlt = workItemAlt + 16;
                        workItemAux = Sexy_DelegateBase.ClassDescriptor;
                        computedMetricAlt = computedMetricAlt + 16;
                        do {
                            Memory.writeInt64((computedMetricExtra + workItem) - 168, workItemAux);
                            Memory.writeInt32((computedMetricExtra + workItem) - 176, (Memory.readInt32((workItemEighth + workItem) - 176)));
                            Memory.writeBlock128((computedMetricExtra + workItem) - 148, Memory.readBlock128((workItemEighth + workItem) - 148));
                            Memory.writeInt64((computedMetricExtra + workItem) - 168, workItemAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 160, Memory.readBlock128((workItemEighth + workItem) - 160));
                            Memory.writeInt64((computedMetricExtra + workItem) - 128, Memory.readInt64((workItemEighth + workItem) - 128));
                            Memory.writeInt64((computedMetricExtra + workItem) - 120, workItemAux);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 100, Memory.readBlock128((workItemEighth + workItem) - 100));
                            Memory.writeInt64((computedMetricExtra + workItem) - 120, computedMetricAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 112, Memory.readBlock128((workItemEighth + workItem) - 112));
                            Memory.writeInt64((computedMetricExtra + workItem) - 80, Memory.readInt64((workItemEighth + workItem) - 80));
                            Memory.writeInt64((computedMetricExtra + workItem) - 72, workItemAux);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 52, Memory.readBlock128((workItemEighth + workItem) - 52));
                            Memory.writeInt64((computedMetricExtra + workItem) - 72, workItemAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 64, Memory.readBlock128((workItemEighth + workItem) - 64));
                            Memory.writeInt64((computedMetricExtra + workItem) - 32, Memory.readInt64((workItemEighth + workItem) - 32));
                            Memory.writeInt64((computedMetricExtra + workItem) - 8, Memory.readInt64((workItemEighth + workItem) - 8));
                            Memory.writeBlock128((computedMetricExtra + workItem) - 24, Memory.readBlock128((workItemEighth + workItem) - 24));
                            Memory.writeInt64((workItemEighth + workItem) - 24, 0);
                            Memory.writeInt64((workItemEighth + workItem) - 16, 0);
                            Memory.writeInt64((workItemEighth + workItem) - 8, 0);
                            workItem = workItem - 176;
                        } while (workItemNext != workItem);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                        computedMetricExtra = computedMetricExtra + workItem;
                    }
                    Memory.writeInt64(zombie, computedMetricExtra);
                    Memory.writeInt64(zombie, 8, computedMetricNext);
                    Memory.writeInt64(zombie, 16, computedMetric);
                    if (workItemEighth != workItemFifth) {
                        do {
                            workItemExtra = workItemEighth - 176;
                            if (((Memory.readUint8(workItemEighth - 24)) & 1) != 0) {
                                queryResult = Memory.release(Memory.readInt64(workItemEighth - 8));
                                result = queryResult;
                            }
                            workItemEighth = workItemExtra;
                        } while (workItemFifth != workItemEighth);
                    }
                    if (workItemFifth != 0) {
                        return Memory.release(workItemFifth);
                    }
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
        RuntimeError.throwLengthError(computedMetricAux);
    }

    static processDusklobberStepFourth(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultNext = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0, computedMetricNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetricAlt = (((zombie.gridCol) & 1) == 0) ? ((zombie.gridCol) >> 1) : Memory.readInt64((zombie + 40) + 8);
        let workItemSlot13 = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = zombie;
        workItemExtra = computedMetricAlt;
        computedMetric = zombie.gridCol;
        computedMetricNext = (zombie.gridCol) >> 1;
        workItemSixth = zombie + 40;
        workItemSeventh = zombie;
        workItemEighth = Memory.readUint8(context);
        workItemSlot12 = Memory.readInt64(context, 8);
        stepGuard: {
            if (workItemExtra == workItemSlot13) {
                result = (((computedMetric) & 1) != 0) ? zombie.velocityX : (zombie + 1);
                workItemAux = (((workItemEighth) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1);
                if (((computedMetric) & 1) == 0) {
                    if (workItemExtra == 0) {
                        return result;
                    }
                    computedMetric = zombie + 1;
                    computedMetricNext = -computedMetricNext;
                    do {
                        if ((Memory.readUint8(computedMetric)) != (Memory.readUint8(workItemAux))) break stepGuard;
                        workItemAux = workItemAux + 1;
                        computedMetric = computedMetric + 1;
                        computedMetricNext = computedMetricNext + 1;
                    } while (computedMetricNext != 0);
                    return result;
                }
                if (workItemExtra == 0) return result;
                queryResult = Memory.compare();
                result = queryResult;
                if (result == 0) return result;
            }
        }
        workItemNinth = zombie + 24;
        workItemSlot11 = Memory.readInt64(zombie, 16);
        shouldJumpThird = false;
        shouldJumpSixth = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || (workItemNinth != workItemSlot11)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (!enterBranchEighth) {
                    workItemTenth = context + 1;
                }
                do {
                    if (!enterBranchEighth) {
                        workItem = (((workItemSlot11.positionZ) & 1) == 0) ? ((workItemSlot11.positionZ) >> 1) : Memory.readInt64((workItemSlot11 + 32) + 8);
                    }
                    if (!enterBranchEighth) {
                        workItemExtra = workItem;
                    }
                    if (!enterBranchEighth) {
                        computedMetric = workItemSlot11 + 32;
                    }
                    if (!enterBranchEighth) {
                        computedMetricNext = workItemSlot11.positionZ;
                    }
                    if (!enterBranchEighth) {
                        workItemFifth = (workItemSlot11.positionZ) >> 1;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpSecond = false;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpFifth = false;
                    }
                    if (!enterBranchEighth) {
                        if (workItemExtra == ((((workItemEighth) & 1) == 0) ? (((workItemEighth) & 254) >> 1) : workItemSlot12)) {
                            result = (((computedMetricNext) & 1) != 0) ? workItemSlot11.prevPositionX : (computedMetric + 1);
                            workItemAux = (((workItemEighth) & 1) == 0) ? workItemTenth : Memory.readInt64(context, 16);
                            if (((computedMetricNext) & 1) != 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (workItemExtra == 0) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    computedMetric = computedMetric + 1;
                                    computedMetricNext = -workItemFifth;
                                    do {
                                        shouldJumpFirst = false;
                                        shouldJumpStep10 = false;
                                        if ((Memory.readUint8(computedMetric)) == (Memory.readUint8(workItemAux))) {
                                            workItemAux = workItemAux + 1;
                                            computedMetric = computedMetric + 1;
                                            computedMetricNext = computedMetricNext + 1;
                                            if (computedMetricNext != 0) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    } while (shouldJumpStep10);
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchEighth) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    shouldJumpStep13 = false;
                    if (enterBranchEighth || (!shouldJumpSixth)) {
                        enterBranchStep9 = Boolean(enterBranchEighth);
                        if (!enterBranchStep9) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        shouldJumpStep12 = false;
                        if (enterBranchStep9 || (!shouldJumpThird)) {
                            if (!enterBranchStep9) {
                                workItemSeventh = 0;
                            }
                            enterBranchSeventh = false;
                            workItemEighth = workItemSlot11.velocityX;
                            workItemSlot12 = workItemSlot11.velocityZ;
                            if (workItemEighth != workItemSlot12) {
                                do {
                                    queryResultAlt = PopAnimRig.setLayerVisible(target, workItemEighth, (workItemSeventh));
                                    result = queryResultAlt;
                                    workItemEighth = workItemEighth + 24;
                                } while (workItemSlot12 != workItemEighth);
                            }
                            computedMetricNext = Memory.readInt64(workItemSlot11, 8);
                            if (computedMetricNext != 0) {
                                do {
                                    computedMetric = computedMetricNext;
                                    computedMetricNext = Memory.readInt64(computedMetricNext);
                                } while (Memory.readInt64(computedMetric) != 0);
                            } else {
                                computedMetric = Memory.readInt64(workItemSlot11, 16);
                                computedMetricNext = workItemSlot11 + 16;
                                if (Memory.readInt64(computedMetric) != workItemSlot11) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(computedMetricNext) + 16)) != Memory.readInt64(computedMetricNext);
                                        computedMetric = Memory.readInt64(Memory.readInt64(computedMetricNext) + 16);
                                        computedMetricNext = Memory.readInt64(computedMetricNext) + 16;
                                    } while (workItemNext);
                                }
                            }
                            shouldJumpStep11 = false;
                            if (workItemNinth != computedMetric) {
                                workItemEighth = Memory.readUint8(context);
                                workItemSlot11 = computedMetric;
                                workItemSlot12 = Memory.readInt64(context, 8);
                                shouldJumpStep11 = true;
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                } while (shouldJumpStep13);
            }
            if (!shouldJumpSixth) {
                enterBranchFourth = Boolean(shouldJumpThird);
                if (!enterBranchFourth) {
                    if (workItemSixth != context) {
                        workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                        queryResultAux = StringUtils.assign(workItemSixth, ((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), workItemAlt);
                        result = queryResultAux;
                    }
                }
                if (!enterBranchFourth) {
                    return result;
                }
            }
            if (!enterBranchFourth && (workItemExtra != 0)) {
                queryResultNext = Memory.compare();
                result = queryResultNext;
                workItemSeventh = queryResultNext == 0;
            } else {
                workItemSeventh = 1;
            }
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GrimroseProps", 712);
        }
    }

    static registerReflectionVariant3() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantGrimrose", 296);
        }
        StateMachineTableBuilder.registerClassStates(PlantGrimrose.getStaticClass(), [
            { stateId: 0, name: "STATE_NOTREADY", onEnter: "enterStateNOTREADY", onUpdate: "updateStateNOTREADY", onExit: "exitStateNOTREADY" },
            { stateId: 1, name: "STATE_READY", onEnter: "enterStateREADY", onUpdate: "updateStateREADY", onExit: "exitStateREADY" },
            { stateId: 2, name: "STATE_DOINGSPECIAL", onEnter: "enterStateDOINGSPECIAL", onUpdate: "updateStateDOINGSPECIAL", onExit: "exitStateDOINGSPECIAL" },
            { stateId: 3, name: "STATE_BEINGREMOVED", onEnter: "enterStateBEINGREMOVED", onUpdate: "updateStateBEINGREMOVED", onExit: "exitStateBEINGREMOVED" },
            { stateId: 4, name: "STATE_IDLE", onEnter: "enterStateIDLE", onUpdate: "updateStateIDLE", onExit: "exitStateIDLE" },
            { stateId: 5, name: "STATE_PLANTFOOD", onEnter: "enterStatePLANTFOOD", onUpdate: "updateStatePLANTFOOD", onExit: "exitStatePLANTFOOD" },
            { stateId: 6, name: "STATE_BEING_HELPED", onEnter: "enterStateHELPED", onUpdate: "updateStateHELPED", onExit: "exitStateHELPED" },
            { stateId: 7, name: "STATE_EXHAUSTED", onEnter: "enterStateEXHAUSTED", onUpdate: "updateStateEXHAUSTED", onExit: "exitStateEXHAUSTED" },
            { stateId: 8, name: "STATE_CHARGING", onEnter: "enterStateCHARGING", onUpdate: "updateStateCHARGING", onExit: "exitStateCHARGING" },
            { stateId: 9, name: "STATE_CYCLING", onEnter: "enterStateCYCLING", onUpdate: "updateStateCYCLING", onExit: "exitStateCYCLING" },
            { stateId: 10, name: "STATE_FRAMEWORK_BEGIN", onEnter: "enterStateBEGIN", onUpdate: "updateStateBEGIN", onExit: "exitStateBEGIN" },
            { stateId: 11, name: "GRIMROSE_BEGIN_ATTACKING", onEnter: "enterStateATTACKING", onUpdate: "updateStateATTACKING", onExit: "exitStateATTACKING" },
            { stateId: 12, name: "GRIMROSE_ATTACKING", onEnter: "enterStateATTACKING", onUpdate: "updateStateATTACKING", onExit: "exitStateATTACKING" },
            { stateId: 13, name: "GRIMROSE_WAITING_FOR_ATTACK_TO_FINISH", onEnter: "enterStateFORATTACKTOFINISH", onUpdate: "updateStateFORATTACKTOFINISH", onExit: "exitStateFORATTACKTOFINISH" },
            { stateId: 14, name: "GRIMROSE_END_ATTACKING", onEnter: "enterStateATTACKING", onUpdate: "updateStateATTACKING", onExit: "exitStateATTACKING" },
            { stateId: 15, name: "GRIMROSE_FADE_AWAY", onEnter: "enterStateAWAY", onUpdate: "updateStateAWAY", onExit: "exitStateAWAY" },
            { stateId: 16, name: "GRIMROSE_PLANTFOOD_BEGIN", onEnter: "enterStateBEGIN", onUpdate: "updateStateBEGIN", onExit: "exitStateBEGIN" },
            { stateId: 17, name: "GRIMROSE_PLANTFOOD_SEEK_TO_NEXT_TARGET", onEnter: "enterStateSEEKTONEXTTARGET", onUpdate: "updateStateSEEKTONEXTTARGET", onExit: "exitStateSEEKTONEXTTARGET" },
            { stateId: 18, name: "GRIMROSE_PLANTFOOD_WAIT_FOR_LAST_PORTAL_TO_CLOSE", onEnter: "enterStateWAITFORLASTPORTALTOCLOSE", onUpdate: "updateStateWAITFORLASTPORTALTOCLOSE", onExit: "exitStateWAITFORLASTPORTALTOCLOSE" },
            { stateId: 19, name: "GRIMROSE_PLANTFOOD_END", onEnter: "enterStateEND", onUpdate: "updateStateEND", onExit: "exitStateEND" },
        ]);
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GrimroseProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getAsPlantAnimRig_GrimroseEighth() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, allocatedBufferNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = PlantGrimrose.processDusklobberStepVariant13(this.plant);
        let animRig = Plant.getAnimRig(this.plant);
        workItemNext = animRig;
        workItemAlt = queryResult;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Grimrose>workItemNext;
        }
        stepGuardSecond: {
            stepGuard: {
                if (((workItemAlt) & 1) != 0) {
                    localDataAlt = 0;
                    localDataAux = 0;
                    if (((Memory.readUint8(PlantGrimrose.staticDescriptorPrimary)) & 1) != 0) break stepGuard;
                    localDataAux = Memory.readInt64(PlantGrimrose.staticDescriptorPrimary + 16);
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(PlantGrimrose.staticDescriptorPrimary));
                    queryResultNext = PlantGrimrose.processGrimroseStepVariant30(workItemNext, localDataAlt);
                    result = queryResultNext;
                    if ((localDataAlt & 1) != 0) {
                    result = localDataAux;
                    queryResultAlt = Memory.release(result);
                    return queryResultAlt;
                    }
                    return result;
                }
                localData = 0;
                localDataNext = 0;
                if (((Memory.readUint8(PlantGrimrose.staticDescriptorSecondary)) & 1) == 0) {
                    localDataNext = Memory.readInt64(PlantGrimrose.staticDescriptorSecondary + 16);
                    Memory.writeBlock128(localData, Memory.readBlock128(PlantGrimrose.staticDescriptorSecondary));
                } else {
                    workItem = PlantGrimrose.staticDescriptorSecondary;
                    workItemAlt = Memory.readInt64(PlantGrimrose.staticDescriptorSecondary + 8);
                    if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuardSecond;
                    workItemAux = Memory.readInt64(workItem, 16);
                    if (workItemAlt < 23) {
                        localData = workItemAlt << 1;
                        workItemExtra = computedMetric | 1;
                        if (workItemAlt != 0) {
                            Memory.copy(workItemExtra, workItemAux, workItemAlt);
                            Memory.writeUint8(workItemExtra + workItemAlt, 0);
                            queryResultAux = PlantGrimrose.processGrimroseStepVariant30(workItemNext, computedMetric);
                            result = queryResultAux;
                            if ((localData & 1) != 0) {
                            result = localDataNext;
                            queryResultAlt = Memory.release(result);
                            result = queryResultAlt;
                            }
                            return result;
                        }
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        queryResultAux = PlantGrimrose.processGrimroseStepVariant30(workItemNext, computedMetric);
                        result = queryResultAux;
                        if ((localData & 1) != 0) {
                        result = localDataNext;
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, workItemAux, workItemAlt);
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                }
                queryResultAux = PlantGrimrose.processGrimroseStepVariant30(workItemNext, computedMetric);
                result = queryResultAux;
                if ((localData & 1) != 0) {
                    result = localDataNext;
                    queryResultAlt = Memory.release(result);
                    result = queryResultAlt;
                }
                return result;
            }
            workItem = PlantGrimrose.staticDescriptorPrimary;
            workItemAlt = Memory.readInt64(PlantGrimrose.staticDescriptorPrimary + 8);
            if ((Memory.readInt64(workItem, 8)) < -16) {
                workItemAux = Memory.readInt64(workItem, 16);
                stepGuardThird: {
                    if (workItemAlt < 23) {
                        localDataAlt = workItemAlt << 1;
                        workItemExtra = localDataAlt | 1;
                        if (workItemAlt != 0) break stepGuardThird;
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        queryResultNext = PlantGrimrose.processGrimroseStepVariant30(workItemNext, localDataAlt);
                        result = queryResultNext;
                        if ((localDataAlt & 1) != 0) {
                        result = localDataAux;
                        queryResultAlt = Memory.release(result);
                        return queryResultAlt;
                        }
                        return result;
                    }
                    allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataAlt = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBufferNext;
                }
                Memory.copy(workItemExtra, workItemAux, workItemAlt);
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
                queryResultNext = PlantGrimrose.processGrimroseStepVariant30(workItemNext, localDataAlt);
                result = queryResultNext;
                if ((localDataAlt & 1) != 0) {
                    result = localDataAux;
                    queryResultAlt = Memory.release(result);
                    return queryResultAlt;
                }
                return result;
            }
            RuntimeError.throwLengthError(localDataAlt);
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processGrimroseStepVariant21(zombie, target) {
        let queryResultSixth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        if (target != 0) {
            queryResultSixth = PlantGrimrose.processGrimroseStepVariant22(zombie, target);
            if ((queryResultSixth & 1) != 0) {
                workItemAlt = 1;
            } else {
                queryResult = Engine.executeHelperVariant397(target);
                workItemAlt = queryResult ^ 1;
            }
            queryResultNext = Engine.executeHelperVariant396(target);
            if ((queryResultNext & 1) != 0) {
                queryResultAlt = Engine.executeHelperVariant384(target);
                if ((queryResultAlt & 1) != 0) {
                    workItem = target.entityFlags;
                    workItemNext = Memory.readInt32((Memory.readInt64(zombie, 8)) + 36);
                    shouldJumpFirst = false;
                    if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                        if (((workItem) & 1) != 0) {
                            shouldJumpFirst = true;
                        }
                    }
                    enterBranchSecond = Boolean(shouldJumpFirst);
                    if (enterBranchSecond || (((workItemNext) & 1) != 0)) {
                        enterBranchThird = Boolean(enterBranchSecond);
                        if (enterBranchThird || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                            queryResultAux = PlantGrimrose.processGrimroseStepVariant13(target);
                            if ((queryResultAux & 1) != 0) {
                                if (((Memory.readUint8(target, 371)) & BitUtils.bitMask(1)) == 0) {
                                    queryResultExtra = Zombie.isDyingOrDead(target);
                                    if ((queryResultExtra & 1) == 0) {
                                        queryResultFifth = Engine.executeHelperVariant382(target);
                                        return ((workItemAlt) & (~queryResultFifth)) & 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return 0;
    }

    static processGrimroseStepVariant22(target) {
        let workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let props = PlantGrimrose.getProps();
        workItemAux = props;
        workItemExtra = queryResult;
        workItemSixth = Memory.readInt64(props, 680);
        workItemSeventh = Memory.readInt64(props, 688);
        resolvedEntity = WeakRef.resolve(target + 160);
        stepGuard: {
            if (workItemSeventh != workItemSixth) {
                workItemEighth = (((Memory.readUint8(workItemExtra, 8)) & 1) == 0) ? ((Memory.readUint8(workItemExtra, 8)) >> 1) : Memory.readInt64(workItemExtra, 16);
                workItemNinth = (((Memory.readUint8(workItemExtra, 8)) & 1) != 0) ? workItemExtra.positionX : ((workItemExtra + 8) + 1);
                workItemExtra = workItemEighth;
                workItemFifth = workItemNinth;
                do {
                    workItemTenth = (((Memory.readUint8(workItemSixth)) & 1) == 0) ? ((Memory.readUint8(workItemSixth)) >> 1) : Memory.readInt64(workItemSixth, 8);
                    workItem = Memory.readUint8(workItemSixth);
                    workItemNext = (Memory.readUint8(workItemSixth)) >> 1;
                    stepGuardSecond: {
                        if (workItemTenth == workItemExtra) {
                            result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1);
                            if (((workItem) & 1) == 0) {
                                if (workItemExtra == 0) break stepGuard;
                                workItem = workItemSixth + 1;
                                workItemNext = -workItemNext;
                                workItemAlt = workItemFifth;
                                do {
                                    if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuardSecond;
                                    workItem = workItem + 1;
                                    workItemNext = workItemNext + 1;
                                    workItemAlt = workItemAlt + 1;
                                } while (workItemNext != 0);
                                break stepGuard;
                            }
                            if (workItemExtra == 0) break stepGuard;
                            queryResultNext = Memory.compare(result, workItemFifth, workItemExtra);
                            if (queryResultNext == 0) break stepGuard;
                        }
                    }
                    workItemSixth = workItemSixth + 24;
                } while (workItemSixth != workItemSeventh);
            }
        }
        if (Memory.readInt64(workItemAux, 688) != workItemSixth) {
            resolvedEntity = 1;
            return (resolvedEntity) & 1;
        }
        if (target == 0) return ((resolvedEntity) & 1);
        let queryResultAlt = PlantGrimrose.getStaticClassVariant2();
        let isMatch = target.isInstanceOf(queryResultAlt);
        if ((isMatch & 1) != 0) {
            resolvedEntity = 1;
            return (resolvedEntity) & 1;
        }
        let rtClass = ZombieZombossMech.getStaticClass();
        let isMatchNext = target.isInstanceOf(rtClass);
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = 1;
            return (resolvedEntity) & 1;
        }
        let rtClassNext = ZombieGeneralBase.getStaticClass();
        let isMatchAlt = target.isInstanceOf(rtClassNext);
        resolvedEntity = isMatchAlt;
        return (resolvedEntity) & 1;
    }

    processGrimroseStepVariant23(target, outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false;
        let board = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRef = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        workItem = this.plant;
        workItemNext = outResult;
        workItemAlt = this;
        workItemAux = target;
        workItemExtra = localDataSlot11;
        workItemFifth = Memory.readInt32(this.plant + 188);
        if ((Memory.readInt32(workItem, 188)) <= 7) {
            do {
                board = Board.getCurrent();
                localDataSlot12 = (workItemFifth) + 1;
                queryResultNext = PlantGrimrose.processGrimroseStepVariant12(board, localDataSlot12, 1);
                workItemSixth = (workItemFifth) + 1;
                shouldJumpFirst = false;
                if (queryResultNext == 0) {
                    workItemFifth = workItemSixth;
                    if ((workItemFifth - 1) <= 6) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        workItemFifth = 9;
                    }
                }
            } while (shouldJumpFirst);
            workItem = this.plant;
        } else {
            workItemFifth = 9;
        }
        localData = -100;
        localDataSlot13 = localDataSlot12;
        localDataEighth = localDataSlot12;
        localDataNext = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        let workItemNinth = std_function_func_PlantGrimrose_findTargetZombie_bool_2_std_allocator_PlantGrimrose_findTargetZombie_bool_2_bool_BoardEntity.ClassDescriptor;
        localDataSlot11 = workItemNinth + 16;
        Memory.writeBlock128(localDataSeventh, simd_insert_u64(0.0, 0, PlantGrimrose.staticDescriptorPrimary));
        localDataSlot12 = workItemNinth + 16;
        let workItemTenth = (1 - ((((workItemAux) & 1) != 0) ? 0 : (Memory.readInt32(workItem, 184)))) + ((((workItemAux) & 1) != 0) ? 4 : (Memory.readInt32(workItem, 184)));
        localDataFifth = 0;
        localDataSixth = 0;
        localDataNinth = 1;
        localDataAux = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        Memory.writeBlock128(workItemExtra + 56, Memory.readBlock128(workItemExtra + 8));
        localDataTenth = PlantGrimrose.staticDescriptorSecondary;
        Engine.executeHelperVariant194((localDataNext + 8), entityWeakRef);
        localDataEighth = localData;
        localDataNinth = 1;
        Memory.writeBlock128(localDataSeventh, simd_insert_u64(0.0, 0, PlantGrimrose.staticDescriptorTertiary));
        localDataTenth = PlantGrimrose.staticDescriptorFourth;
        workItem = localDataAux;
        workItemAux = localDataNext + 8;
        workItemExtra = entityWeakRef;
        workItemFifth = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        workItemEighth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        if (workItem != localDataExtra) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemExtra + 8) + 12));
            Memory.writeInt64(workItem, (workItemFifth + 16));
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemExtra + 8));
            Memory.writeInt64(workItem, 40, localDataTenth);
            localDataAux = localDataAux + 48;
        } else {
            Engine.executeHelperVariant194(workItemAux, entityWeakRef);
        }
        Engine.executeHelperVariant189(localDataFifth, 2, localDataNext);
        workItemAlt = (workItemExtra - workItemAux) >> 3;
        stepGuard: {
            if ((workItemExtra - workItemAux) >= 1025) {
                workItemSixth = (workItemAlt < 1152921504606846975) ? workItemAlt : 1152921504606846975;
                workItemSeventh = std_nothrow;
                do {
                    queryResultAlt = NativeRuntime._ZnwmRKSt9nothrow_t((workItemSixth << 3), workItemSeventh);
                    workItemFifth = queryResultAlt;
                    if (workItemFifth != 0) break stepGuard;
                    workItemSixth = workItemSixth >> 1;
                } while (workItemSixth != 0);
                workItemFifth = 0;
            } else {
                workItemFifth = 0;
                workItemSixth = 0;
            }
        }
        PlantGrimrose.processGrimroseStepVariant34(workItemAux, workItemExtra, entityWeakRef, workItemAlt, workItemFifth, workItemSixth);
        if (workItemFifth != 0) {
            Memory.release(workItemFifth);
        }
        workItem = localDataFifth;
        if (workItem != localDataSixth) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(workItem) + 8));
            workItemAlt = Memory.readInt64(workItem);
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        result = localDataSlot13;
        stepGuardSecond: {
            if (localDataSlot12 != result) {
                if (result == 0) break stepGuardSecond;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        localDataNext = workItemEighth + 16;
        if (workItemAlt != 0) {
            if (outResult != workItemAlt) {
                do {
                    (workItemNext - 48).destroy();
                    workItemNext = workItemNext - 48;
                } while (workItemAlt != workItemNext);
                result = localDataAlt;
                Memory.release(result);
                result = localDataFifth;
                if (result != 0) {
                    localDataSixth = result;
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                return result;
            }
            result = workItemAlt;
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            localDataSixth = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    processGrimroseStepVariant24() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.targettedZombie, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        entityWeakRef = this.targettedZombie;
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
        let queryResultExtra = this.processGrimroseStepVariant21(resolvedEntity);
        if ((queryResultExtra & 1) == 0) {
            queryResultFifth = this.canFireAtTargetsInLane();
            this.processGrimroseStepVariant23((queryResultFifth & 1), entityWeakRefNext);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
        }
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let queryResultSixth = this.processGrimroseStepVariant21(entityWeakRef);
        result = queryResultSixth;
        return (result) & 1;
    }

    processShadowStretcher() {
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let props = this.getProps();
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = PlantGrimrose.processGrimroseStepVariant25(queryResult, entityWeakRefNext, "shadow_stretcher");
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign(this.shadowStretcher, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        workItem = props;
        workItemNext = this.shadowStretcher;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(workItemNext);
        let queryResultAlt = PlantGrimrose.processGrimroseStep(workItemNext, (workItem + 464), 400011);
        return queryResultAlt;
    }

    static processGrimroseStepVariant25(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantGrimrose.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    processGrimroseStepVariant26() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, computedMetricFifth = 0, entityWeakRef = 0, queryResultExtra = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.targettedZombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        resolvedEntity = this;
        workItem = queryResult;
        computedMetric = Memory.readFloat32(this.plant + 24);
        computedMetricNext = Memory.readFloat32(this.plant + 28);
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        let workItemNext = workItem;
        workItem = queryResultExtra;
        computedMetricAlt = Memory.readFloat32(workItemNext, 24);
        computedMetricAux = Memory.readFloat32(workItemNext, 28);
        resolvedEntity = WeakRef.resolve(this.shadowStretcher);
        PlantGrimrose.processGrimroseStepSecondary(workItem);
        let queryResultFifth = ObjectIdManager.getInstance();
        ObjectIdManager.lookupHandle(queryResultFifth, resolvedEntity, entityWeakRef);
        let isMatchNext = WeakRef.isNull(entityWeakRef);
        workItem = queryResultFifth;
        if ((isMatchNext & 1) == 0) {
            queryResultSixth = WeakRef.getTableId(entityWeakRef);
            queryResultSeventh = ObjectIdManager.getTable(workItem, queryResultSixth);
            result = queryResultSeventh;
            if (result != 0) {
                queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                resolvedEntity = queryResultEighth;
                WeakRef.clear(entityWeakRef, 20.0, 0.0);
                computedMetricFifth = PlantGrimrose.processGrimroseStepVariant9(resolvedEntity, computedMetricExtra, elapsedDuration, (computedMetricAlt + 20.0), (computedMetricAux + 0.0));
                return computedMetricFifth;
            }
        }
        resolvedEntity = 0;
        WeakRef.clear(entityWeakRef, 20.0, 0.0);
        computedMetricFifth = PlantGrimrose.processGrimroseStepVariant9(resolvedEntity, computedMetricExtra, elapsedDuration, (computedMetricAlt + 20.0), (computedMetricAux + 0.0));
        return computedMetricFifth;
    }

    processGrimroseStepVariant27() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let computedMetric = 0.0, elapsedDuration = 0.0, computedMetricNext = 0.0, elapsedDurationNext = 0.0, computedMetricAlt = 0.0, elapsedDurationAlt = 0.0;
        let isMatch = WeakRef.isValid(this.shadowStretcher);
        workItem = this.shadowStretcher;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = PlantGrimrose.processGrimroseStepFifth(resolvedEntity);
            elapsedDuration = queryResult;
            computedMetricNext = computedMetric;
            resolvedEntity = WeakRef.resolve(workItem);
            queryResultNext = PlantGrimrose.processGrimroseStepSixth(resolvedEntity);
            elapsedDurationNext = queryResultNext;
            computedMetricAlt = computedMetric;
            resolvedEntity = WeakRef.resolve(workItem);
            queryResultAlt = PlantGrimrose.processGrimroseStepSeventh(resolvedEntity);
            elapsedDurationAlt = queryResultAlt;
            resolvedEntity = WeakRef.resolve(workItem);
            PlantGrimrose.processGrimroseStepSecondary(resolvedEntity);
            resolvedEntity = WeakRef.resolve(workItem);
            PlantGrimrose.processGrimroseStepVariant10(workItem, elapsedDuration, computedMetricNext, elapsedDurationNext, computedMetricAlt);
            result = 1;
        }
    }

    processGrimroseStepVariant28() {
        let queryResult = 0, entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(this.shadowStretcher);
        result = isMatch;
        entityWeakRef = this.shadowStretcher;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            resolvedEntity.onPlantEatenByZombie();
            if ((resolvedEntity.velocityX) != 0) {
                Memory.writeUint8(resolvedEntity, 56, 0);
            }
            Memory.writeInt32(resolvedEntity, 40, 2);
            WeakRef.initFromObject(entityWeakRefNext, 0);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    processPlantGrimroseTentacle(targetPlant) {
        let board = 0, rtClass = 0, rtClassNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, props = 0, entityWeakRefAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        result = this;
        if (targetPlant != 0) {
            board = Board.getCurrent();
            workItem = board;
            if (Memory.readInt64(PlantGrimrose.staticDescriptorPrimary) == 0) {
                rtClass = RtClass.create();
                Memory.writeInt64(workItemNext, 3456, rtClass);
                rtClassNext = Effect_PopAnim.getStaticClass();
                rtClass.initializeRtClass("PlantGrimroseTentacle", rtClassNext, PlantGrimroseTentacle.createInstance);
                PlantGrimrose.registerReflectionVariant5();
            }
            queryResult = Board.spawnEffectPopAnim(workItem);
            localData = 1.0;
            localDataNext = 1.0;
            Engine.executeHelperVariant388(targetPlant, this.plant, localDataNext, localData, "GrimSwallow or Slap");
            workItem = queryResult;
            queryResultNext = this.processGrimroseStepVariant22(targetPlant);
            if ((queryResultNext & 1) == 0) {
                if (Memory.readFloat32(localData) >= 1.0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (targetPlant + 8));
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                    PlantGrimrose.processConcealmintStepVariant9(workItem, entityWeakRefAlt);
                    WeakRef.clear();
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty("GrimSwallow or Slap");
                    WeakRef.copyAssign(entityWeakRefAux, (workItem + 8));
                    WeakRef.copy(entityWeakRefNext, entityWeakRefAux);
                    WeakRef.assign(this.lastOpenedShadowPortal, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    queryResultAlt = WeakRef.clear(entityWeakRefAux);
                    return queryResultAlt;
                }
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (targetPlant + 8));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            props = this.getProps();
            PlantGrimrose.processGrimroseStepVariant29(workItem, entityWeakRef, (Memory.readFloat32(props, 704) * Memory.readFloat32(localDataNext)), Memory.readFloat32(localDataNext));
            WeakRef.clear();
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty("GrimSwallow or Slap");
            WeakRef.copyAssign(entityWeakRefAux, (workItem + 8));
            WeakRef.copy(entityWeakRefNext, entityWeakRefAux);
            WeakRef.assign(this.lastOpenedShadowPortal, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            queryResultAlt = WeakRef.clear(entityWeakRefAux);
            result = queryResultAlt;
        }
        return result;
    }

    static processGrimroseStepVariant29(zombie, target, duration) {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0;
        let targetX = 0;
        let isMatch = WeakRef.isValid(target);
        result = isMatch;
        if ((result & 1) != 0) {
            WeakRef.copyAssign((zombie + 296), target);
            Memory.writeFloat32(zombie, 308, duration);
            resolvedEntity = WeakRef.resolve(target);
            targetX = resolvedEntity.positionX;
            queryResult = PlantGrimrose.processConcealmintStepVariant10(zombie, targetX);
            result = queryResult;
        }
        return result;
    }

    static processConcealmintStepVariant9(zombie, target) {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, animRig = 0, queryResultSlot12 = 0, computedMetricFifth = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, isMatchExtra = 0;
        let isMatchFifth = 0, isMatchSixth = 0, isMatchSeventh = 0, isMatchEighth = 0, isMatchNinth = 0, isMatchTenth = 0, isMatchSlot11 = 0, isMatchSlot12 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let queryResultSlot15 = 0, queryResultSlot18 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false;
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, queryResultFifth = 0, isMatchAlt = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        let isMatchAux = WeakRef.isValid(target);
        result = isMatchAux;
        workItemAlt = target;
        resolvedEntity = zombie;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        if ((result & 1) != 0) {
            WeakRef.copyAssign((zombie + 288), target);
            resolvedEntityNext = WeakRef.resolve(target);
            localData = 0;
            entityWeakRefNext = resolvedEntityNext.positionX;
            PlantGrimrose.processConcealmintStepVariant10(zombie, entityWeakRefNext);
            queryResult = Engine.executeHelperVariant62(zombie);
            queryResultEighth = Engine.executeHelperVariant298(queryResult, PlantGrimrose.staticDescriptorPrimary);
            queryResultNinth = Engine.executeHelperVariant298(queryResult, PlantGrimrose.staticDescriptorSecondary);
            localDataAlt = 0;
            queryResultNext = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRefNext);
            isMatch = WeakRef.isNull(entityWeakRefNext);
            resolvedEntityNext = queryResultNext;
            computedMetricExtra = queryResultEighth;
            elapsedDuration = queryResultNinth;
            stepGuard: {
                if ((isMatch & 1) == 0) {
                    queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                    queryResultTenth = ObjectIdManager.getTable(resolvedEntityNext, queryResultAlt);
                    result = queryResultTenth;
                    if (result != 0) {
                        queryResultSlot11 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                        resolvedEntityNext = queryResultSlot11;
                        break stepGuard;
                    }
                }
                resolvedEntityNext = 0;
            }
            WeakRef.clear(entityWeakRefNext, Math.max(computedMetricAlt, 0.001), Math.max(computedMetricNext, 0.001));
            animRig = Zombie.getAnimRig(resolvedEntityNext);
            animRig.updateAnimRig(localDataAlt);
            computedMetricAux = simd_scvtf(Memory.readFloat32(localDataAux));
            queryResultSlot12 = Engine.executeHelperVariant126(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0);
            Memory.writeFloat32(zombie, 304, ((queryResultSlot12 * computedMetricAux) / (Math.max(computedMetricNext, 0.001) + Math.max(computedMetricAlt, 0.001))));
            computedMetricNext = 1.0;
            resolvedEntityNext = WeakRef.resolve(target);
            queryResultAux = resolvedEntityNext.hasCustomSplashDamage();
            computedMetric = ((queryResultAux & 1) != 0) ? 0.4 : computedMetricNext;
            Memory.writeFloat32(zombie, 304, (zombie.hasCustomAnimRig * computedMetric));
            computedMetricFifth = ObjectIdManager.getInstance((zombie.hasCustomAnimRig * computedMetric), zombie.hasCustomAnimRig);
            ObjectIdManager.lookupHandle(computedMetricFifth, target, entityWeakRefNext);
            isMatchNext = WeakRef.isNull(entityWeakRefNext);
            resolvedEntity = computedMetricFifth;
            stepGuardSecond: {
                if ((isMatchNext & 1) == 0) {
                    queryResultExtra = WeakRef.getTableId(entityWeakRefNext);
                    queryResultSlot13 = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                    result = queryResultSlot13;
                    if (result != 0) {
                        queryResultSlot14 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                        resolvedEntity = queryResultSlot14;
                        break stepGuardSecond;
                    }
                }
                resolvedEntity = 0;
            }
            WeakRef.clear(entityWeakRefNext);
            PlantGrimrose.processConcealmintStepFifth(resolvedEntity);
            entityWeakRefNext = 0;
            localData = 0;
            localDataNext = 0;
            resolvedEntityNext = queryResultSlot15;
            resolvedEntity = WeakRef.resolve(target);
            isMatchExtra = Zombie.hasCondition(resolvedEntityNext, "suncarrier50");
            if ((isMatchExtra & 1) != 0) {
                entityWeakRef = 54;
                workItem = localData;
                workItemNext = 54;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantGrimrose.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchFifth = Zombie.hasCondition(resolvedEntityNext, "suncarrier100");
            if ((isMatchFifth & 1) != 0) {
                entityWeakRef = 55;
                workItem = localData;
                workItemNext = 55;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantGrimrose.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchSixth = Zombie.hasCondition(resolvedEntityNext, "suncarrier250");
            if ((isMatchSixth & 1) != 0) {
                entityWeakRef = 53;
                workItem = localData;
                workItemNext = 53;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantGrimrose.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchSeventh = Zombie.hasCondition(resolvedEntityNext, "potionspeed1");
            if ((isMatchSeventh & 1) != 0) {
                entityWeakRef = 14;
                workItem = localData;
                workItemNext = 14;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantGrimrose.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchEighth = Zombie.hasCondition(resolvedEntityNext, "potionspeed2");
            if ((isMatchEighth & 1) != 0) {
                entityWeakRef = 15;
                workItem = localData;
                workItemNext = 15;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantGrimrose.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchNinth = Zombie.hasCondition(resolvedEntityNext, "potionspeed3");
            if ((isMatchNinth & 1) != 0) {
                entityWeakRef = 16;
                workItem = localData;
                workItemNext = 16;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantGrimrose.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchTenth = Zombie.hasCondition(resolvedEntityNext, "potiontoughness1");
            if ((isMatchTenth & 1) != 0) {
                entityWeakRef = 17;
                workItem = localData;
                workItemNext = 17;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantGrimrose.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchSlot11 = Zombie.hasCondition(resolvedEntityNext, "potiontoughness2");
            if ((isMatchSlot11 & 1) != 0) {
                entityWeakRef = 18;
                workItem = localData;
                workItemNext = 18;
                if (workItem < local_x9) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantGrimrose.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchSlot12 = Zombie.hasCondition(resolvedEntityNext, "potiontoughness3");
            if ((isMatchSlot12 & 1) != 0) {
                entityWeakRef = 19;
                workItem = localData;
                workItemNext = 19;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantGrimrose.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            PlantGrimrose.processConcealmintStepFourth(resolvedEntityNext);
            resolvedEntityNext = WeakRef.resolve(target);
            Engine.executeHelperVariant394(resolvedEntityNext, ((resolvedEntity) & 1));
            resolvedEntity = WeakRef.resolve(target);
            Zombie.applyCondition(resolvedEntity, "stun", 0, Number.MAX_VALUE, 0.0);
            computedMetricNext = Number.MAX_VALUE;
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            enterBranchEighth = false;
            while (true) {
                if (enterBranchEighth || (localData == entityWeakRefNext)) {
                    enterBranchEighth = false;
                    queryResultFifth = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResultFifth, target, entityWeakRef);
                    isMatchAlt = WeakRef.isNull(entityWeakRef);
                    resolvedEntity = queryResultFifth;
                    if ((isMatchAlt & 1) != 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        queryResultSixth = WeakRef.getTableId(entityWeakRef);
                        queryResultSlot16 = ObjectIdManager.getTable(resolvedEntity, queryResultSixth);
                        result = queryResultSlot16;
                        if (result == 0) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            queryResultSlot17 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                            resolvedEntity = queryResultSlot17;
                            shouldJumpFirst = true;
                        }
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                shouldJumpSeventh = false;
                if (!shouldJumpFifth) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpSixth = false;
                    if (!shouldJumpSecond) {
                        resolvedEntityNext = 0;
                        do {
                            resolvedEntity = WeakRef.resolve(target);
                            Zombie.applyCondition(resolvedEntity, Memory.readInt32(entityWeakRefNext + (resolvedEntityNext << 2)), 0, computedMetricExtra, 0.0);
                            resolvedEntityNext = resolvedEntityNext + 1;
                        } while (((localData - entityWeakRefNext) >> 2) > resolvedEntityNext);
                        shouldJumpSixth = true;
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                }
                if (shouldJumpSeventh) {
                    enterBranchEighth = true;
                    continue;
                }
                break;
            }
        }
        if (!shouldJumpFifth) {
            skipSectionThird = Boolean(shouldJumpSecond);
            if (!skipSectionThird) {
                return result;
            }
        }
        if (!skipSectionThird) {
            resolvedEntity = 0;
        }
        skipSectionThird = false;
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(resolvedEntity, 368, ((Memory.readInt32(resolvedEntity, 368)) | EngineGlobals.staticSlot10));
        resolvedEntity = WeakRef.resolve(target);
        Zombie.refreshRowAttachment(resolvedEntity, 1);
        resolvedEntity = WeakRef.resolve(target);
        Zombie.setInvulnerableDuringIntro(resolvedEntity, 1);
        resolvedEntity = WeakRef.resolve(target);
        PlantGrimrose.processConcealmintStepSixth(resolvedEntity, 1);
        resolvedEntity = WeakRef.resolve(target);
        Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) | 1));
        resolvedEntity = WeakRef.resolve(target);
        Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) | 2));
        resolvedEntityNext = queryResultSlot18;
        resolvedEntity = WeakRef.resolve(target);
        let computedMetricSixth = resolvedEntity.destroyAndFree(PlantGrimrose.staticDescriptorTertiary);
        Memory.writeInt32(resolvedEntity, 80, ((Memory.readInt32(resolvedEntity, 80)) + 1));
        workItem = (Memory.readInt32(resolvedEntity, 80)) + 1;
        resolvedEntityNext = Memory.readInt64(computedMetricSixth);
        workItemAux = Memory.readInt64(computedMetricSixth, 8);
        if (resolvedEntityNext != workItemAux) {
            do {
                resolvedEntityNext.registerOrSerializeFields(workItemAlt);
                resolvedEntityNext = resolvedEntityNext + 48;
            } while (workItemAux != resolvedEntityNext);
            workItem = Memory.readInt32(resolvedEntity, 80);
        }
        Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntity);
        }
        result = entityWeakRefNext;
        if (result != 0) {
            localData = result;
            queryResultSeventh = Memory.release(result);
            result = queryResultSeventh;
        }
        return result;
    }

    static processGrimroseStepVariant30(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        stepGuard: {
            if (((Memory.readUint8(target)) & 1) == 0) {
                localDataNext = Memory.readInt64(target, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(target));
            } else {
                workItem = Memory.readInt64(target, 8);
                if (workItem >= -16) break stepGuard;
                workItemNext = Memory.readInt64(target, 16);
                if (workItem < 23) {
                    localData = workItem << 1;
                    workItemAlt = computedMetric | 1;
                    if (workItem != 0) {
                        Memory.copy(workItemAlt, workItemNext, workItem);
                        Memory.writeUint8(workItemAlt + workItem, 0);
                        PlantGrimrose.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
                        queryResult = PlantGrimrose.processGrimroseStepVariant31(zombie, target);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItem, 0);
                    PlantGrimrose.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
                    queryResult = PlantGrimrose.processGrimroseStepVariant31(zombie, target);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                localData = ((workItem + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, workItemNext, workItem);
                Memory.writeUint8(workItemAlt + workItem, 0);
            }
            PlantGrimrose.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
            queryResult = PlantGrimrose.processGrimroseStepVariant31(zombie, target);
            return queryResult;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processAttackStart(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "attack_start", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "attack_start", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processAttackLoop(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "attack_loop", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "attack_loop", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processAttackEnd(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "attack_end", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "attack_end", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processDisappear(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "disappear", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "disappear", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processPlantfoodStart(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "plantfood_start", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "plantfood_start", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processPlantfoodLoop(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "plantfood_loop", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "plantfood_loop", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processPlantfoodEnd(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "plantfood_end", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "plantfood_end", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Grimrose", 1144);
        }
    }

    static processGrimroseStepVariant31(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let workItemSeventh = (((Memory.readUint8(PlantGrimrose.staticDescriptorPrimary)) & 1) == 0) ? ((Memory.readUint8(PlantGrimrose.staticDescriptorPrimary)) >> 1) : Memory.readInt64(PlantGrimrose.staticDescriptorPrimary + 8);
        result = zombie;
        workItemNext = PlantGrimrose.staticDescriptorPrimary;
        workItemAlt = Memory.readUint8(PlantGrimrose.staticDescriptorPrimary);
        workItemAux = workItemSixth;
        workItemExtra = Memory.readUint8(target);
        workItemFifth = (Memory.readUint8(target)) >> 1;
        stepGuard: {
            if (workItemAux == workItemSeventh) {
                result = (((workItemExtra) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                workItem = (((workItemAlt) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1);
                if (((workItemExtra) & 1) == 0) {
                    if (workItemAux == 0) return PlantAnimRig_Grimrose.getCachedStringList(zombie);
                    workItemNext = target + 1;
                    workItemAlt = -workItemFifth;
                    do {
                        if ((Memory.readUint8(workItemNext)) != (Memory.readUint8(workItem))) break stepGuard;
                        workItem = workItem + 1;
                        workItemNext = workItemNext + 1;
                        workItemAlt = workItemAlt + 1;
                    } while (workItemAlt != 0);
                    return PlantAnimRig_Grimrose.getCachedStringList(zombie);
                }
                if (workItemAux == 0) return PlantAnimRig_Grimrose.getCachedStringList(zombie);
                queryResult = Memory.compare(result, workItem, workItemAux);
                result = queryResult;
                if (result == 0) return PlantAnimRig_Grimrose.getCachedStringList(zombie);
            }
        }
        let workItemEighth = (((Memory.readUint8(PlantGrimrose.staticDescriptorSecondary)) & 1) == 0) ? ((Memory.readUint8(PlantGrimrose.staticDescriptorSecondary)) >> 1) : Memory.readInt64(PlantGrimrose.staticDescriptorSecondary + 8);
        workItemNext = PlantGrimrose.staticDescriptorSecondary;
        workItemAlt = Memory.readUint8(PlantGrimrose.staticDescriptorSecondary);
        if (workItemAux == workItemEighth) {
            result = (((workItemExtra) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            workItem = (((workItemAlt) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1);
            if (((workItemExtra) & 1) == 0) {
                if (workItemAux == 0) return PlantAnimRig_Grimrose.getCachedStringListSecondary(zombie);
                workItemNext = target + 1;
                workItemAlt = -workItemFifth;
                do {
                    if ((Memory.readUint8(workItemNext)) != (Memory.readUint8(workItem))) {
                        return result;
                    }
                    workItem = workItem + 1;
                    workItemNext = workItemNext + 1;
                    workItemAlt = workItemAlt + 1;
                } while (workItemAlt != 0);
                return PlantAnimRig_Grimrose.getCachedStringListSecondary(zombie);
            }
            if (workItemAux == 0) return PlantAnimRig_Grimrose.getCachedStringListSecondary(zombie);
            queryResultNext = Memory.compare(result, workItem, workItemAux);
            result = queryResultNext;
            if (result == 0) return PlantAnimRig_Grimrose.getCachedStringListSecondary(zombie);
        }
        return result;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantGrimroseTentacle", 312);
        }
    }

    static processConcealmintStepVariant10(zombie, target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, resolvedEntity = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        Engine.executeHelperVariant468(PlantGrimrose.staticDescriptorPrimary, entityWeakRef);
        computedMetricNext = Memory.readFloat32(target);
        computedMetricAlt = Memory.readFloat32(target, 4);
        computedMetricAux = Memory.readFloat32(target, 8);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(zombie, resolvedEntity, 0);
        WeakRef.clear(entityWeakRef, 10.0, (computedMetricAlt - computedMetricAux), -22.0);
        EffectPopAnim.setCentered(zombie, 1);
        Memory.writeFloat32(localData, (computedMetricNext + 10.0));
        Memory.writeFloat32(localDataNext, ((computedMetricAlt - computedMetricAux) + -22.0));
        EffectPopAnim.setPosition3D(zombie, computedMetric, -1);
        let computedMetricExtra = BoardEntity.computeRenderOrder(400011, (Math.floor((Memory.readFloat32(target, 4) + -160.0) / 76.0)), 0, ((Memory.readFloat32(target, 4) + -160.0) / 76.0), -160.0, 76.0);
        Memory.writeInt32(zombie, 28, computedMetricExtra);
        result = computedMetricExtra;
        resolvedEntity = 1;
        if ((zombie.currentHealth) != 1) {
            Memory.writeInt32(zombie, 280, (resolvedEntity));
            queryResult = Engine.executeHelperVariant451(zombie, 1);
            result = queryResult;
        }
        return result;
    }

    static processGrimroseStepVariant32(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            PlantGrimrose.processGrimroseStepVariant32(zombie, Memory.readInt64(target));
            PlantGrimrose.processGrimroseStepVariant32(zombie, Memory.readInt64(target, 8));
            WeakRef.clear(target + 32);
            return Memory.release(target);
        }
        return result;
    }

    static processGrimroseStepVariant33(zombie, target, context) {
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItemNext = zombie + 8;
        workItemAux = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(result, 8) != 0) {
            workItemNext = result + 8;
            repeatStep4: while (true) {
                queryResult = Engine.executeHelperVariant733(context);
                WeakRef.copy(entityWeakRef, (workItemAux + 32));
                queryResultNext = Engine.executeHelperVariant733(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                workItemAlt = workItemAux + 32;
                shouldJumpFirst = false;
                if (queryResult < queryResultNext) {
                    workItem = Memory.readInt64(workItemAux);
                    if (workItem == 0) {
                        Memory.writeInt64(target, workItemAux);
                        return workItemAux;
                    }
                    workItemNext = workItemAux;
                    workItemAux = workItem;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    continue repeatStep4;
                }
                queryResultAlt = Engine.executeHelperVariant733(workItemAlt);
                WeakRef.copy(entityWeakRef, context);
                queryResultAux = Engine.executeHelperVariant733(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                shouldJumpThird = false;
                if (queryResultAlt < queryResultAux) {
                    workItem = Memory.readInt64(workItemAux, 8);
                    workItemNext = workItemAux + 8;
                    shouldJumpSecond = false;
                    if (workItem != 0) {
                        workItemAux = workItem;
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    continue repeatStep4;
                }
                break;
            }
            Memory.writeInt64(target, workItemAux);
            return workItemNext;
        }
        Memory.writeInt64(target, zombie);
        return workItemNext;
    }

    static processGrimroseStepVariant34(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemSlot23 = 0, workItemSlot24 = 0, workItemSlot25 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false;
        let computedMetric = 0, workItem = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = workItemSlot23;
        result = zombie;
        workItemSlot13 = zombie;
        workItemSlot14 = context;
        workItemSlot15 = target;
        workItemSlot16 = workItemSlot24;
        workItemSlot18 = options;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            if (workItemSlot18 >= 2) {
                if ((workItemSlot25 & 4) != 0) {
                    computedMetric = Memory.readFloat32((Memory.readInt64(target - 8)) + 380) + Memory.readFloat32((Memory.readInt64(target - 8)) + 416);
                    workItem = Memory.readFloat32((Memory.readInt64(zombie)) + 380) + Memory.readFloat32((Memory.readInt64(zombie)) + 416);
                    queryResult = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(context), Memory.readInt64(target - 8), computedMetric, (Memory.readFloat32((Memory.readInt64(zombie)) + 380) + Memory.readFloat32((Memory.readInt64(zombie)) + 416)), Memory.readFloat32((Memory.readInt64(zombie)) + 380), Memory.readFloat32((Memory.readInt64(zombie)) + 416));
                    queryResultNext = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(context), Memory.readInt64(zombie));
                    result = queryResultNext;
                    if ((((queryResult & 1) == 0) ? computedMetric : (~0)) <= (((result & 1) == 0) ? workItem : (~0))) {
                        return result;
                    }
                    Memory.writeInt64(zombie, Memory.readInt64(target - 8));
                    Memory.writeInt64(target - 8, Memory.readInt64(zombie));
                    return result;
                }
                if (options <= 128) {
                    if (zombie == target) return result;
                    workItemSlot19 = zombie + 8;
                    if (workItemSlot19 == target) return result;
                    workItemSlot20 = 0;
                    do {
                        workItemSlot16 = Memory.readInt64(workItemSlot19);
                        stepGuard: {
                            if (workItemSlot19 != zombie) {
                                workItemSlot21 = workItemSlot20;
                                do {
                                    computedMetricNext = Memory.readFloat32((Memory.readInt64(zombie + workItemSlot21)) + 380) + Memory.readFloat32((Memory.readInt64(zombie + workItemSlot21)) + 416);
                                    queryResultAlt = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(context), workItemSlot16, computedMetricNext, Memory.readFloat32(workItemSlot16, 416), Memory.readFloat32((Memory.readInt64(zombie + workItemSlot21)) + 380), Memory.readFloat32((Memory.readInt64(zombie + workItemSlot21)) + 416));
                                    workItemNext = ((queryResultAlt & 1) == 0) ? (workItemSlot16.maxHealth + Memory.readFloat32(workItemSlot16, 416)) : (~0);
                                    queryResultAux = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(context), Memory.readInt64(zombie + workItemSlot21));
                                    result = queryResultAux;
                                    workItemSlot15 = computedMetricNext;
                                    if (workItemNext <= (((result & 1) == 0) ? workItemSlot15 : (~0))) {
                                        workItemSeventh = (zombie + workItemSlot21) + 8;
                                        break stepGuard;
                                    }
                                    Memory.writeInt64((zombie + workItemSlot21) + 8, Memory.readInt64(zombie + workItemSlot21));
                                    workItemSlot21 = workItemSlot21 - 8;
                                } while (workItemSlot21 != -8);
                                workItemSeventh = zombie;
                            } else {
                                workItemSeventh = zombie;
                            }
                        }
                        Memory.writeInt64(workItemSeventh, workItemSlot16);
                        workItemSlot19 = workItemSlot19 + 8;
                        workItemSlot20 = workItemSlot20 + 8;
                    } while (workItemSlot19 != workItemSlot15);
                    return result;
                }
                result = zombie;
                workItemExtra = zombie + ((options >> 1) << 3);
                workItemFifth = context;
                workItemSixth = options >> 1;
                workItemSlot19 = options >> 1;
                workItemSlot20 = zombie + ((options >> 1) << 3);
                if (options > workItemSlot24) {
                    PlantGrimrose.processGrimroseStepVariant34(result, workItemExtra, workItemFifth, workItemSixth, workItemSlot17, workItemSlot24);
                    PlantGrimrose.processGrimroseStepVariant34(workItemSlot20, target, context, (options - workItemSlot19), workItemSlot17, workItemSlot24);
                    return PlantGrimrose.processGrimroseStepVariant36(zombie, workItemSlot20, target, context, workItemSlot19, (options - workItemSlot19));
                }
                PlantGrimrose.processGrimroseStepVariant35(result, workItemExtra, workItemFifth, workItemSixth, workItemSlot24);
                queryResultExtra = PlantGrimrose.processGrimroseStepVariant35(workItemSlot20, target, context, (options - workItemSlot19), (workItemSlot24 + (workItemSlot19 << 3)));
                result = queryResultExtra;
                workItemSlot16 = workItemSlot24 + (workItemSlot19 << 3);
                workItemSlot17 = workItemSlot24 + (workItemSlot19 << 3);
                workItemSlot19 = workItemSlot24 + (options << 3);
                workItemSlot22 = workItemSlot24;
                do {
                    shouldJumpFirst = false;
                    shouldJumpEighth = false;
                    if (workItemSlot16 != workItemSlot19) {
                        workItemAlt = Memory.readFloat32((Memory.readInt64(workItemSlot16)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot16)) + 416);
                        workItemAux = Memory.readFloat32((Memory.readInt64(workItemSlot22)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot22)) + 416);
                        queryResultFifth = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(context), Memory.readInt64(workItemSlot16), (Memory.readFloat32((Memory.readInt64(workItemSlot16)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot16)) + 416)), (Memory.readFloat32((Memory.readInt64(workItemSlot22)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot22)) + 416)), Memory.readFloat32((Memory.readInt64(workItemSlot22)) + 380), Memory.readFloat32((Memory.readInt64(workItemSlot22)) + 416));
                        queryResultSixth = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(context), Memory.readInt64(workItemSlot22));
                        result = queryResultSixth;
                        workItemSlot18 = workItemSlot17;
                        if ((((queryResultFifth & 1) == 0) ? workItemAlt : (~0)) > (((result & 1) == 0) ? workItemAux : (~0))) {
                            workItemSeventh = Memory.readInt64(workItemSlot16);
                            workItemSlot16 = workItemSlot16 + 8;
                        } else {
                            workItemSeventh = Memory.readInt64(workItemSlot22);
                            workItemSlot22 = workItemSlot22 + 8;
                        }
                        Memory.writeInt64(workItemSlot13, workItemSeventh);
                        workItemSlot13 = workItemSlot13 + 8;
                        workItemSlot17 = workItemSlot18;
                        if (workItemSlot22 != workItemSlot17) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            workItemEighth = localData;
                            if (workItemSlot16 == workItemSlot19) return result;
                            workItemSeventh = ((localDataNext + (workItemEighth << 3)) - 8) - workItemSlot16;
                            workItemEighth = ((((localDataNext + (workItemEighth << 3)) - 8) - workItemSlot16) >> 3) + 1;
                            if (((workItemSeventh >> 3) + 1) >= 4) break stepGuardSecond;
                            workItemSeventh = workItemSlot16;
                            shouldJumpFirst = true;
                        }
                    }
                } while (shouldJumpEighth);
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    if (workItemSlot22 != workItemSlot17) {
                        workItemSeventh = ((localDataNext + (localDataAlt << 3)) - 8) - workItemSlot22;
                        workItemEighth = ((((localDataNext + (localDataAlt << 3)) - 8) - workItemSlot22) >> 3) + 1;
                        stepGuardThird: {
                            if (((workItemSeventh >> 3) + 1) < 4) {
                                workItemSeventh = workItemSlot22;
                            } else {
                                workItemSeventh = workItemSeventh & 18446744073709551608;
                                if (workItemSlot13 < ((workItemSlot22 + workItemSeventh) + 8)) {
                                    if (workItemSlot22 < ((workItemSlot13 + workItemSeventh) + 8)) {
                                        workItemSeventh = workItemSlot22;
                                        break stepGuardThird;
                                    }
                                }
                                workItemSeventh = workItemSlot22 + ((workItemEighth & 4611686018427387900) << 3);
                                workItemNinth = workItemEighth & 4611686018427387900;
                                workItemTenth = 0;
                                workItemSlot11 = workItemSlot13 + ((workItemEighth << 3) & 18446744073709551584);
                                workItemSlot12 = workItemEighth & 4611686018427387900;
                                do {
                                    Memory.writeBlock128((workItemSlot13 + workItemTenth), Memory.readBlock128(workItemSlot22 + workItemTenth));
                                    Memory.writeBlock128((workItemSlot13 + workItemTenth) + 16, Memory.readBlock128((workItemSlot22 + workItemTenth) + 16));
                                    workItemTenth = workItemTenth + 32;
                                    workItemSlot12 = workItemSlot12 - 4;
                                } while (workItemSlot12 != 0);
                                workItemSlot13 = workItemSlot11;
                                if (workItemEighth == workItemNinth) return result;
                            }
                        }
                        do {
                            Memory.writeInt64(workItemSlot13, Memory.readInt64(workItemSeventh));
                            workItemSeventh = workItemSeventh + 8;
                            workItemSlot13 = workItemSlot13 + 8;
                        } while (workItemSlot17 != workItemSeventh);
                    }
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                return result;
            }
        }
        enterBranchSixth = Boolean(shouldJumpThird);
        shouldJumpSeventh = false;
        if (!enterBranchSixth) {
            workItemSeventh = workItemSeventh & 18446744073709551608;
            shouldJumpFifth = false;
            if (workItemSlot13 < ((workItemSlot16 + workItemSeventh) + 8)) {
                shouldJumpFourth = false;
                if (workItemSlot16 < ((workItemSlot13 + workItemSeventh) + 8)) {
                    workItemSeventh = workItemSlot16;
                    shouldJumpFourth = true;
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
            }
            if (shouldJumpFifth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                workItemSeventh = workItemSlot16 + ((workItemEighth & 4611686018427387900) << 3);
                workItemNinth = workItemEighth & 4611686018427387900;
                workItemTenth = 0;
                workItemSlot11 = workItemSlot13 + ((workItemEighth << 3) & 18446744073709551584);
                workItemSlot12 = workItemEighth & 4611686018427387900;
                do {
                    Memory.writeBlock128((workItemSlot13 + workItemTenth), Memory.readBlock128(workItemSlot16 + workItemTenth));
                    Memory.writeBlock128((workItemSlot13 + workItemTenth) + 16, Memory.readBlock128((workItemSlot16 + workItemTenth) + 16));
                    workItemTenth = workItemTenth + 32;
                    workItemSlot12 = workItemSlot12 - 4;
                } while (workItemSlot12 != 0);
                workItemSlot13 = workItemSlot11;
            }
        }
        if (enterBranchSixth || (workItemEighth != workItemNinth)) {
            do {
                Memory.writeInt64(workItemSlot13, Memory.readInt64(workItemSeventh));
                workItemSeventh = workItemSeventh + 8;
                workItemSlot13 = workItemSlot13 + 8;
            } while (workItemSlot19 != workItemSeventh);
        }
        return result;
    }

    static processGrimroseStepVariant35(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSeventh = 0, queryResultEighth = 0, workItemSlot23 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricNext = 0, workItemSixth = 0, workItemSeventh = 0;
        let result = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = zombie;
        workItemSlot14 = workItemSlot23;
        workItemSlot15 = zombie;
        workItemSlot16 = context;
        workItemSlot18 = target;
        workItemSlot19 = options;
        stepGuard: {
            if (workItemSlot19 != 0) {
                if (options != 2) {
                    if (options != 1) break stepGuard;
                    Memory.writeInt64(workItemSlot23, Memory.readInt64(zombie));
                    return result;
                }
                computedMetric = Memory.readFloat32((Memory.readInt64(target - 8)) + 380) + Memory.readFloat32((Memory.readInt64(target - 8)) + 416);
                workItem = Memory.readFloat32((Memory.readInt64(zombie)) + 380) + Memory.readFloat32((Memory.readInt64(zombie)) + 416);
                queryResult = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(context), Memory.readInt64(target - 8), computedMetric, (Memory.readFloat32((Memory.readInt64(zombie)) + 380) + Memory.readFloat32((Memory.readInt64(zombie)) + 416)), Memory.readFloat32((Memory.readInt64(zombie)) + 380), Memory.readFloat32((Memory.readInt64(zombie)) + 416));
                queryResultNext = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(context), Memory.readInt64(zombie));
                workItemNext = ((((queryResult & 1) == 0) ? computedMetric : (~0)) > (((queryResultNext & 1) == 0) ? workItem : (~0))) ? (target - 8) : zombie;
                workItemAlt = ((((queryResult & 1) == 0) ? computedMetric : (~0)) > (((queryResultNext & 1) == 0) ? workItem : (~0))) ? localDataAlt : localDataNext;
                Memory.writeInt64(workItemSlot23, Memory.readInt64(workItemNext));
                Memory.writeInt64(workItemSlot23, 8, Memory.readInt64(Memory.readInt64(workItemAlt)));
                result = queryResultNext;
            }
            return result;
        }
        if (options <= 8) {
            if (zombie == target) return result;
            Memory.writeInt64(workItemSlot23, Memory.readInt64(zombie));
            workItemSlot15 = zombie + 8;
            workItemSlot17 = Memory.readInt64(zombie);
            if (workItemSlot15 == target) return result;
            workItemSlot19 = 0;
            workItemSlot22 = workItemSlot23;
            do {
                workItemAux = Memory.readFloat32((Memory.readInt64(workItemSlot15)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot15)) + 416);
                queryResultAlt = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(workItemSlot16), Memory.readInt64(workItemSlot15), (workItemSlot17.maxHealth + Memory.readFloat32(workItemSlot17, 416)), (Memory.readFloat32((Memory.readInt64(workItemSlot15)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot15)) + 416)), Memory.readFloat32((Memory.readInt64(workItemSlot15)) + 380), Memory.readFloat32((Memory.readInt64(workItemSlot15)) + 416));
                queryResultAux = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(workItemSlot16), workItemSlot17);
                workItemExtra = ((queryResultAux & 1) == 0) ? (workItemSlot17.maxHealth + Memory.readFloat32(workItemSlot17, 416)) : (~0);
                result = queryResultAux;
                workItemSlot20 = workItemSlot22 + 8;
                workItemSlot21 = workItemSlot22 + 8;
                if ((((queryResultAlt & 1) == 0) ? workItemAux : (~0)) > workItemExtra) {
                    Memory.writeInt64(workItemSlot22, 8, Memory.readInt64(workItemSlot22));
                    workItemSlot21 = workItemSlot14;
                    if (workItemSlot22 != workItemSlot21) {
                        workItemSlot22 = workItemSlot19;
                        do {
                            workItemFifth = Memory.readFloat32((Memory.readInt64(workItemSlot15)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot15)) + 416);
                            computedMetricNext = Memory.readFloat32((Memory.readInt64((workItemSlot14 + workItemSlot22) - 8)) + 380) + Memory.readFloat32((Memory.readInt64((workItemSlot14 + workItemSlot22) - 8)) + 416);
                            queryResultExtra = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(workItemSlot16), Memory.readInt64(workItemSlot15), computedMetricNext, Memory.readFloat32((Memory.readInt64(workItemSlot15)) + 416), Memory.readFloat32((Memory.readInt64((workItemSlot14 + workItemSlot22) - 8)) + 380), Memory.readFloat32((Memory.readInt64((workItemSlot14 + workItemSlot22) - 8)) + 416));
                            queryResultFifth = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(workItemSlot16), Memory.readInt64((workItemSlot14 + workItemSlot22) - 8));
                            result = queryResultFifth;
                            workItemSlot19 = computedMetricNext;
                            workItemSlot21 = workItemSlot14 + workItemSlot22;
                            shouldJumpFirst = false;
                            if ((((queryResultExtra & 1) == 0) ? workItemFifth : (~0)) > (((result & 1) == 0) ? workItemSlot19 : (~0))) {
                                Memory.writeInt64(workItemSlot21, Memory.readInt64(workItemSlot21 - 8));
                                workItemSlot22 = workItemSlot22 - 8;
                                if (workItemSlot22 != 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    workItemSlot21 = workItemSlot14;
                                }
                            }
                        } while (shouldJumpFirst);
                    }
                }
                Memory.writeInt64(workItemSlot21, Memory.readInt64(workItemSlot15));
                workItemSlot15 = workItemSlot15 + 8;
                shouldJumpSecond = false;
                if (workItemSlot15 != localDataAux) {
                    workItemSlot17 = Memory.readInt64(workItemSlot20);
                    workItemSlot19 = workItemSlot19 + 8;
                    workItemSlot22 = workItemSlot20;
                    shouldJumpSecond = true;
                }
            } while (shouldJumpSecond);
            return result;
        }
        PlantGrimrose.processGrimroseStepVariant34(zombie, (zombie + ((options >> 1) << 3)), context, (options >> 1), workItemSlot23, (options >> 1));
        let queryResultSixth = PlantGrimrose.processGrimroseStepVariant34((zombie + ((options >> 1) << 3)), target, context, (options - (options >> 1)), (workItemSlot23 + ((options >> 1) << 3)), (options - (options >> 1)));
        result = queryResultSixth;
        workItemSlot17 = zombie + ((options >> 1) << 3);
        stepGuardSecond: {
            if ((options >> 1) != 0) {
                workItemSlot21 = zombie;
                workItemSlot22 = workItemSlot17;
                do {
                    if (workItemSlot22 == workItemSlot18) break stepGuardSecond;
                    workItemSixth = Memory.readFloat32((Memory.readInt64(workItemSlot22)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot22)) + 416);
                    workItemSeventh = Memory.readFloat32((Memory.readInt64(workItemSlot21)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot21)) + 416);
                    queryResultSeventh = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(context), Memory.readInt64(workItemSlot22), (Memory.readFloat32((Memory.readInt64(workItemSlot22)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot22)) + 416)), (Memory.readFloat32((Memory.readInt64(workItemSlot21)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot21)) + 416)), Memory.readFloat32((Memory.readInt64(workItemSlot21)) + 380), Memory.readFloat32((Memory.readInt64(workItemSlot21)) + 416));
                    queryResultEighth = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(context), Memory.readInt64(workItemSlot21));
                    result = queryResultEighth;
                    workItemSlot18 = workItemSeventh;
                    if ((((queryResultSeventh & 1) == 0) ? workItemSixth : (~0)) > (((result & 1) == 0) ? workItemSlot18 : (~0))) {
                        workItemEighth = Memory.readInt64(workItemSlot22);
                        workItemSlot22 = workItemSlot22 + 8;
                    } else {
                        workItemEighth = Memory.readInt64(workItemSlot21);
                        workItemSlot21 = workItemSlot21 + 8;
                    }
                    Memory.writeInt64(workItemSlot14, workItemEighth);
                    workItemSlot14 = workItemSlot14 + 8;
                } while (workItemSlot21 != workItemSlot17);
            } else {
                workItemSlot22 = workItemSlot17;
            }
            if (workItemSlot22 == workItemSlot18) return result;
            workItemEighth = (workItemSlot18 - 8) - workItemSlot22;
            workItemNinth = (((workItemSlot18 - 8) - workItemSlot22) >> 3) + 1;
            stepGuardThird: {
                if (((workItemEighth >> 3) + 1) < 4) {
                    workItemEighth = workItemSlot14;
                } else {
                    workItemEighth = (workItemEighth & 18446744073709551608) + 8;
                    if (workItemSlot14 < (workItemSlot22 + workItemEighth)) {
                        if (workItemSlot22 < (workItemSlot14 + workItemEighth)) {
                            workItemEighth = workItemSlot14;
                            break stepGuardThird;
                        }
                    }
                    workItemEighth = workItemSlot14 + ((workItemNinth & 4611686018427387900) << 3);
                    workItemTenth = workItemNinth & 4611686018427387900;
                    workItemSlot11 = workItemSlot22 + 16;
                    workItemSlot12 = workItemSlot14 + 16;
                    workItemSlot13 = workItemNinth & 4611686018427387900;
                    workItemSlot22 = workItemSlot22 + ((workItemNinth & 4611686018427387900) << 3);
                    do {
                        Memory.writeBlock128(workItemSlot12 - 16, Memory.readBlock128(workItemSlot11 - 16));
                        Memory.writeBlock128(workItemSlot12, Memory.readBlock128(workItemSlot11));
                        workItemSlot11 = workItemSlot11 + 32;
                        workItemSlot12 = workItemSlot12 + 32;
                        workItemSlot13 = workItemSlot13 - 4;
                    } while (workItemSlot13 != 0);
                    if (workItemNinth == workItemTenth) return result;
                }
            }
            do {
                Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSlot22));
                workItemEighth = workItemEighth + 8;
                workItemSlot22 = workItemSlot22 + 8;
            } while (workItemSlot18 != workItemSlot22);
            return result;
        }
        if (workItemSlot21 == workItemSlot17) return result;
        workItemEighth = ((zombie + (localData << 3)) - 8) - workItemSlot21;
        workItemNinth = ((((zombie + (localData << 3)) - 8) - workItemSlot21) >> 3) + 1;
        stepGuardFourth: {
            if (((workItemEighth >> 3) + 1) < 4) {
                workItemEighth = workItemSlot21;
            } else {
                workItemEighth = workItemEighth & 18446744073709551608;
                if (workItemSlot14 < ((workItemSlot21 + workItemEighth) + 8)) {
                    if (workItemSlot21 < ((workItemSlot14 + workItemEighth) + 8)) {
                        workItemEighth = workItemSlot21;
                        break stepGuardFourth;
                    }
                }
                workItemEighth = workItemSlot21 + ((workItemNinth & 4611686018427387900) << 3);
                workItemTenth = workItemNinth & 4611686018427387900;
                workItemSlot11 = 0;
                workItemSlot12 = workItemSlot14 + ((workItemNinth << 3) & 18446744073709551584);
                workItemSlot13 = workItemNinth & 4611686018427387900;
                do {
                    Memory.writeBlock128((workItemSlot14 + workItemSlot11), Memory.readBlock128(workItemSlot21 + workItemSlot11));
                    Memory.writeBlock128((workItemSlot14 + workItemSlot11) + 16, Memory.readBlock128((workItemSlot21 + workItemSlot11) + 16));
                    workItemSlot11 = workItemSlot11 + 32;
                    workItemSlot13 = workItemSlot13 - 4;
                } while (workItemSlot13 != 0);
                workItemSlot14 = workItemSlot12;
                if (workItemNinth == workItemTenth) return result;
            }
        }
        do {
            Memory.writeInt64(workItemSlot14, Memory.readInt64(workItemEighth));
            workItemEighth = workItemEighth + 8;
            workItemSlot14 = workItemSlot14 + 8;
        } while (workItemSlot17 != workItemEighth);
        return result;
    }

    static processGrimroseStepVariant36(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, workItemSlot46 = 0, workItemSlot47 = 0, workItemSlot48 = 0, workItemSlot49 = 0, workItemSlot42 = 0, workItemSlot43 = 0, workItemSlot44 = 0;
        let workItemSlot45 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, skipSectionStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false;
        let workItem = 0, workItemNext = 0, computedMetric = 0, computedMetricNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, computedMetricSixth = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0;
        let result = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0, workItemSlot24 = 0, workItemSlot25 = 0, computedMetricSeventh = 0, workItemSlot26 = 0, workItemSlot27 = 0, workItemSlot28 = 0, workItemSlot29 = 0, workItemSlot30 = 0, workItemSlot31 = 0, workItemSlot32 = 0, workItemSlot33 = 0, workItemSlot34 = 0, workItemSlot35 = 0, workItemSlot36 = 0, workItemSlot37 = 0, workItemSlot38 = 0, workItemSlot39 = 0, workItemSlot40 = 0, workItemSlot41 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataNext = workItemSlot42;
        result = zombie;
        workItemSlot19 = target;
        workItemSlot21 = options;
        workItemSlot33 = workItemSlot43;
        workItemSlot34 = ThreadRuntime.getThreadLocalStorage();
        workItemSlot35 = context;
        workItemSlot36 = workItemSlot44;
        workItemSlot38 = workItemSlot45;
        workItemSlot40 = zombie;
        shouldJumpFifth = false;
        shouldJumpStep11 = false;
        shouldJumpStep17 = false;
        shouldJumpStep23 = false;
        enterBranchStep38 = false;
        enterBranchStep39 = false;
        enterBranchStep40 = false;
        shouldJumpStep53 = false;
        while (true) {
            shouldJumpStep52 = false;
            while (enterBranchStep40 || true) {
                enterBranchStep41 = Boolean(enterBranchStep40);
                shouldJumpStep51 = false;
                while (enterBranchStep41 || (enterBranchStep39 || true)) {
                    enterBranchStep42 = Boolean(enterBranchStep41);
                    shouldJumpStep48 = false;
                    if (!enterBranchStep42) {
                        if (enterBranchStep39) {
                            shouldJumpStep48 = true;
                        }
                    }
                    if (shouldJumpStep48) {
                        shouldJumpStep51 = true;
                        break;
                    }
                    shouldJumpStep50 = false;
                    if (enterBranchStep42 || (enterBranchStep38 || (workItemSlot42 != 0))) {
                        enterBranchStep43 = Boolean(enterBranchStep42);
                        shouldJumpStep49 = false;
                        if (!enterBranchStep43) {
                            if (enterBranchStep38) {
                                shouldJumpStep49 = true;
                            }
                        }
                        if (shouldJumpStep49) {
                            shouldJumpStep50 = true;
                        }
                        if (!shouldJumpStep50) {
                            if (!enterBranchStep43) {
                                localDataAlt = workItemSlot21;
                            }
                            do {
                                if (!enterBranchStep43) {
                                    workItemSlot23 = localDataNext;
                                }
                                if (!enterBranchStep43) {
                                    shouldJumpStep10 = false;
                                }
                                if (!enterBranchStep43) {
                                    shouldJumpStep16 = false;
                                }
                                if (!enterBranchStep43) {
                                    shouldJumpStep22 = false;
                                }
                                shouldJumpStep60 = false;
                                if (enterBranchStep43 || (workItemSlot23 > workItemSlot38)) {
                                    enterBranchStep44 = Boolean(enterBranchStep43);
                                    if (!enterBranchStep44) {
                                        shouldJumpStep9 = false;
                                        shouldJumpStep15 = false;
                                        shouldJumpStep21 = false;
                                    }
                                    shouldJumpStep59 = false;
                                    if (enterBranchStep44 || (workItemSlot33 > workItemSlot38)) {
                                        enterBranchStep45 = Boolean(enterBranchStep44);
                                        if (!enterBranchStep45) {
                                            if (workItemSlot33 == 0) return result;
                                        }
                                        if (!enterBranchStep45) {
                                            workItemSlot23 = -workItemSlot33;
                                        }
                                        do {
                                            if (!enterBranchStep45) {
                                                localDataAux = workItemSlot23;
                                            }
                                            if (!enterBranchStep45) {
                                                workItem = Memory.readFloat32((Memory.readInt64(workItemSlot40)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot40)) + 416);
                                            }
                                            if (!enterBranchStep45) {
                                                queryResult = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(workItemSlot21), Memory.readInt64(workItemSlot19), (Memory.readFloat32((Memory.readInt64(workItemSlot19)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot19)) + 416)), (Memory.readFloat32((Memory.readInt64(workItemSlot40)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot40)) + 416)), Memory.readFloat32((Memory.readInt64(workItemSlot40)) + 380), Memory.readFloat32((Memory.readInt64(workItemSlot40)) + 416));
                                            }
                                            if (!enterBranchStep45) {
                                                workItemNext = ((queryResult & 1) == 0) ? (Memory.readFloat32((Memory.readInt64(workItemSlot19)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot19)) + 416)) : (~0);
                                            }
                                            if (!enterBranchStep45) {
                                                queryResultNext = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(workItemSlot21), Memory.readInt64(workItemSlot40));
                                            }
                                            if (!enterBranchStep45) {
                                                result = queryResultNext;
                                            }
                                            if (!enterBranchStep45) {
                                                workItemSlot41 = workItemSlot19;
                                            }
                                            shouldJumpStep55 = false;
                                            if (!enterBranchStep45) {
                                                shouldJumpStep54 = false;
                                                if (workItemNext <= (((result & 1) == 0) ? workItem : (~0))) {
                                                    workItemSlot19 = workItemSlot41;
                                                    workItemSlot21 = localDataAlt;
                                                    workItemSlot23 = localDataAux + 1;
                                                    workItemSlot40 = workItemSlot40 + 8;
                                                    if (workItemSlot23 != 0) {
                                                        shouldJumpStep54 = true;
                                                    }
                                                    if (!shouldJumpStep54) {
                                                        return result;
                                                    }
                                                }
                                                if (shouldJumpStep54) {
                                                    shouldJumpStep55 = true;
                                                }
                                            }
                                        } while (shouldJumpStep55);
                                        if (!enterBranchStep45) {
                                            workItemSlot23 = -localDataAux;
                                        }
                                        if (!enterBranchStep45) {
                                            workItemSlot24 = localDataNext;
                                        }
                                        if (!enterBranchStep45) {
                                            workItemSlot25 = localDataAux;
                                        }
                                        if (!enterBranchStep45) {
                                            if (workItemSlot23 < workItemSlot24) {
                                                localData = ((workItemSlot24 >= 0) ? workItemSlot24 : (workItemSlot24 + 1)) >> 1;
                                                workItemSlot23 = workItemSlot41 - workItemSlot40;
                                                workItemSlot32 = workItemSlot40;
                                                workItemSlot39 = workItemSlot41 + ((((workItemSlot24 >= 0) ? workItemSlot24 : (workItemSlot24 + 1)) >> 1) << 3);
                                                if (workItemSlot23 != 0) {
                                                    workItemSlot40 = workItemSlot23 >> 3;
                                                    do {
                                                        computedMetric = Memory.readFloat32((Memory.readInt64(workItemSlot32 + ((((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1) << 3))) + 380);
                                                        computedMetricNext = Memory.readFloat32((Memory.readInt64(workItemSlot32 + ((((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1) << 3))) + 416);
                                                        workItemAlt = Memory.readFloat32((Memory.readInt64(workItemSlot39)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot39)) + 416);
                                                        queryResultAlt = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(localDataAlt), Memory.readInt64(workItemSlot39), (computedMetric + computedMetricNext), Memory.readFloat32((Memory.readInt64(workItemSlot39)) + 416), computedMetric, computedMetricNext);
                                                        queryResultAux = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(localDataAlt), Memory.readInt64(workItemSlot32 + ((((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1) << 3)));
                                                        workItemAux = ((((queryResultAlt & 1) == 0) ? workItemAlt : (~0)) > (((queryResultAux & 1) == 0) ? (computedMetric + computedMetricNext) : (~0))) ? (((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1) : ((workItemSlot40 - 1) - (((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1));
                                                        workItemExtra = ((((queryResultAlt & 1) == 0) ? workItemAlt : (~0)) > (((queryResultAux & 1) == 0) ? (computedMetric + computedMetricNext) : (~0))) ? workItemSlot32 : ((workItemSlot32 + ((((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1) << 3)) + 8);
                                                        workItemFifth = workItemSlot32;
                                                        workItemSlot32 = workItemExtra;
                                                        workItemSlot34 = computedMetric + computedMetricNext;
                                                        workItemSlot35 = ((queryResultAlt & 1) == 0) ? workItemAlt : (~0);
                                                        workItemSlot36 = (workItemFifth + ((((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1) << 3)) + 8;
                                                        workItemSlot38 = ((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1;
                                                        workItemSlot40 = workItemAux;
                                                    } while (workItemSlot40 != 0);
                                                }
                                                workItemSlot19 = workItemSlot41;
                                                workItemSlot22 = (workItemSlot32 - workItemSlot40) >> 3;
                                            } else {
                                                workItemSlot39 = workItemSlot41;
                                                if (workItemSlot25 == -1) {
                                                    Memory.writeInt64(workItemSlot40, Memory.readInt64(workItemSlot39));
                                                    Memory.writeInt64(workItemSlot39, Memory.readInt64(workItemSlot40));
                                                    return result;
                                                }
                                                localData = ((workItemSlot23 >= 0) ? workItemSlot23 : (workItemSlot23 + 1)) >> 1;
                                                workItemSixth = workItemSlot23;
                                                workItemSlot23 = workItemSlot35 - workItemSlot39;
                                                workItemSlot32 = workItemSlot40 + ((((workItemSixth >= 0) ? workItemSixth : (workItemSixth + 1)) >> 1) << 3);
                                                if (workItemSlot23 != 0) {
                                                    workItemSlot40 = workItemSlot23 >> 3;
                                                    do {
                                                        computedMetricAlt = Memory.readFloat32((Memory.readInt64(workItemSlot39 + ((((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1) << 3))) + 380);
                                                        computedMetricAux = Memory.readFloat32((Memory.readInt64(workItemSlot39 + ((((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1) << 3))) + 416);
                                                        workItemSeventh = Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 416);
                                                        queryResultExtra = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(localDataAlt), Memory.readInt64(workItemSlot39 + ((((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1) << 3)), (computedMetricAlt + computedMetricAux), (Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 416)), Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 380), Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 416));
                                                        queryResultFifth = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(localDataAlt), Memory.readInt64(workItemSlot32));
                                                        workItemEighth = ((((queryResultExtra & 1) == 0) ? (computedMetricAlt + computedMetricAux) : (~0)) > (((queryResultFifth & 1) == 0) ? workItemSeventh : (~0))) ? ((workItemSlot40 - 1) - (((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1)) : (((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1);
                                                        workItemNinth = ((((queryResultExtra & 1) == 0) ? (computedMetricAlt + computedMetricAux) : (~0)) > (((queryResultFifth & 1) == 0) ? workItemSeventh : (~0))) ? ((workItemSlot39 + ((((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1) << 3)) + 8) : workItemSlot39;
                                                        workItemSlot34 = ((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1;
                                                        workItemSlot35 = (workItemSlot39 + ((((workItemSlot40 >= 0) ? workItemSlot40 : (workItemSlot40 + 1)) >> 1) << 3)) + 8;
                                                        workItemSlot36 = ((queryResultExtra & 1) == 0) ? (computedMetricAlt + computedMetricAux) : (~0);
                                                        workItemSlot38 = workItemSeventh;
                                                        workItemSlot39 = workItemNinth;
                                                        workItemSlot40 = workItemEighth;
                                                    } while (workItemSlot40 != 0);
                                                }
                                                workItemSlot19 = workItemSlot41;
                                                workItemSlot22 = localData;
                                                workItemSlot40 = localDataSixth;
                                                workItemSlot41 = (workItemSlot39 - workItemSlot41) >> 3;
                                            }
                                        }
                                        if (!enterBranchStep45) {
                                            workItemSlot31 = localDataAux;
                                        }
                                        if (!enterBranchStep45) {
                                            workItemSlot33 = (-workItemSlot22) - localDataAux;
                                        }
                                        if (!enterBranchStep45) {
                                            workItemSlot37 = workItemSlot30 - workItemSlot41;
                                        }
                                        if (!enterBranchStep45) {
                                            shouldJumpEighth = false;
                                        }
                                        if (!enterBranchStep45) {
                                            shouldJumpStep14 = false;
                                        }
                                        if (!enterBranchStep45) {
                                            shouldJumpStep20 = false;
                                        }
                                        if (!enterBranchStep45) {
                                            stepGuard: {
                                                shouldJumpSeventh = false;
                                                shouldJumpStep13 = false;
                                                shouldJumpStep19 = false;
                                                if (workItemSlot32 != workItemSlot19) {
                                                    if (workItemSlot19 == workItemSlot39) {
                                                        workItemSlot39 = workItemSlot32;
                                                        break stepGuard;
                                                    }
                                                    if ((workItemSlot32 + 8) == workItemSlot19) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                    if (!shouldJumpStep19) {
                                                        if ((workItemSlot19 + 8) == workItemSlot39) {
                                                            shouldJumpStep13 = true;
                                                        }
                                                        if (!shouldJumpStep13) {
                                                            workItemSlot23 = (workItemSlot39 - workItemSlot19) >> 3;
                                                            workItemSlot24 = (workItemSlot19 - workItemSlot32) >> 3;
                                                            if (workItemSlot24 != workItemSlot23) {
                                                                shouldJumpSeventh = true;
                                                            }
                                                            if (!shouldJumpSeventh) {
                                                                workItemSlot23 = workItemSlot19;
                                                                do {
                                                                    Memory.writeInt64(workItemSlot32, Memory.readInt64(workItemSlot23));
                                                                    Memory.writeInt64(workItemSlot23, Memory.readInt64(workItemSlot32));
                                                                    workItemSlot23 = workItemSlot23 + 8;
                                                                    workItemSlot32 = workItemSlot32 + 8;
                                                                } while (workItemSlot19 != workItemSlot32);
                                                                workItemSlot39 = workItemSlot19;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep19) {
                                                    shouldJumpStep20 = true;
                                                }
                                                if (!shouldJumpStep20) {
                                                    if (shouldJumpStep13) {
                                                        shouldJumpStep14 = true;
                                                    }
                                                    if (!shouldJumpStep14) {
                                                        if (shouldJumpSeventh) {
                                                            shouldJumpEighth = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep45) {
                                            if (shouldJumpStep20) {
                                                shouldJumpStep21 = true;
                                            }
                                        }
                                        shouldJumpStep58 = false;
                                        if (enterBranchStep45 || (!shouldJumpStep21)) {
                                            enterBranchStep46 = Boolean(enterBranchStep45);
                                            if (!enterBranchStep46) {
                                                if (shouldJumpStep14) {
                                                    shouldJumpStep15 = true;
                                                }
                                            }
                                            shouldJumpStep57 = false;
                                            if (enterBranchStep46 || (!shouldJumpStep15)) {
                                                enterBranchStep47 = Boolean(enterBranchStep46);
                                                if (!enterBranchStep47) {
                                                    if (shouldJumpEighth) {
                                                        shouldJumpStep9 = true;
                                                    }
                                                }
                                                shouldJumpStep56 = false;
                                                if (enterBranchStep47 || (!shouldJumpStep9)) {
                                                    enterBranchStep40 = false;
                                                    enterBranchStep39 = false;
                                                    enterBranchStep38 = false;
                                                    if ((workItemSlot22 + workItemSlot41) < ((workItemSlot30 + ((-workItemSlot41) - workItemSlot22)) - workItemSlot31)) {
                                                        queryResultSixth = PlantGrimrose.processGrimroseStepVariant36(workItemSlot40, localDataFifth, workItemSlot39, localDataAlt, workItemSlot22, workItemSlot41, workItemSlot36);
                                                        result = queryResultSixth;
                                                        workItemSlot23 = localDataExtra;
                                                        workItemSlot40 = workItemSlot39;
                                                    } else {
                                                        queryResultSeventh = PlantGrimrose.processGrimroseStepVariant36(workItemSlot39, localDataExtra, workItemSlot35, localDataAlt, workItemSlot33, workItemSlot37, workItemSlot36);
                                                        result = queryResultSeventh;
                                                        workItemSlot23 = localDataFifth;
                                                        workItemSlot33 = workItemSlot22;
                                                        workItemSlot35 = workItemSlot39;
                                                        workItemSlot37 = workItemSlot41;
                                                    }
                                                    workItemSlot19 = Memory.readInt64(workItemSlot23);
                                                    workItemSlot21 = localDataAlt;
                                                    if (workItemSlot37 != 0) {
                                                        shouldJumpStep56 = true;
                                                    }
                                                    if (!shouldJumpStep56) {
                                                        return result;
                                                    }
                                                }
                                                if (shouldJumpStep56) {
                                                    shouldJumpStep57 = true;
                                                }
                                            }
                                            if (shouldJumpStep57) {
                                                shouldJumpStep58 = true;
                                            }
                                        }
                                        if (shouldJumpStep58) {
                                            shouldJumpStep59 = true;
                                        }
                                    }
                                    if (shouldJumpStep59) {
                                        shouldJumpStep60 = true;
                                    }
                                    if (!shouldJumpStep60) {
                                        if (shouldJumpStep21) {
                                            shouldJumpStep22 = true;
                                        }
                                        if (!shouldJumpStep22) {
                                            if (shouldJumpStep15) {
                                                shouldJumpStep16 = true;
                                            }
                                            if (!shouldJumpStep16) {
                                                if (shouldJumpStep9) {
                                                    shouldJumpStep10 = true;
                                                }
                                            }
                                        }
                                    }
                                }
                            } while (shouldJumpStep60);
                            if (shouldJumpStep22) {
                                shouldJumpStep23 = true;
                            }
                            if (!shouldJumpStep23) {
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                                if (!shouldJumpStep17) {
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                    if (!shouldJumpStep11) {
                                        shouldJumpFourth = false;
                                        if (workItemSlot33 > workItemSlot23) {
                                            workItemSlot23 = workItemSlot35 - workItemSlot19;
                                            if (workItemSlot23 == 0) return result;
                                            workItemTenth = workItemSlot23;
                                            workItemSlot23 = (workItemSlot23 - 8) >> 3;
                                            workItemSlot24 = workItemSlot36;
                                            workItemSlot25 = workItemSlot19;
                                            computedMetricSeventh = ((workItemTenth - 8) >> 3) + 1;
                                            workItemSlot26 = workItemTenth - 8;
                                            shouldJumpStep31 = false;
                                            stepGuardSecond: {
                                                shouldJumpStep30 = false;
                                                if ((workItemSlot23 + 1) > 3) {
                                                    workItemSlot24 = (workItemSlot26 & 18446744073709551608) + 8;
                                                    if ((workItemSlot19 + workItemSlot24) > workItemSlot36) {
                                                        workItemSlot11 = workItemSlot19 < (workItemSlot36 + workItemSlot24);
                                                        workItemSlot24 = workItemSlot36;
                                                        workItemSlot25 = workItemSlot19;
                                                        if (workItemSlot11) break stepGuardSecond;
                                                    }
                                                    workItemSlot24 = workItemSlot36 + ((computedMetricSeventh & 4611686018427387900) << 3);
                                                    workItemSlot25 = workItemSlot19 + ((computedMetricSeventh & 4611686018427387900) << 3);
                                                    workItemSlot26 = computedMetricSeventh & 4611686018427387900;
                                                    workItemSlot27 = workItemSlot19 + 16;
                                                    workItemSlot28 = workItemSlot36 + 16;
                                                    workItemSlot29 = computedMetricSeventh & 4611686018427387900;
                                                    do {
                                                        Memory.writeBlock128(workItemSlot28 - 16, Memory.readBlock128(workItemSlot27 - 16));
                                                        Memory.writeBlock128(workItemSlot28, Memory.readBlock128(workItemSlot27));
                                                        workItemSlot27 = workItemSlot27 + 32;
                                                        workItemSlot28 = workItemSlot28 + 32;
                                                        workItemSlot29 = workItemSlot29 - 4;
                                                    } while (workItemSlot29 != 0);
                                                    if (computedMetricSeventh == workItemSlot26) {
                                                        shouldJumpStep30 = true;
                                                    }
                                                }
                                                if (shouldJumpStep30) {
                                                    shouldJumpStep31 = true;
                                                }
                                            }
                                            if (!shouldJumpStep31) {
                                                do {
                                                    Memory.writeInt64(workItemSlot24, Memory.readInt64(workItemSlot25));
                                                    workItemSlot24 = workItemSlot24 + 8;
                                                    workItemSlot25 = workItemSlot25 + 8;
                                                } while (workItemSlot35 != workItemSlot25);
                                            }
                                            workItemSlot23 = (workItemSlot23 << 3) + 8;
                                            workItemSlot24 = localDataAlt;
                                            if (workItemSlot23 == 0) return result;
                                            workItemSlot12 = workItemSlot23;
                                            workItemSlot23 = workItemSlot36 + workItemSlot23;
                                            workItemSlot38 = workItemSlot36 + workItemSlot12;
                                            shouldJumpThird = false;
                                            do {
                                                if (workItemSlot19 == workItemSlot40) {
                                                    shouldJumpThird = true;
                                                    break;
                                                }
                                                localDataNext = workItemSlot23;
                                                localDataAux = workItemSlot19;
                                                computedMetricExtra = Memory.readFloat32((Memory.readInt64(workItemSlot38 - 8)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot38 - 8)) + 416);
                                                queryResultEighth = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(workItemSlot24), Memory.readInt64(workItemSlot19 - 8), computedMetricExtra, Memory.readFloat32((Memory.readInt64(workItemSlot38 - 8)) + 416));
                                                queryResultNinth = PlantGrimrose.processGrimroseStepVariant22(Memory.readInt64(workItemSlot24), Memory.readInt64(workItemSlot38 - 8));
                                                computedMetricFifth = Memory.readFloat32((Memory.readInt64(workItemSlot19 - 8)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot19 - 8)) + 416);
                                                result = queryResultNinth;
                                                workItemSlot38 = workItemSlot38 - 8;
                                                workItemSlot39 = workItemSlot40;
                                                workItemSlot40 = workItemSlot19 - 8;
                                                if ((((queryResultEighth & 1) == 0) ? computedMetricFifth : (~0)) > (((result & 1) == 0) ? computedMetricExtra : (~0))) {
                                                    Memory.writeInt64((workItemSlot35 - 8), Memory.readInt64(workItemSlot38));
                                                    workItemSlot19 = localDataAux;
                                                    workItemSlot23 = workItemSlot38;
                                                    workItemSlot35 = workItemSlot35 - 8;
                                                } else {
                                                    Memory.writeInt64((workItemSlot35 - 8), Memory.readInt64(workItemSlot40));
                                                    workItemSlot19 = workItemSlot40;
                                                    workItemSlot23 = localDataNext;
                                                    workItemSlot35 = workItemSlot35 - 8;
                                                    workItemSlot38 = localDataNext;
                                                }
                                                workItemSlot24 = localDataAlt;
                                                workItemSlot40 = workItemSlot39;
                                            } while (workItemSlot23 != workItemSlot36);
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                            if (!shouldJumpFourth) {
                                                return result;
                                            }
                                        }
                                        if (shouldJumpFourth) {
                                            shouldJumpFifth = true;
                                        }
                                        if (!shouldJumpFifth) {
                                            if (workItemSlot40 != workItemSlot19) {
                                                workItemSlot23 = ((workItemSlot19 - workItemSlot40) - 8) >> 3;
                                                workItemSlot24 = workItemSlot36;
                                                workItemSlot25 = workItemSlot40;
                                                computedMetricSeventh = (((workItemSlot19 - workItemSlot40) - 8) >> 3) + 1;
                                                workItemSlot26 = (workItemSlot19 - workItemSlot40) - 8;
                                                shouldJumpStep25 = false;
                                                shouldJumpStep28 = false;
                                                if ((workItemSlot23 + 1) > 3) {
                                                    workItemSlot24 = (workItemSlot26 & 18446744073709551608) + 8;
                                                    shouldJumpStep27 = false;
                                                    if ((workItemSlot40 + workItemSlot24) > workItemSlot36) {
                                                        workItemSlot13 = workItemSlot40 < (workItemSlot36 + workItemSlot24);
                                                        workItemSlot24 = workItemSlot36;
                                                        workItemSlot25 = workItemSlot40;
                                                        if (workItemSlot13) {
                                                            shouldJumpStep27 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep27) {
                                                        shouldJumpStep28 = true;
                                                    }
                                                    if (!shouldJumpStep28) {
                                                        workItemSlot24 = workItemSlot36 + ((computedMetricSeventh & 4611686018427387900) << 3);
                                                        workItemSlot25 = workItemSlot40 + ((computedMetricSeventh & 4611686018427387900) << 3);
                                                        workItemSlot26 = computedMetricSeventh & 4611686018427387900;
                                                        workItemSlot27 = workItemSlot40 + 16;
                                                        workItemSlot28 = workItemSlot36 + 16;
                                                        workItemSlot29 = computedMetricSeventh & 4611686018427387900;
                                                        do {
                                                            Memory.writeBlock128(workItemSlot28 - 16, Memory.readBlock128(workItemSlot27 - 16));
                                                            Memory.writeBlock128(workItemSlot28, Memory.readBlock128(workItemSlot27));
                                                            workItemSlot27 = workItemSlot27 + 32;
                                                            workItemSlot28 = workItemSlot28 + 32;
                                                            workItemSlot29 = workItemSlot29 - 4;
                                                        } while (workItemSlot29 != 0);
                                                        if (computedMetricSeventh == workItemSlot26) {
                                                            shouldJumpStep25 = true;
                                                        }
                                                    }
                                                }
                                                if (!shouldJumpStep28) {
                                                    skipSectionStep26 = Boolean(shouldJumpStep25);
                                                }
                                                do {
                                                    if (!skipSectionStep26) {
                                                        Memory.writeInt64(workItemSlot24, Memory.readInt64(workItemSlot25));
                                                    }
                                                    if (!skipSectionStep26) {
                                                        workItemSlot24 = workItemSlot24 + 8;
                                                    }
                                                    if (!skipSectionStep26) {
                                                        workItemSlot25 = workItemSlot25 + 8;
                                                    }
                                                    shouldJumpStep29 = false;
                                                    if (!skipSectionStep26) {
                                                        if (workItemSlot19 != workItemSlot25) {
                                                            shouldJumpStep29 = true;
                                                        }
                                                    }
                                                } while (shouldJumpStep29);
                                                skipSectionStep26 = false;
                                                workItemSlot23 = (workItemSlot23 << 3) + 8;
                                                workItemSlot24 = localDataAlt;
                                                if (workItemSlot23 != 0) {
                                                    workItemSlot32 = Memory.readInt64(workItemSlot24);
                                                    workItemSlot37 = workItemSlot36 + workItemSlot23;
                                                    do {
                                                        shouldJumpStep24 = false;
                                                        if (workItemSlot19 != workItemSlot35) {
                                                            workItemSlot14 = Memory.readFloat32((Memory.readInt64(workItemSlot36)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot36)) + 416);
                                                            queryResultTenth = PlantGrimrose.processGrimroseStepVariant22(workItemSlot32, Memory.readInt64(workItemSlot19), (Memory.readFloat32((Memory.readInt64(workItemSlot36)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot36)) + 416)), Memory.readFloat32((Memory.readInt64(workItemSlot36)) + 416));
                                                            queryResultSlot11 = PlantGrimrose.processGrimroseStepVariant22(workItemSlot32, Memory.readInt64(workItemSlot36));
                                                            workItemSlot15 = ((queryResultTenth & 1) == 0) ? (Memory.readFloat32((Memory.readInt64(workItemSlot19)) + 380) + Memory.readFloat32((Memory.readInt64(workItemSlot19)) + 416)) : (~0);
                                                            result = queryResultSlot11;
                                                            workItemSlot39 = workItemSlot35;
                                                            workItemSlot41 = workItemSlot19;
                                                            if (workItemSlot15 > (((result & 1) == 0) ? workItemSlot14 : (~0))) {
                                                                workItemSlot23 = Memory.readInt64(workItemSlot41);
                                                                workItemSlot41 = workItemSlot41 + 8;
                                                            } else {
                                                                workItemSlot23 = Memory.readInt64(workItemSlot36);
                                                                workItemSlot36 = workItemSlot36 + 8;
                                                            }
                                                            Memory.writeInt64(workItemSlot40, workItemSlot23);
                                                            workItemSlot19 = workItemSlot41;
                                                            workItemSlot35 = workItemSlot39;
                                                            workItemSlot40 = workItemSlot40 + 8;
                                                            if (workItemSlot36 != workItemSlot37) {
                                                                shouldJumpStep24 = true;
                                                            }
                                                            if (!shouldJumpStep24) {
                                                                return result;
                                                            }
                                                        }
                                                    } while (shouldJumpStep24);
                                                    if ((workItemSlot37 - workItemSlot36) != 0) {
                                                        queryResultSlot12 = Memory.move(workItemSlot40, workItemSlot36);
                                                        result = queryResultSlot12;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep50) {
                        shouldJumpStep51 = true;
                        break;
                    }
                    if (!shouldJumpStep23) {
                        skipSectionStep18 = Boolean(shouldJumpStep17);
                        if (!skipSectionStep18) {
                            skipSectionStep12 = Boolean(shouldJumpStep11);
                        }
                        if (!skipSectionStep18) {
                            if (!skipSectionStep12) {
                                skipSectionSixth = Boolean(shouldJumpFifth);
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!skipSectionStep12) {
                                if (!skipSectionSixth) {
                                    return result;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep18) {
                        if (!skipSectionStep12) {
                            if (!skipSectionSixth) {
                                workItemSlot46 = (workItemSlot39 - workItemSlot19) == 0;
                            }
                        }
                    }
                    if (!skipSectionStep18) {
                        if (!skipSectionStep12) {
                            if (!skipSectionSixth) {
                                workItemSlot38 = workItemSlot40;
                            }
                        }
                    }
                    if (!skipSectionStep18) {
                        if (!skipSectionStep12) {
                            if (!skipSectionSixth) {
                                workItemSlot39 = (workItemSlot39 - workItemSlot19) >> 3;
                            }
                        }
                    }
                    if (!skipSectionStep18) {
                        if (!skipSectionStep12) {
                            if (!skipSectionSixth) {
                                workItemSlot40 = Memory.readInt64(workItemSlot32);
                            }
                        }
                    }
                    if (!skipSectionStep18) {
                        if (!skipSectionStep12) {
                            if (!skipSectionSixth) {
                                if (!workItemSlot46) {
                                    Memory.move(workItemSlot32);
                                    workItemSlot30 = localDataNext;
                                    workItemSlot31 = localDataAux;
                                    workItemSlot41 = workItemSlot22;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep18) {
                        if (!skipSectionStep12) {
                            if (!skipSectionSixth) {
                                Memory.writeInt64((workItemSlot32 + (workItemSlot39 << 3)), workItemSlot40);
                            }
                        }
                    }
                    if (!skipSectionStep18) {
                        if (!skipSectionStep12) {
                            if (!skipSectionSixth) {
                                workItemSlot39 = workItemSlot32 + (workItemSlot39 << 3);
                            }
                        }
                    }
                    if (!skipSectionStep18) {
                        if (!skipSectionStep12) {
                            if (!skipSectionSixth) {
                                workItemSlot40 = workItemSlot38;
                            }
                        }
                    }
                    shouldJumpStep34 = false;
                    if (!skipSectionStep18) {
                        shouldJumpStep33 = false;
                        if (!skipSectionStep12) {
                            shouldJumpStep32 = false;
                            if (!skipSectionSixth) {
                                shouldJumpStep32 = true;
                            }
                            if (shouldJumpStep32) {
                                shouldJumpStep33 = true;
                            }
                        }
                        if (shouldJumpStep33) {
                            shouldJumpStep34 = true;
                        }
                    }
                    if (shouldJumpStep34) {
                        enterBranchStep38 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep51) {
                    shouldJumpStep52 = true;
                    break;
                }
                skipSectionStep18 = false;
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        workItemSlot20 = (workItemSlot39 - 8) - workItemSlot32;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        workItemSlot47 = workItemSlot35;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        workItemSlot35 = workItemSlot36;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        workItemSlot36 = Memory.readInt64(workItemSlot39 - 8);
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        workItemSlot38 = workItemSlot47;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        if (workItemSlot20 != 0) {
                            Memory.move((workItemSlot39 - workItemSlot20), workItemSlot32);
                            workItemSlot30 = localDataNext;
                            workItemSlot31 = localDataAux;
                            workItemSlot39 = workItemSlot39 - workItemSlot20;
                            workItemSlot41 = workItemSlot22;
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        Memory.writeInt64(workItemSlot32, workItemSlot36);
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        workItemSlot48 = workItemSlot35;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        workItemSlot35 = workItemSlot38;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        workItemSlot36 = workItemSlot48;
                    }
                }
                shouldJumpStep36 = false;
                if (!skipSectionStep12) {
                    shouldJumpStep35 = false;
                    if (!skipSectionSixth) {
                        shouldJumpStep35 = true;
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep36 = true;
                    }
                }
                if (shouldJumpStep36) {
                    enterBranchStep39 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep52) {
                shouldJumpStep53 = true;
                break;
            }
            skipSectionStep12 = false;
            if (!skipSectionSixth) {
                workItemSlot25 = workItemSlot24;
            }
            if (!skipSectionSixth) {
                computedMetricSeventh = workItemSlot23;
            }
            if (!skipSectionSixth) {
                do {
                    computedMetricSixth = (workItemSlot25 - ((workItemSlot25 / computedMetricSeventh) * computedMetricSeventh)) != 0;
                    workItemSlot16 = workItemSlot25;
                    workItemSlot25 = computedMetricSeventh;
                    computedMetricSeventh = workItemSlot16 - ((workItemSlot16 / computedMetricSeventh) * computedMetricSeventh);
                } while (computedMetricSixth);
            }
            if (!skipSectionSixth) {
                if (workItemSlot25 != 0) {
                    workItemSlot25 = workItemSlot32 + (workItemSlot25 << 3);
                    do {
                        workItemSlot17 = workItemSlot25;
                        workItemSlot25 = workItemSlot25 - 8;
                        computedMetricSeventh = Memory.readInt64(workItemSlot17 - 8);
                        workItemSlot27 = workItemSlot17 - 8;
                        workItemSlot28 = (workItemSlot17 - 8) + (workItemSlot24 << 3);
                        do {
                            workItemSlot18 = ((workItemSlot24 - ((workItemSlot39 - workItemSlot28) >> 3)) < 0) ? (workItemSlot28 + (workItemSlot24 << 3)) : (workItemSlot32 + ((workItemSlot24 - ((workItemSlot39 - workItemSlot28) >> 3)) << 3));
                            Memory.writeInt64(workItemSlot27, Memory.readInt64(workItemSlot28));
                            workItemSlot26 = workItemSlot28;
                            workItemSlot27 = workItemSlot28;
                            workItemSlot28 = workItemSlot18;
                        } while (workItemSlot28 != workItemSlot25);
                        Memory.writeInt64(workItemSlot26, computedMetricSeventh);
                    } while (workItemSlot25 != workItemSlot32);
                }
            }
            if (!skipSectionSixth) {
                workItemSlot39 = workItemSlot32 + (workItemSlot23 << 3);
            }
            shouldJumpStep37 = false;
            if (!skipSectionSixth) {
                shouldJumpStep37 = true;
            }
            if (shouldJumpStep37) {
                enterBranchStep40 = true;
                continue;
            }
            break;
        }
        skipSectionSixth = false;
        workItemSlot23 = ((workItemSlot38 - 8) - workItemSlot36) >> 3;
        workItemSlot24 = (workItemSlot38 - 8) - workItemSlot36;
        workItemSlot25 = (((workItemSlot38 - 8) - workItemSlot36) >> 3) + 1;
        shouldJumpFirst = false;
        if ((workItemSlot23 + 1) >= 4) {
            workItemSlot24 = (~workItemSlot24) & 18446744073709551608;
            if ((workItemSlot35 + workItemSlot24) >= workItemSlot38) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                if ((workItemSlot38 + workItemSlot24) >= workItemSlot35) {
                    shouldJumpFirst = true;
                }
            }
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        if (!skipSectionSecond) {
            workItemSlot23 = workItemSlot38;
        }
        do {
            if (!skipSectionSecond) {
                workItemSlot24 = workItemSlot35 - 8;
            }
            if (!skipSectionSecond) {
                do {
                    Memory.writeInt64(workItemSlot24, Memory.readInt64(workItemSlot23 - 8));
                    workItemSlot23 = workItemSlot23 - 8;
                    workItemSlot24 = workItemSlot24 - 8;
                } while (workItemSlot36 != workItemSlot23);
            }
            if (!skipSectionSecond) {
                return result;
            }
            skipSectionSecond = false;
            workItemSlot49 = workItemSlot23;
            workItemSlot23 = workItemSlot38 + ((((workItemSlot25 & 3) - 1) - workItemSlot23) << 3);
            workItemSlot24 = workItemSlot25 & 3;
            computedMetricSeventh = workItemSlot35 - 16;
            workItemSlot26 = workItemSlot25 - (workItemSlot25 & 3);
            workItemSlot27 = workItemSlot38 - 16;
            workItemSlot35 = workItemSlot35 + ((((workItemSlot25 & 3) - 1) - workItemSlot49) << 3);
            do {
                Memory.writeBlock128(computedMetricSeventh - 16, Memory.readBlock128(workItemSlot27 - 16));
                Memory.writeBlock128(computedMetricSeventh, Memory.readBlock128(workItemSlot27));
                computedMetricSeventh = computedMetricSeventh - 32;
                workItemSlot26 = workItemSlot26 - 4;
                workItemSlot27 = workItemSlot27 - 32;
            } while (workItemSlot26 != 0);
        } while (workItemSlot24 != 0);
        return result;
    }

    static processGrimroseStepVariant37(zombie, target, context) {
        let entityWeakRef = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        let queryResult = PlantGrimrose.processGrimroseStepVariant33(zombie, computedMetric, target);
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = queryResult;
        if (workItemNext != 0) {
        } else {
            entityWeakRef = Memory.allocate(40);
            WeakRef.initEmpty(entityWeakRef + 32);
            WeakRef.copyAssign((entityWeakRef + 32), context);
            Memory.writeInt64(entityWeakRef, 0);
            Memory.writeInt64(entityWeakRef, 8, 0);
            Memory.writeInt64(entityWeakRef, 16, localData);
            Memory.writeInt64(workItemAlt, entityWeakRef);
            workItem = Memory.readInt64(Memory.readInt64(zombie));
            workItemNext = entityWeakRef;
            if (workItem != 0) {
                Memory.writeInt64(zombie, workItem);
            } else {
            }
            Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
        }
        return workItemNext;
    }

    static processDusklobberStepVariant13(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 408);
        if ((Memory.readUint8(workItem, 11)) != 0) {
            return 1;
        }
        return (Memory.readUint8(workItem, 12)) != 0;
    }

    static getEffect_PopAnim(zombie, target, context, outResult) {
        let board = 0, rtClass = 0, queryResultNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        let workItemAlt = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        workItem = target;
        workItemNext = zombie;
        if (workItemAlt != 0) {
            board = Board.getCurrent();
            rtClass = Effect_PopAnim.getStaticClass();
            Board.spawnEffectPopAnim(board, rtClass);
            Engine.executeHelperVariant468(zombie, entityWeakRef);
            workItemNext = queryResult;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntity, workItemNext, 0);
            WeakRef.clear(entityWeakRef);
            EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
            Memory.writeInt32(resolvedEntity, 28, (workItem));
            EffectPopAnim.playLoopedEffectClip(resolvedEntity, context, 0, Number.MAX_VALUE);
            Engine.executeHelperVariant370(resolvedEntity, 0);
            Engine.executeHelperVariant368(resolvedEntity, 0);
            WeakRef.initEmpty(outResult);
            queryResultNext = WeakRef.copyAssign(outResult, (resolvedEntity + 8));
            return queryResultNext;
        }
        let queryResultAlt = WeakRef.initEmpty(outResult);
        return queryResultAlt;
    }

}
